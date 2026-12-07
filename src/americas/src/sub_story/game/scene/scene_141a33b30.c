#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141a33b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_140ba1e50.h"
#include "americas/src/sub_story/game/audio/audio_141171240.h"
#include "americas/src/sub_story/game/audio/audio_1411712a0.h"
#include "americas/src/sub_story/game/renderer/renderer_142847c10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/scene/scene_145bdbab0.h"

uint64_t sub_141a33b30(void *a1, int32_t a2, uint32_t a3)
{
    struct s_140004b40_0 *v1;
    uint64_t v2, v22, v26, v31, v36, v48, v62, v66;
    void *v3, *v4, *v8, *v13, *v18, *v28, *v29, *v37, *v41, *v44, *v52, *v57;
    uint32_t v5, v6, v7, v9, v11, v12, v15, v16, v17, v19, v20, v21, v23, v27, v30, v33, v34, v39, v40,
        v42, v43, v45, v46, v47, v49, v50, v51, v53, v54, v55, v56, v58, v59, v60, v61, v64, v65;
    uint128_t v10, v14, v32, v35, v38;
    uint8_t v24, v25;
    struct s_141a33b30_32 *v63;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;
    uint8_t local_68[16];

    v1 = (struct s_140004b40_0 *)(*(uint64_u *)&g_14a94b7a8 + 408);
    sub_140004b40(v1);
    v2 = sub_1411712a0();
    sub_141171280(local_68, (uint32_t)v2, a3);
    local_70 = (uint64_t)a1;
    v3 = a1 + ((int64_t)a2 << 4);
    v4 = v3 + 8;
    v5 = *(uint32_u *)v4;
    if (v5 != 0) {
        v6 = *(uint32_u *)local_68;
        v7 = *(uint32_u *)&local_68[4];
        if ((v6 | v7) != 0) {
            v8 = *(ptr_u *)(v3 + 16);
            v9 = v5 - 1;
            v10 = (uint8_t)v7 & 0x7f;
            v11 = v7 >> 7;
            for (;;) {
                v12 = v11 & v9;
                v13 = v8 + (uint64_t)v12 * 144;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = (uint16_t)v15;
                    for (;;) {
                        v17 = ctz32(v16);
                        v18 = v13 + ((uint64_t)v17 << 3);
                        v19 = *(uint32_u *)(v18 + 16);
                        v20 = *(uint32_u *)(v18 + 20);
                        if ((v19 | v20) != 0 && v19 == v6 && v20 == v7) {
                            if ((v17 | (v12 << 4)) == -1) goto break_b11;
                            return sub_144d9dab0(v1);
                        }
                        v21 = (v16 - 1) & v16;
                        if (v21 == 0) break;
                        v16 = v21;
                    }
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
        }
    }
break_b11:
    v22 = *(uint64_u *)local_68;
    v23 = v22 >> 39;
    v24 = (uint8_t)(v22 >> 32) & 0x7f;
    v25 = (v22 >> 32 != 0) | ((uint32_t)v22 != 0);
    v26 = v5;
    v27 = a2;
    for (;;) {
        if ((uint32_t)v26 != 0) {
            v28 = v3 + 16;
            v29 = *(ptr_u *)v28;
            v30 = v26 - 1;
            v31 = v23 & v30;
            if (v25 == 0) {
                v32 = *(uint128_t *)(v29 + v31 * 144);
                v33 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
                v34 = v31;
                while (v33 == 0) {
                    v31 = (v34 + 1) & v30;
                    v35 = *(uint128_t *)(v29 + v31 * 144);
                    v33 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
                    v34 = v31;
                }
                v36 = v31;
                v31 = v34;
            } else {
                for (;;) {
                    v36 = (uint32_t)v31;
                    v37 = v29 + v36 * 144;
                    v38 = *(uint128_t *)v37;
                    v39 = movemask8x16(v_eq8x16(v38, v_shuffle8x16((uint128_t)v24, (uint128_t)v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v39 != 0) {
                        local_80 = (uint16_t)v39;
                        for (;;) {
                            v40 = ctz32(local_80);
                            *(ptr_u *)&local_68[8] = v1;
                            local_74 = v27;
                            v41 = v37 + ((uint64_t)v40 << 3);
                            v42 = *(uint32_u *)(v41 + 16);
                            local_78 = *(uint32_u *)(v41 + 20);
                            local_7c = v42;
                            if ((v42 | local_78) != 0) {
                                v43 = local_78;
                                local_7c = local_7c ^ (uint32_t)v22;
                                if (((v43 ^ (uint32_t)(v22 >> 32)) | local_7c) == 0) {
                                    v27 = local_74;
                                    v44 = (void *)local_70;
                                    v1 = *(ptr_u *)&local_68[8];
                                    v45 = (uint32_t)v26 << 4;
                                    v46 = v40 | ((uint32_t)v31 << 4);
                                    if (v46 == v45) goto break_b24;
                                    v47 = v45 - 1;
                                    v48 = v46;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v29 + (uint64_t)((uint32_t)v48 >> 4) * 144 + ((uint32_t)v48 & 0xf)))) goto break_b24;
                                        if (v47 == (uint32_t)v48) goto break_b24;
                                        v48 = (uint32_t)(v48 + 1);
                                    }
                                }
                            }
                            v49 = local_80;
                            v27 = local_74;
                            v1 = *(ptr_u *)&local_68[8];
                            v50 = (v49 - 1) & v49;
                            local_80 = v50;
                            if (v50 == 0) break;
                        }
                    }
                    v51 = movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0));
                    if (v51 != 0) {
                        v33 = v51;
                        break;
                    }
                    v31 = ((uint32_t)v31 + 1) & v30;
                }
            }
            v52 = v3 + 12;
            v53 = *(uint32_u *)v52;
            if (v53 == (uint32_t)v26 * 1392 / 100) {
                v54 = v53;
                goto continue_b31;
            }
            v55 = ctz32(v33);
            *(uint8_t *)(v29 + v36 * 144 + v55) = v24;
            *(uint32_u *)v52 = *(uint32_u *)v52 + 1;
            v56 = ((uint32_t)v31 << 4) | v55;
            v57 = *(ptr_u *)v28;
            v58 = *(uint32_u *)v4 << 4;
            if (v56 == v58) {
                v59 = v56;
                v44 = (void *)local_70;
            } else {
                v44 = (void *)local_70;
                v59 = v56;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v57 + (uint64_t)(v59 >> 4) * 144 + (v59 & 0xf)))) break;
                    v60 = v59 + 1;
                    if (v58 == v60) {
                        v59 = v58;
                        break;
                    }
                    v59 = v60;
                }
            }
            *(uint64_u *)(v57 + (uint64_t)(v59 >> 4) * 144 + ((uint64_t)(v59 & 0xf) << 3) + 16) = v22;
            break;
        }
        v54 = 0;
    continue_b31:
        sub_141a33fb0(v4, v54 << 1);
        v26 = *(uint32_u *)v4;
    }
