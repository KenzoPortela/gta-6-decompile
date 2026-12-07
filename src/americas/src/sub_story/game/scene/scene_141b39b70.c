#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141b39b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/task/ai_140a60380.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/physics/physics_1416bb460.h"
#include "americas/src/sub_story/game/renderer/ImposterExtents.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"

void sub_141b39b70(struct s_141b39b70_0 *a1, struct s_141b39b70_1 *a2)
{
    int32_t v1, v3, v6;
    uint64_t v2, v4, v7, v8, v15;
    struct s_141b39b70_32 *v5;
    struct s_141b39b70_33 *v9;
    uint32_t v10, v12, v13;
    struct s_141b39b70_34 *v11;
    void *v14;
    uint8_t local_138[296];

    v1 = a1->f0x68_32;
    if (v1 >= 1) {
        v2 = (int64_t)v1 + 1;
        v3 = 0;
        do {
            v4 = *(uint64_u *)((void *)a1 + (v2 << 3) + 16);
            if (v4 != 0) {
                *(uint64_u *)(local_138 + ((int64_t)v3 << 3) + 32) = v4;
                v3 = v3 + 1;
            }
            v2 = v2 - 1;
        } while (v2 > 1);
        while (v3 != 0) {
            v5 = *(ptr_u *)(local_138 + ((int64_t)v3 << 3) + 24);
            if ((v5->f0xd0_32 & 0x7ff) == 355) {
                sub_141b39cd0(v5, a2);
                goto L_b9;
            }
            v6 = v5->f0x68_32;
            v3 = v3 - 1;
            if (v6 < 1) continue;
            v7 = (int64_t)v6 + 1;
            do {
                v8 = *(uint64_u *)((void *)v5 + (v7 << 3) + 16);
                if (v8 != 0) {
                    *(uint64_u *)(local_138 + ((int64_t)v3 << 3) + 32) = v8;
                    v3 = v3 + 1;
                }
                v7 = v7 - 1;
            } while (v7 > 1);
        }
    }
L_b9:
    v9 = (struct s_141b39b70_33 *)a1->f0x10_64;
    if (v9 != NULL) {
        if ((uint8_t)sub_144da28f0(v9->f0x9c_32) != 0) {
            v10 = a2->f0x15c_32;
            if (v10 != 0x1ffff) {
                v11 = *(ptr_u *)&g_14abbe2e8;
                v12 = v10 & 0x1ffff;
                v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
                if ((~v13 & v11->f0x30_32) == 0) {
                    if ((v13 & 0x7fe0000) == (v10 & 0xfffe0000)) {
                        v14 = (void *)v11->f0x0_64;
                        if (v14 != NULL) {
                            sub_1425f6a50(v14 + v12 * v11->f0x8_32);
                        }
                    }
                }
            }
        }
    }
    if ((a1->f0x534_8 & 2) != 0) {
        sub_14306b660(a1);
        v15 = a1->f0x530_64;
        if ((v15 & 0x200000000) != 0) {
            a1->f0x530_64 = v15 & 0xfffffffdffffffff;
        }
    }
    return;
}

void sub_141b39cd0(struct s_141b39cd0_0 *a1, struct s_141b39cd0_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_141b39cd0_32 *v2;
    void *v5, *v6, *v10;
    uint64_t v7;
    uint8_t v8, v11;
    struct s_141b39cd0_33 *v9;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x15c_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abbe2e8;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = v5 + v3 * v2->f0x8_32;
                    v7 = class_1462e6510__vf36((struct class_1462e6510 *)v6);
                    if (v7 == 0) {
                        sub_1412160d0(v6, 0, 0);
                    } else if (class_1462e6510__vf21((struct class_1462e6510 *)v6) == 0) {
                        sub_1412160d0(v6, 0, 0);
                    } else {
                        v8 = *(uint8_t *)(v7 + *(uint8_t *)&g_14a95df40 + 192);
                        if (v8 == 255) {
                            sub_1412160d0(v6, 0, 0);
                        } else if (*(uint64_u *)(v7 + ((uint64_t)v8 << 3) + 16) == 0) {
                            sub_1412160d0(v6, 0, 0);
                        }
                    }
                }
            }
        }
    }
    v9 = (struct s_141b39cd0_33 *)sub_140a60480(a1);
    if (v9 != NULL) {
        v10 = (void *)v9->f0x88_64;
        if (v10 != NULL) {
            v11 = v9->f0x90_8;
            if ((uint8_t)sub_1416bb520(a1->f0x10_64, v10, a2, v11, 1) != 0) {
                v9->f0x90_8 = v11 + 1;
            }
        }
    }
    return;
}
