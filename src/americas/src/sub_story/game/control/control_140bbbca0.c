#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140bbbca0.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140188580.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/system/system_14027f860.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/control/control_142007010.h"
#include "americas/src/sub_story/game/peds/peds_1441a8fb0.h"
#include "americas/src/sub_story/game/system/system_144de8000.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/peds/peds_14526ac60.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"

void sub_140bbbca0(struct s_140bbbe60_0 *a1, void *a2, uint32_t a3, uint16_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t local_10;
    uint32_t local_c;

    v1 = a5;
    local_10 = 0;
    local_c = 0;
    if ((uint8_t)sub_140bbbd00(&local_10, &local_c, a3, a4, 0, a2, 0, v1) != 0) {
        sub_140bbbe60(a1, &local_10);
    }
    return;
}

int8_t sub_140bbbd00(void *a1, void *a2, uint64_t a3, uint16_t a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8)
{
    struct s_140bbbd00_32 *v1;
    uint32_t v2, v3, v5, v6, v12;
    uint64_t v4, v9;
    struct s_140bbbd00_33 *v7, *v8;
    struct s_140bbbd00_34 *v10;
    void *v11, *v13;
    uint32_t local_54;
    uint8_t local_50[9];

    v1 = (struct s_140bbbd00_32 *)a6;
    *(uint32_u *)a1 = 0;
    *(uint32_u *)a2 = 0;
    if (v1 != NULL) {
        if (a7 != 0) {
            v2 = v1->f0x58_32;
            if (v2 != 0) {
                v3 = v1->f0x5c_32;
                if (v3 != 0) {
                    local_54 = a3;
                    *(uint64_u *)local_50 = 0;
                    *(uint8_t *)&local_50[8] = 0;
                    sub_14027f860(local_50, v2);
                    v4 = sub_14526ac60(local_50);
                    sub_144de8220(local_50);
                    a3 = local_54;
                    if ((uint8_t)v4 != 0) {
                        *(uint32_u *)a1 = v2;
                        v5 = v3;
                        goto L_b10;
                    }
                }
            }
        }
        if (v1->f0x64_32 == 0) goto L_b11;
        v6 = v1->f0x60_32;
        *(uint32_u *)a1 = v6;
        if (v6 == 0) {
            *(uint32_u *)a1 = *(uint32_u *)&g_149dc5c9c;
        }
        v5 = v1->f0x64_32;
    L_b10:
        *(uint32_u *)a2 = v5;
    }
L_b11:
    if ((((~(uint32_t)a3 & 0x3fffff) != 0) & (*(uint32_u *)a1 == 0)) != 1) {
        return (*(uint32_u *)a2 != 0) & (*(uint32_u *)a1 != 0);
    }
    v7 = (struct s_140bbbd00_33 *)sub_144e929d0((uint32_t)a3);
    if (v7 == NULL) {
        return (*(uint32_u *)a2 != 0) & (*(uint32_u *)a1 != 0);
    }
    v8 = (struct s_140bbbd00_33 *)sub_142007010(v7->f0x1fc_32, a4);
    if (v8 == NULL) {
        return (*(uint32_u *)a2 != 0) & (*(uint32_u *)a1 != 0);
    }
    if (a8 != 0) {
        v9 = 72;
    } else {
        v10 = (struct s_140bbbd00_34 *)a5;
        if (v10 == NULL) {
            v9 = 36;
        } else {
            v9 = (v10->f0x52_8 & 0x20) == 0 ? (uint64_t)36 : 72;
        }
    }
    v11 = (void *)v8 + v9;
    v12 = *(uint32_u *)v11;
    if (v12 != 0) {
        v13 = v11 + 4;
        if (*(uint32_u *)v13 != 0) {
            *(uint32_u *)a1 = v12;
            *(uint32_u *)a2 = *(uint32_u *)v13;
        }
    }
    return (*(uint32_u *)a2 != 0) & (*(uint32_u *)a1 != 0);
}

void sub_140bbbe60(struct s_140bbbe60_0 *a1, void *a2)
{
    uint32_t v1, v3, v5, v7, v8, v11, v13, v14, v15, v16, v19, v23;
    struct s_140bbbe60_32 *v2;
    void *v4, *v9, *v12, *v17, *v22;
    uint128_t v6, v10;
    uint64_t v18, v20, v21;
    uint32_t local_44;

    v1 = *(uint32_u *)a2;
    if (((v1 == 0) | (uint8_t)sub_1441aa4f0(v1)) != 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab73ae8;
    v3 = v2->f0x20_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)v2->f0x28_64;
    v5 = v3 - 1;
    v6 = (uint8_t)v1 & 0x7f;
    v7 = v1 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = v4 + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = v9 + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v12 + (v14 << 4)) != v1) goto continue_140bbbef3;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    return;
                }
                if ((uint8_t)sub_140244f40(v4 + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 20, 0) != 0) {
                    return;
                }
                v16 = a1->f0x224_32;
                v17 = (void *)a1 + 552;
                if (v16 == 0) {
                    v18 = 0;
                } else {
                    v19 = *(uint32_u *)a2;
                    v20 = (uint64_t)v16 << 4;
                    v21 = 0;
                    do {
                        sub_140003c10(*(uint64_u *)(v17 + v21), &local_44);
                        if (local_44 == v19) {
                            return;
                        }
                        v21 = v21 + 16;
                    } while (v20 != v21);
                    v18 = v16;
                }
                if ((uint32_t)v18 == a1->f0x220_32) {
                    return;
                }
                a1->f0x224_32 = v18 + 1;
                v22 = v17 + ((uint64_t)(uint32_t)v18 << 4);
                sub_1452f06f0(v22);
                sub_1402d9100(v22, *(uint32_u *)a2, 7, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0xffff);
                return;
            continue_140bbbef3:
                v23 = (v13 - 1) & v13;
                v13 = v23;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}
