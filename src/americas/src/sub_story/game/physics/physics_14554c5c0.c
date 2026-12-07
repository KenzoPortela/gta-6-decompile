#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14554c5c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140059e60.h"
#include "americas/src/sub_story/game/network/network_14068df40.h"
#include "americas/src/sub_story/game/frontend/frontend_140787e30.h"
#include "americas/src/sub_story/game/physics/physics_142bc1ed0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/physics/physics_1459fea00.h"
#include "americas/src/sub_story/game/physics/physics_1459fea40.h"

int32_t sub_14554c5c0(struct s_14554c5c0_0 *a1, void *a2)
{
    void *v1, *v9, *v17, *v46, *v48, *v51, *v54, *v59, *v60;
    uint64_t v2, v4, v6, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v47, v49, v53, v57, v58,
        v61;
    uint16_t v3, v5;
    uint8_t v7, v14;
    uint32_t v8, v11, v12, v13, v15, v16, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v35, v50, v52, v56;
    bool v10;
    uint128_t v18, v55;
    struct s_140788ba0_0 *v62;
    uint8_t local_189;
    uint64_t local_188;
    uint64_t local_180;
    uint8_t local_178[20];
    uint32_t local_15c;
    uint8_t local_158[256];

    *(v256_u *)&local_158[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_158 = v256(0, 0, 0, 0);
    sub_144e4cc20(local_158, "%s.%s", a2, "zmt");
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    local_15c = 8;
    v1 = (void *)sub_1459fea40(local_158, 1, &local_15c, 0);
    if (v1 == NULL) {
        return 0;
    }
    local_188 = (uint64_t)v1;
    *(uint64_u *)&local_178[8] = 0;
    *(uint32_u *)&local_178[16] = 0;
    *(uint8_t *)local_178 = 1;
    v2 = sub_1459fea00(v1, local_178);
    local_180 = v2;
    if ((uint8_t)v2 != 0) {
        v3 = *(uint16_u *)&local_178[16];
        if (v3 != 0) {
            v4 = 0;
            v5 = v3;
            do {
                v6 = *(uint64_u *)&local_178[8] + (v4 << 3);
                v7 = *(uint8_t *)(v6 + 4);
                if (v7 == 0) goto continue_b32;
                local_189 = v7;
                for (;;) {
                    v8 = a1->f0x10_32;
                    v9 = (void *)a1->f0x18_64;
                    v10 = v8 == 0;
                    if (v10) {
                        v11 = 0;
                    } else {
                        v12 = *(uint32_u *)v6;
                        v13 = v8 - 1;
                        v14 = (uint8_t)v12 & 0x7f;
                        v15 = v12 >> 7;
                        for (;;) {
                            v16 = v15 & v13;
                            v17 = v9 + (uint64_t)v16 * 144;
                            v18 = *(uint128_t *)v17;
                            v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16((uint128_t)v14, (uint128_t)v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v19 != 0) {
                                v20 = (uint16_t)v19;
                                do {
                                    v21 = ctz32(v20);
                                    if (*(uint32_u *)(v17 + ((uint64_t)v21 << 3) + 16) != v12) goto continue_14554c741;
                                    v22 = v8 << 4;
                                    v23 = v21 | (v16 << 4);
                                    if (v23 == v22) {
                                        v24 = v22;
                                        goto break_b31;
                                    }
                                    v25 = v23;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v25 >> 4) * 144 + (v25 & 0xf)))) {
                                            v24 = v25;
                                            goto break_b31;
                                        }
                                        v26 = v25 + 1;
                                        v25 = v26;
                                    } while (v22 != v25);
                                    v24 = v22;
                                    goto break_b31;
                                continue_14554c741:
                                    v27 = (v20 - 1) & v20;
                                    v20 = v27;
                                } while (v20 != 0);
                            }
                            v28 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                            if (v28 != 0) break;
                            v15 = v16 + 1;
                        }
                        v29 = a1->f0x14_32;
                        if (v29 != v8 * 1392 / 100) {
                            v30 = ctz32(v28);
                            *(uint8_t *)(v17 + v30) = v14;
                            a1->f0x14_32 = a1->f0x14_32 + 1;
                            v31 = (v16 << 4) | v30;
                            v9 = (void *)a1->f0x18_64;
                            v32 = a1->f0x10_32 << 4;
                            if (v31 == v32) {
                                v24 = v31;
                            } else {
                                v24 = v31;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v24 >> 4) * 144 + (v24 & 0xf)))) break;
                                    v33 = v24 + 1;
                                    if (v32 == v33) {
                                        v24 = v32;
                                        break;
                                    }
                                    v24 = v33;
                                }
                            }
                            v34 = (uint64_t)(v24 >> 4) * 144 + (uint64_t)v9 + ((uint64_t)(v24 & 0xf) << 3);
                            *(uint32_u *)(v34 + 16) = *(uint32_u *)v6;
                            *(uint8_t *)(v34 + 20) = 0;
                            sub_14068df40(v34 + 21);
                            break;
                        }
                        v11 = v29;
                    }
                    v35 = v11 << 1;
                    v36 = mulhi_u64((uint64_t)(v35 < 17 ? 16 : v35) * 100 + 86, 0x2f149902f149903) - 1;
                    v37 = (v36 >> 1) | v36;
                    v38 = (v37 >> 2) | v37;
                    v39 = (v38 >> 4) | v38;
                    v40 = (v39 >> 8) | v39;
                    v41 = ((v40 >> 16) | v40) + 1;
                    v42 = (v41 & 0xfffffffffffffff0) * 9;
                    v43 = sub_144d9c140(16, v42);
                    a1->f0x18_64 = v43;
                    a1->f0x10_32 = (uint32_t)(v41 >> 4);
                    v44 = 0;
                    do {
                        *(uint64_u *)(v43 + v44) = 0x8080808080808080;
                        *(uint64_u *)((void *)(v43 + v44) + 8) = 0x8080808080808080;
                        v44 = v44 + 144;
                    } while (v42 != v44);
                    if (!v10) {
                        v45 = (uint64_t)v8 * 144 + (uint64_t)v9;
                        v46 = v9;
                        do {
                            v47 = 0;
                            do {
                                v48 = v46 + v47;
                                if (sub_overflow_s8(0, *(uint8_t *)v48)) goto continue_b21;
                                v49 = (uint64_t)v46 + (v47 << 3) + 16;
                                v50 = *(uint32_u *)v49;
                                v51 = (void *)a1->f0x18_64;
                                v52 = a1->f0x10_32 - 1;
                                v53 = (v50 >> 7) & v52;
                                for (;;) {
                                    v54 = v51 + v53 * 144;
                                    v55 = *(uint128_t *)v54;
                                    v56 = movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0));
                                    if (v56 != 0) break;
                                    v53 = ((uint32_t)v53 + 1) & v52;
                                }
                                v57 = ctz32(v56);
                                *(uint8_t *)(v54 + v57) = (uint8_t)v50 & 0x7f;
                                *(uint64_u *)(v54 + (v57 << 3) + 16) = *(uint64_u *)v49;
                                *(uint8_t *)v48 = 128;
                            continue_b21:
                                v47 = v47 + 1;
                            } while (v47 != 16);
                            v46 = v46 + 144;
                        } while ((uint64_t)v46 != v45);
                    }
                    if (v9 != NULL) {
                        sub_144d9c130(v9);
                    }
                }
            break_b31:
                v58 = (uint64_t)(v24 >> 4) * 144 + (uint64_t)v9 + ((uint64_t)(v24 & 0xf) << 3);
                v59 = (void *)(v58 + 21);
                *(uint8_t *)v59 = *(uint8_t *)v59 | local_189;
                v60 = (void *)(v58 + 20);
                *(uint8_t *)v60 = *(uint8_t *)v60 + 1;
                v5 = *(uint16_u *)&local_178[16];
            continue_b32:
                v4 = v4 + 1;
            } while (v4 < v5);
        }
    }
    if (*(uint16_u *)&local_178[18] != 0) {
        v61 = *(uint64_u *)&local_178[8];
        if (v61 != 0) {
            sub_144d9c130(v61);
        }
    }
    v62 = (struct s_140788ba0_0 *)local_188;
    sub_140788ba0(v62);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v62, 240);
    return local_180;
}
