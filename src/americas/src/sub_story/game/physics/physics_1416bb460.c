#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416bb460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_1404f9e40.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/peds/peds_1424c5d50.h"
#include "americas/src/sub_story/game/renderer/renderer_1424c5d70.h"
#include "americas/src/sub_story/game/peds/peds_1424c5e50.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"

int8_t sub_1416bb460(struct s_1416bb520_0 *a1, void *a2, struct s_1416bb460_2 *a3, uint8_t a4)
{
    uint64_t v1, v9;
    uint8_t v2;
    uint32_t v3, v5, v6, v7, v10;
    struct s_1416bb460_32 *v4;
    struct s_1416bb520_2 *v8;

    if (a3->f0x18_16 != 0) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            v3 = *(uint32_u *)(a3->f0x10_64 + (v1 << 2));
            if (v3 != 0x1ffff) {
                v4 = *(ptr_u *)&g_14ab83d70;
                v5 = v3 & 0x1ffff;
                v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
                if ((v3 ^ v6) <= 0x1ffff) {
                    v7 = v4->f0x30_32;
                    if ((v6 & v7) != v7) {
                        v8 = NULL;
                        goto continue_b6;
                    }
                    v8 = (struct s_1416bb520_2 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
                    goto continue_b6;
                }
            }
            v8 = NULL;
        continue_b6:
            v9 = sub_1416bb520(a1, a2, v8, v2, a4);
            v10 = (v9 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v9 + v2);
            v1 = v1 + 1;
            if (v1 >= a3->f0x18_16) {
                return v10;
            }
            v2 = v10;
        }
    }
    return 0;
}

int32_t sub_1416bb520(struct s_1416bb520_0 *a1, void *a2, struct s_1416bb520_2 *a3, uint8_t a4, uint8_t a5)
{
    uint32_t v1, v2, v5, v6, v12, v14, v15, v17;
    struct class_1462e6510 *v3;
    struct s_1416bb520_32 *v4;
    void *v7;
    uint64_t v8, v13, v16;
    uint8_t v9, v11;
    struct s_1416bb520_33 *v10;
    uint32_t local_40;
    uint32_t local_3c;

    if (a3 == NULL) {
        v1 = 0;
    } else {
        v2 = a3->f0x15c_32;
        if (v2 == 0x1ffff) {
            v3 = NULL;
        } else {
            v4 = *(ptr_u *)&g_14abbe2e8;
            v5 = v2 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v4->f0x30_32) != 0) {
                v3 = NULL;
            } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
                v3 = NULL;
            } else {
                v7 = (void *)v4->f0x0_64;
                if (v7 == NULL) {
                    v3 = NULL;
                } else {
                    v3 = v7 + v5 * v4->f0x8_32;
                    v8 = class_1462e6510__vf36(v3);
                    if (v8 == 0) {
                        sub_1412160d0(v3, 1, 1);
                        v8 = class_1462e6510__vf36(v3);
                        if (v8 == 0) goto L_b12;
                    }
                    v9 = *(uint8_t *)(v8 + *(uint8_t *)&g_14a95df40 + 192);
                    if (v9 != 255) {
                        v10 = *(ptr_u *)(v8 + ((uint64_t)v9 << 3) + 16);
                        if (v10 != NULL) {
                            if (v10->f0x9c_32 == 0) {
                                sub_1404f9e40();
                            }
                        }
                    }
                }
            }
        }
    L_b12:
        v11 = a5;
        v12 = a3->f0x120_32;
        if (v12 != 0) {
            v13 = v12;
        } else {
            v14 = a3->f0xf4_32;
            if (v14 != 0) {
                v13 = v14;
            } else {
                sub_1424c5d50(&local_3c, a4);
                v13 = local_3c;
            }
        }
        v1 = (uint32_t)sub_1424c5d70(a2, a3, v3, v13, 1, 0, v11);
        if ((uint8_t)sub_144da28f0(a1->f0x9c_32) == 0) {
            return v1;
        }
        v15 = a3->f0x124_32;
        if (v15 != 0) {
            v16 = v15;
        } else {
            v17 = a3->f0xf8_32;
            if (v17 != 0) {
                v16 = v17;
            } else {
                sub_1424c5e50(&local_40, a4);
                v16 = local_40;
            }
        }
        sub_1424c5d70(a2, a3, v3, v16, 0, 1, 1);
    }
    return v1;
}
