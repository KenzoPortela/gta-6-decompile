#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145038340.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/system/system_140180970.h"
#include "americas/src/sub_story/game/system/system_140180980.h"
#include "americas/src/sub_story/game/system/system_140180a80.h"
#include "americas/src/sub_story/game/system/system_140180ac0.h"
#include "americas/src/sub_story/game/audio/audio_140ade810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141089140.h"
#include "americas/src/sub_story/game/camera/camera_141089770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_145038570.h"

void sub_145038340(struct s_145038340_0 *a1, uint8_t a2)
{
    struct s_145038340_32 *v1;
    uint32_t v2, v5, v6, v7, v21, v22, v23, v24, v25;
    uint64_t v3, v10, v17, v20;
    void *v4, *v8, *v9, *v11, *v18, *v19;
    uint128_t v12, v13, v14, v15;
    uint16_t v16;
    uint128_t local_98;
    uint128_t local_88;

    if ((a2 & 1) == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_1499ab320;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v4 + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        return;
    }
    v7 = 0;
    do {
        v8 = (void *)(v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3);
        v9 = v8 + 8;
        if ((uint8_t)sub_145038570(*(uint64_u *)v9) != 0 && (*(uint8_t *)(v8 + 1780) & 1) != 0) {
            if ((uint8_t)sub_140180970(*(uint32_u *)(v8 + 1776)) != 0) {
                if ((uint8_t)sub_140180980(v8) != 0) {
                    if ((uint8_t)sub_140180ac0(v8) == 0) {
                        v10 = *(uint64_u *)v9;
                        if ((uint8_t)sub_140180a80(v10) == 0) {
                            v11 = (void *)(v10 & 0xfffffffffffffff0);
                            if (v11 != NULL) {
                                v12 = VCALL(v11, 66)(v11);
                                local_98 = *(uint128_t *)(v11 + 112);
                                sub_144dc3790(&local_98, &local_88);
                                v13 = (uint32_t)v12;
                                v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
                                v15 = v_shuffle32x4(v14, local_88, 4, 5, 6, 3);
                                v16 = a1->f0x8_16;
                                if (v16 == a1->f0xa_16) {
                                    sub_141089770(a1, (uint64_t)v16 + 16, v16);
                                    v17 = a1->f0x8_16;
                                } else {
                                    v17 = v16;
                                }
                                v18 = (void *)a1->f0x0_64;
                                a1->f0x8_16 = v17 + 1;
                                v19 = v18 + ((uint32_t)((uint64_t)(uint16_t)v17 * 3) << 5);
                                *(uint128_t *)v19 = v_fsub32x4(v15, v14);
                                *(uint128_t *)(v19 + 16) = v_fadd32x4(v15, v14);
                                *(uint32_u *)(v19 + 68) = 0;
                                v20 = *(uint64_u *)(v19 + 72);
                                if (v20 != 0) {
                                    sub_144d9c130(v20);
                                }
                                *(uint128_u *)(v19 + 64) = 0;
                                *(uint32_u *)(v19 + 80) = 0;
                                *(uint64_u *)(v19 + 84) = 0x100010000000b;
                                *(uint8_t *)(v19 + 92) = 1;
                                if (v7 == 1) {
                                    return;
                                }
                                v7 = 1;
                            }
                        }
                    }
                }
            }
        }
        v21 = v1->f0xc_32;
        v22 = v3 + 1;
        v23 = v21 > v22 ? v21 : v22;
        v24 = v23 - 1;
        for (;;) {
            if (v24 == (uint32_t)v3) {
                v3 = v23;
                break;
            }
            v25 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v25 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v25;
                break;
            }
            v3 = v25;
        }
    } while ((uint32_t)v3 != v2);
    return;
}
