#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a10fe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_140ba8040.h"
#include "americas/src/sub_story/game/streaming/streaming_1413ae630.h"
#include "americas/src/sub_story/game/task/ai_141628870.h"
#include "americas/src/sub_story/game/network/network_1419db5c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bbacf0.h"
#include "americas/src/sub_story/game/peds/peds_1446be9a0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1450e5570.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

int32_t class_14666a670::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 >= 0) {
        if (a2 == 1) {
            if (a3 == 0) {
                return sub_141a110a0(this);
            }
            if (a3 == 1) {
                ((struct class_1466c6240 *)((struct class_1466c6240 *)this))->vf141();
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            v1 = 0;
        } else {
            if (a2 != 0) {
                if (a2 != 2) {
                    return 1;
                }
                if (a3 == 1) {
                    return 1;
                }
            } else if (a3 == 1) {
                sub_141a11060(this);
                return 0;
            }
            if ((a3 & 0xfffffffd) != 0) {
                return 0;
            }
            v1 = 0;
        }
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        return v1;
    }
    if ((a3 & 0xfffffffd) == 0) {
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
    }
    return 0;
}

void sub_141a11060(struct class_14666a670 *a1)
{
    uint64_t v1;

    if (a1->f0x100_64 == 0) {
        v1 = 2;
    } else {
        if ((uint8_t)sub_141a11190(a1) != 0) {
            return;
        }
        v1 = 1;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

int32_t sub_141a110a0(struct class_14666a670 *a1)
{
    struct s_141a110a0_33 *v1;
    struct s_141a110a0_34 *v2;
    uint8_t v3;
    uint64_t v4, v8;
    void *v5, *v7;
    uint32_t v6;

    if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0) {
        return 2;
    }
    v1 = (struct s_141a110a0_33 *)a1->f0x100_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141a110a0_34 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 == NULL) {
        return 0;
    }
    v3 = v1->f0x30_8;
    if (v3 != 2) {
        if (v3 != 3) {
            return 0;
        }
        v4 = a1->f0x110_64;
        a1->f0x110_64 = v4 | 0x8000000;
        if ((v2->f0x11_8 & 8) == 0) {
            v5 = NULL;
        } else {
            v5 = (void *)v2->f0x8e8_64;
        }
        if (v5 != v1) {
            v6 = 0;
        } else {
            a1->f0x110_64 = v4 | 0x28000000;
            v6 = 0;
        }
    } else {
        if ((v2->f0x10_8 & 0x20) == 0) {
            v7 = NULL;
        } else {
            v7 = (void *)v2->f0x898_64;
        }
        v8 = a1->f0x110_64;
        if (v7 == v1) {
            v8 = v8 | 0x2000;
            a1->f0x110_64 = v8;
        }
        sub_141628870(v2, v1, a1->f0x108_32, v8, 0xbf800000);
        v6 = 0;
    }
    return v6;
}

int32_t sub_141a11190(struct class_14666a670 *a1)
{
    uint64_t rdi;
    struct s_141a11190_33 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_140271460_0 *v4;
    uint64_t local_38;
    uint8_t local_30[32];

    if ((uint8_t)sub_1413ae630(*(uint32_u *)(a1->f0x10_64 + 156), ((struct s_1400016d0_33 *)(a1->f0x100_64))) == 0) {
        return 0;
    }
    v1 = (struct s_141a11190_33 *)a1->f0x100_64;
    v2 = sub_144eb3780(v1->f0x9c_32);
    if (v2 != 0) {
        if ((uint8_t)sub_1450e5570(((struct s_1404e0980_0 *)(v2 + 64))) != 0) {
            return 0;
        }
    }
    *(ptr_u *)local_30 = &local_38;
    *(ptr_u *)&local_30[8] = (void *)sub_1446bed50;
    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
    local_38 = (uint64_t)v1;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
    v3 = (rdi & 0xffffffffffffff00) | 1;
    sub_141bbacf0(v1, 1, 0, -1.0f, 0, 0);
    v4 = (struct s_140271460_0 *)sub_144da0df0(v1->f0x9c_32);
    if (v4 == NULL) {
        return v3;
    }
    sub_140271460(v4, 0);
    return v3;
}