break_b24:
    v61 = *(uint32_u *)v44;
    if (v61 == 0x1ffff) {
        v62 = 0;
    } else {
        v63 = *(ptr_u *)&g_14abb6918;
        v64 = v61 & 0x1ffff;
        v65 = *(uint32_u *)(v63->f0x28_64 + ((uint64_t)v64 << 2));
        if ((~v65 & v63->f0x30_32) != 0) {
            v62 = 0;
        } else {
            if ((v65 & 0x7fe0000) == (v61 & 0xfffe0000)) {
                v66 = v64 * v63->f0x8_32 + v63->f0x0_64;
                sub_141a33f10(v27, v66, 1);
                return sub_144d9dab0(v1);
            }
            v62 = 0;
        }
    }
    sub_141a33f10(v27, v62, 1);
    return sub_144d9dab0(v1);
}

void sub_141a33f10(int64_t a1, uint64_t a2, uint64_t a3)
{
    if (a2 == 0) {
        return;
    }
    if (*(int32_u *)&g_1478b0b48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1478b0b48);
        a3 = (uint32_t)a3;
        a1 = (uint32_t)a1;
        if (*(uint32_u *)&g_1478b0b48 == -1) {
            sub_145bdbab0();
            sub_1455db934(&g_1478b0b48);
        }
    }
    if ((uint8_t)a3 == 0) {
        sub_142847e60(a1); return;
    }
    sub_142847e40(a1); return;
}

void sub_141a33fb0(struct s_141a33fb0_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v10, *v11, *v13, *v16;
    uint32_t v2, v3, v12, v14, v18;
    uint64_t v4, v5, v6, v7, v9, v15, v19;
    uint128_t v17;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 7);
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 144;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 144 + (uint64_t)v1;
    v8 = v1;
    for (;;) {
        v9 = 0;
        do {
            v10 = v8 + v9;
            if (sub_overflow_s8(0, *(uint8_t *)v10)) goto continue_b13;
            v11 = v8 + (v9 << 3);
            v12 = *(uint32_u *)(v11 + 20);
            v13 = (void *)a1->f0x8_64;
            v14 = a1->f0x0_32 - 1;
            v15 = (v12 >> 7) & v14;
            for (;;) {
                v16 = v13 + v15 * 144;
                v17 = *(uint128_t *)v16;
                v18 = movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0));
                if (v18 != 0) break;
                v15 = ((uint32_t)v15 + 1) & v14;
            }
            v19 = ctz32(v18);
            *(uint8_t *)(v16 + v19) = (uint8_t)v12 & 0x7f;
            *(uint64_u *)(v16 + (v19 << 3) + 16) = *(uint64_u *)(v11 + 16);
            *(uint8_t *)v10 = 128;
        continue_b13:
            v9 = v9 + 1;
        } while (v9 != 16);
        v8 = v8 + 144;
        if ((uint64_t)v8 == v7) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
