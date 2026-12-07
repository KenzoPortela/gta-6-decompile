#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144ff7420.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037af0.h"
#include "americas/src/sub_story/game/system/system_1400e9be0.h"
#include "americas/src/sub_story/game/scene/scene_1400fcf00.h"
#include "americas/src/sub_story/game/vfx/vfx_140523030.h"
#include "americas/src/sub_story/game/audio/audio_144dab690.h"
#include "americas/src/sub_story/game/system/system_144dee900.h"
#include "americas/src/sub_story/game/system/system_144e3eb00.h"

int32_t sub_144ff7420(struct s_144ff7420_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v2, v6, v8, v9, v12, v14, v15, v16, v20, v23, v31;
    uint64_t v3, v5, v17, v18, v22, v27;
    void *v4, *v10, *v13, *v28;
    uint128_t v7, v11;
    struct s_144ff7420_33 *v19;
    struct s_144ff7420_32 *v21;
    uint8_t v24, v25, v26, v29;
    bool v30;

    v1 = a1->f0x8c0_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
    v4 = (void *)a1->f0x8c8_64;
    v5 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v6 = (v5 >> 33) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = v4 + (uint64_t)v9 * 528;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint64_u *)(v13 + (v15 << 5)) != a2) goto continue_144ff75ae;
                v16 = (v9 << 4) | v15;
                if (v16 == -1) {
                    return 0;
                }
                v17 = ((v15 & 0xf) << 5) + ((uint64_t)v4 + (uint64_t)(v16 >> 4) * 528);
                v18 = *(uint64_u *)(v17 + 24);
                if (v18 == 0) {
                    v19 = *(ptr_u *)(v17 + 32);
                    v20 = 0;
                } else {
                    v21 = (struct s_144ff7420_32 *)sub_144ff7610(a1, v18);
                    if (v21 == NULL) {
                        *(uint64_u *)(v17 + 32) = 0;
                        return 0;
                    }
                    v22 = *(uint64_u *)&g_149c3e108 + ((uint32_t)v21->f0x6_16 << 4);
                    v23 = *(uint32_u *)(v22 + 12);
                    v24 = *(uint8_t *)(v22 + 14);
                    v25 = v24 < (uint8_t)v23 ? (uint32_t)v24 : v23;
                    if (v25 == 0) {
                        *(uint64_u *)(v17 + 32) = 0;
                        v26 = 15;
                        v19 = NULL;
                    } else {
                        v19 = *(ptr_u *)v22;
                        *(ptr_u *)(v17 + 32) = v19;
                        v27 = (uint64_t)(v21->f0x0_32 & 0xfff) * 56;
                        v26 = (*(uint32_u *)(g_149c3e1d4 + v27) & 7) - v25 + 1 - (*(uint32_u *)(g_149c3e1d0 + v27) < 0x10000000);
                    }
                    v28 = (void *)(v17 + 40);
                    v29 = *(uint8_t *)v28;
                    v30 = v26 < v29;
                    if (v26 != v29) {
                        *(uint8_t *)(v17 + 41) = v29;
                        *(uint8_t *)v28 = v26;
                        v20 = v30;
                    } else {
                        v20 = 0;
                    }
                }
                if (v19 == NULL) {
                    return v20;
                }
                *(uint32_u *)a3 = (uint32_t)((*(uint64_u *)(v19->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
                return v20;
            continue_144ff75ae:
                v31 = (v14 - 1) & v14;
                v14 = v31;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return 0;
}

uint64_t sub_144ff7610(struct s_144ff7610_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v6, v7, v8, v12, v13, v17, v18, v19;
    void *v3, *v5, *v14, *v16, *v23;
    struct s_144ff7610_32 *v4;
    uint32_t v9, v10, v11, v20, v21, v22;
    struct s_144ff7610_33 *v15;

    v1 = (uint64_t)*(uint32_u *)sub_140037af0(a1->f0xd40_32) & 0x3ffff;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_1498cc2d8;
        v4 = v3 + ((uint32_t)(v1 * 3) << 4) - 48;
        v5 = v3 - 48;
        if (*(uint64_u *)v4 > a2) goto L_b3;
    L_b5:
        v6 = v4->f0x25_8;
        if (*(uint64_u *)((void *)v4 + (v6 << 3)) >= a2) {
            v7 = v6 + 1;
            v8 = 0;
            while (*(uint64_u *)((void *)v4 + (v8 << 3)) != a2) {
                v8 = v8 + 1;
                if (v7 == v8) {
                    v2 = 0;
                    goto L_b14;
                }
            }
            v2 = (uint64_t)v4 + (v8 << 1) + 38;
            goto L_b14;
        }
        v9 = ((v4->f0x24_32 & 0xc) << 14) | v4->f0x22_16;
        if (v9 == 0) {
            v2 = 0;
            goto L_b14;
        }
        v10 = v9;
    L_b7:
        v4 = v5 + (uint64_t)v10 * 48;
        if (*(uint64_u *)v4 <= a2) goto L_b5;
    L_b3:
        v11 = (((uint32_t)v4->f0x24_8 & 3) << 16) | v4->f0x20_16;
        if (v11 != 0) {
            v10 = v11;
            goto L_b7;
        }
        v2 = 0;
    }
L_b14:
    v12 = (uint64_t)*(uint32_u *)sub_140037af0(a1->f0xd3c_32) & 0x3ffff;
    if (v12 == 0) {
        v13 = 0;
    } else {
        v14 = *(ptr_u *)&g_1498cc2d8;
        v15 = v14 + ((uint32_t)(v12 * 3) << 4) - 48;
        v16 = v14 - 48;
        if (*(uint64_u *)v15 > a2) goto L_b17;
    L_b19:
        v17 = v15->f0x25_8;
        if (*(uint64_u *)((void *)v15 + (v17 << 3)) >= a2) {
            v18 = v17 + 1;
            v19 = 0;
            while (*(uint64_u *)((void *)v15 + (v19 << 3)) != a2) {
                v19 = v19 + 1;
                if (v18 == v19) {
                    v13 = 0;
                    goto L_b28;
                }
            }
            v13 = (uint64_t)v15 + (v19 << 1) + 38;
            goto L_b28;
        }
        v20 = ((v15->f0x24_32 & 0xc) << 14) | v15->f0x22_16;
        if (v20 == 0) {
            v13 = 0;
            goto L_b28;
        }
        v21 = v20;
    L_b21:
        v15 = v16 + (uint64_t)v21 * 48;
        if (*(uint64_u *)v15 <= a2) goto L_b19;
    L_b17:
        v22 = (((uint32_t)v15->f0x24_8 & 3) << 16) | v15->f0x20_16;
        if (v22 != 0) {
            v21 = v22;
            goto L_b21;
        }
        v13 = 0;
    }
L_b28:
    v23 = (void *)(v13 != 0 ? v13 : v2);
    if (v23 != NULL) {
        if ((uint8_t)sub_144dab980(v23) != 0) {
            return sub_144dee900(v23);
        }
    }
    return 0;
}
