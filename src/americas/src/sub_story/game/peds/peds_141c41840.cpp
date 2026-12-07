#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c41840.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141148b50.h"
#include "americas/src/sub_story/game/peds/peds_14162c030.h"
#include "americas/src/sub_story/game/peds/peds_14197e330.h"
#include "americas/src/sub_story/game/peds/peds_141c41a80.h"
#include "americas/src/sub_story/game/peds/peds_1430c0d90.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47530.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_145930330.h"
#include "americas/src/sub_story/game/peds/peds_145930350.h"
#include "americas/src/sub_story/game/peds/peds_1459303d0.h"
#include "americas/src/sub_story/game/peds/peds_145930470.h"
#include "americas/src/sub_story/game/peds/peds_145930530.h"

int32_t class_1466503a0::class_1463ca1c0__vf27_off1(int32_t a2, uint32_t a3)
{
    if (a2 >= 0) {
        if (a2 == 1) {
            if (a3 == 1) {
                sub_141c418e0(this);
                return 0;
            }
            if (a3 == 2) {
                sub_145930350(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_145930530(this);
            return 0;
        }
        if (a2 == 0) {
            if (a3 == 2) {
                sub_145930330(*(uint32_u *)(this->f0x10_64 + 156));
                return 0;
            }
            if (a3 == 1) {
                sub_1459303d0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_145930470(this);
            return 0;
        }
        if (a2 != 2 || a3 == 1) {
            return 1;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

void sub_141c418e0(struct class_1466503a0 *a1)
{
    struct s_141c418e0_32 *v1;
    struct s_141c418e0_33 *v2;
    struct s_141c418e0_34 *v3;
    uint32_t v4;
    struct s_14162c030_1 *v5;
    struct s_141c418e0_35 *v6;
    struct s_141c418e0_36 *v7;
    uint16_t v8;
    void *v9, *v10;

    v1 = (struct s_141c418e0_32 *)a1->f0x270_64;
    if (v1 != NULL) {
        if (v1->f0x24_8 == 0) {
            return;
        }
    } else if (a1->f0x280_64 == 0) {
        return;
    }
    if ((a1->f0xb9d_8 & 8) == 0 && a1->f0x940_64 != 0) {
        if (a1->f0x9a0_f32 >= a1->f0x9a8_f32) {
            sub_1430c0d90(a1);
            a1->f0xb9d_8 = a1->f0xb9d_8 | 8;
        }
    }
    v2 = (struct s_141c418e0_33 *)a1->f0x930_64;
    if (v2 != NULL) {
        v3 = (struct s_141c418e0_34 *)a1->f0x10_64;
        if ((uint8_t)sub_144f47530(v3->f0x9c_32) == 0) {
            v4 = v2->f0xf0_32;
            v5 = (struct s_14162c030_1 *)v2->f0x418_64;
            v6 = (struct s_141c418e0_35 *)sub_141c41a80(v4, v5, 0);
            if (v6 != NULL) {
                v7 = (struct s_141c418e0_36 *)a1->f0xb70_64;
                if (v7 != NULL && v7->f0x0_64 != 0) {
                    v8 = v6->f0x50_32;
                    if ((v8 >> 8) & 1) {
                        v9 = ((char *)((void *)v2)) + 1440;
                        sub_1437c0a20(v7, v3, ((struct s_1400016d0_33 *)(sub_14197e4c0(v2))), ((struct s_140a0ad50_0 *)(v9)), v4, ((uint64_t)(v5)));
                    } else if ((v8 >> 9) & 1) {
                        v10 = ((char *)((void *)v2)) + 1440;
                        sub_1437c1f70(v7, v3, ((struct s_1400016d0_33 *)(sub_14197e4c0(v2))), ((struct s_140a0ad50_0 *)(v10)), v4, ((uint64_t)(v5)));
                    }
                }
            }
        }
    }
    if ((a1->f0xb96_8 & 4) == 0) {
        if (0.5f > a1->f0xd4_f32) {
            return;
        }
        if (a1->f0x9a0_f32 > 0.0f) {
            return;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
}
