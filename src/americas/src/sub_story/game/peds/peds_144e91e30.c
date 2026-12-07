#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e91e30.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_140058dc0.h"
#include "americas/src/sub_story/game/audio/audio_140058e00.h"
#include "americas/src/sub_story/game/audio/audio_140058e40.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"
#include "americas/src/sub_story/game/stats/stats_140469a20.h"
#include "americas/src/sub_story/game/camera/camera_1404d39a0.h"
#include "americas/src/sub_story/game/network/network_1407a0210.h"
#include "americas/src/sub_story/game/network/network_1407a03d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420328f0.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/peds/peds_144e92110.h"

int32_t sub_144e91e30(struct s_144e91e30_0 *a1)
{
    struct s_144e91e30_32 *v1;
    uint32_t v2, v4, v5, v9, v12, v18, v25, v27, v28, v29, v30, v33, v35, v36, v37, v38, v39, v40, v42;
    uint64_t v3, v14, v15, v20, v41, v43;
    struct s_144e91e30_33 *v6;
    struct s_144e91e30_34 *v7;
    uint8_t v8, v10, v17, v19;
    struct s_144e91e30_35 *v11, *v13;
    void *v16, *v22, *v26, *v31, *v34;
    struct s_144e91e30_36 *v21;
    struct s_140058e00_0 *v23;
    struct s_144e91e30_38 *v24;
    uint128_t v32;
    uint32_t local_8c;
    uint8_t local_85;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[24];

    v1 = (struct s_144e91e30_32 *)a1->f0x8_64;
    local_78 = (uint64_t)a1;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = 0;
        do {
            if (*(uint32_u *)((void *)v1 + (v3 << 2) + 8) == 0) goto continue_b36;
            if ((v1->f0x4_8 & 1) != 0) {
                v4 = v2 + 3;
            } else {
                local_80 = v3;
                v4 = v2 + 2;
                v5 = 0;
                do {
                    v6 = (struct s_144e91e30_33 *)local_78;
                    local_8c = v4;
                    v7 = (struct s_144e91e30_34 *)v6->f0x8_64;
                    if (v7 == NULL) {
                        v8 = 0;
                        v9 = local_8c;
                    } else {
                        v10 = (uint8_t)sub_144db6ef0((uint32_t)v3);
                        local_85 = v10;
                        local_84 = v5;
                        sub_140058dc0(local_70, 0xd2b598e5, 0, v5, v10);
                        v11 = (struct s_144e91e30_35 *)v7->f0xa0_64;
                        v12 = v7->f0x9c_32;
                        if (v12 == 0) {
                            v13 = v11;
                        } else {
                            v14 = v12;
                            v13 = v11;
                            do {
                                v15 = v14 >> 1;
                                v16 = (void *)v13 + ((v15 + (v14 & 0xfffffffffffffffe)) << 3);
                                v17 = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_144e92110)(v16, local_70, 0);
                                v14 = v17 == 0 ? v15 : ~v15 + v14;
                                v13 = (struct s_144e91e30_35 *)(v17 != 0 ? (uint64_t)v16 + 24 : (uint64_t)v13);
                            } while ((int64_t)v14 > 0);
                        }
                        v18 = local_84;
                        if ((uint64_t)v13 != (uint64_t)v11 + (uint64_t)v12 * 24 && v13->f0x0_32 == 0xd2b598e5 && v18 == v13->f0x10_8) {
                            v19 = local_85;
                            if (v13->f0x11_8 == v19) {
                                v20 = (uint64_t)v13 + 8;
                                v9 = local_8c;
                                v3 = local_80;
                                v8 = *(uint64_u *)v20 != 0;
                                v5 = v18;
                                goto continue_b17;
                            }
                        }
                        v21 = *(ptr_u *)&g_148d47538;
                        v3 = local_80;
                        v22 = (void *)v7 + (v3 << 2);
                        v23 = (struct s_140058e00_0 *)sub_140058e40(v21->f0x10_32, v21->f0x18_64, *(uint32_u *)(v22 + 8));
                        if (v23 == NULL) {
                            v24 = *(ptr_u *)&g_148d47520;
                            v25 = v24->f0x30_32;
                            if (v25 == 0) {
                                v26 = (void *)v24->f0x38_64;
                                v27 = v25 << 4;
                                v9 = local_8c;
                            } else {
                                v26 = (void *)v24->f0x38_64;
                                v28 = v25 - 1;
                                v29 = 0x1a56b31;
                                for (;;) {
                                    v30 = v29 & v28;
                                    v31 = v26 + (uint64_t)v30 * 272;
                                    v32 = *(uint128_t *)v31;
                                    v33 = movemask8x16(v_eq8x16(v32, u128(0x6565656565656565, 0x6565656565656565)));
                                    if (v33 != 0) {
                                        v34 = v31 + 16;
                                        v35 = (uint16_t)v33;
                                        do {
                                            v36 = ctz32(v35);
                                            if (*(uint32_u *)(v34 + (v36 << 4)) != 0xd2b598e5) goto continue_144e92024;
                                            v37 = v36 | (v30 << 4);
                                            if (v37 == -1) {
                                                v27 = v25 << 4;
                                                v9 = local_8c;
                                                goto L_b27;
                                            }
                                            v38 = v25 << 4;
                                            if (v37 != v38) {
                                                v39 = v37;
                                                for (;;) {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v39 >> 4) * 272 + (v39 & 0xf)))) break;
                                                    v40 = v39 + 1;
                                                    if (v38 == v40) {
                                                        v39 = v38;
                                                        break;
                                                    }
                                                    v39 = v40;
                                                }
                                            } else {
                                                v39 = v37;
                                            }
                                            v9 = local_8c;
                                            v41 = ((v39 & 0xf) << 4) + ((uint64_t)(v39 >> 4) * 272 + (uint64_t)v26) + 24;
                                            goto L_b44;
                                        continue_144e92024:
                                            v42 = (v35 - 1) & v35;
                                            v35 = v42;
                                        } while (v35 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) break;
                                    v29 = v30 + 1;
                                }
                                v27 = v25 << 4;
                                v9 = local_8c;
                            }
                        L_b27:
                            v41 = ((v27 & 0xf) << 4) + ((uint64_t)(v27 >> 4) * 272 + (uint64_t)v26) + 24;
                        L_b44:
                            v8 = *(uint64_u *)v41 != 0;
                            v5 = v18;
                        } else {
                            sub_140058e00(v23, local_70, 0xd2b598e5, *(uint32_u *)(v22 + 40), v18);
                            v43 = (uint64_t)local_70;
                            v9 = local_8c;
                            v8 = *(uint64_u *)v43 != 0;
                            v5 = v18;
                        }
                    }
                continue_b17:
                    v4 = v9 + v8;
                    v5 = v5 + 1;
                } while (v5 != 4);
                v1 = *(ptr_u *)(local_78 + 8);
            }
            v2 = v4 + 1 - ((*(uint32_u *)&g_148d4752c & v1->f0x4_32) == 0);
        continue_b36:
            v3 = v3 + 1;
        } while (v3 != 8);
    }
    return v2;
}
