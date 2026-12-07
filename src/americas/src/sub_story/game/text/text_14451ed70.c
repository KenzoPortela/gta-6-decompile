#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14451ed70.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/physics/physics_1406525e0.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/control/control_140dccb30.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

void sub_14451ed70(struct s_140bef290_0 *a1, void *a2)
{
    if ((uint8_t)sub_14451ef10(a1) != 0) {
        if ((uint8_t)sub_140bef6c0(a1, a2) == 0) {
            if ((uint8_t)sub_140bef290(a1, a2) == 0) {
                sub_140bf5320(a1, 2); return;
            }
        }
    }
    return;
}

void sub_14451edc0(struct s_140bef000_0 *a1, struct s_140bef000_1 *a2)
{
    if ((uint8_t)sub_140bef6c0(a1, a2) == 0) {
        if ((uint8_t)sub_140bef290(a1, a2) == 0) {
            if ((uint8_t)sub_140bef000(a1, a2) == 0) {
                sub_140bf5320(a1, 2); return;
            }
        }
    }
    return;
}

void sub_14451ee10(struct s_14451ee10_0 *a1, void *a2)
{
    uint32_t v1, v2;

    if (a1->f0x150_64 == 0) {
        sub_140bf5320(a1, 2); return;
    }
    if (sub_14451eeb0(*(uint64_u *)&g_14ab73228) == 0) {
        sub_140bf5320(a1, 2); return;
    }
    if ((uint8_t)sub_14451ef10(a1) == 0) {
        return;
    }
    v1 = *(uint32_u *)(a1->f0x150_64 + 1);
    if ((v1 & 0xc) != 4) {
        v2 = v1;
    } else {
        if ((uint8_t)sub_140bef6c0(a1, a2) != 0) {
            return;
        }
        v2 = *(uint32_u *)(a1->f0x150_64 + 1);
    }
    if ((v2 & 3) == 1) {
        sub_140bef290(a1, a2); return;
    }
    return;
}

uint64_t sub_14451eeb0(struct class_146627820 *a1)
{
    void *v1, *v2;
    uint64_t v3;
    struct s_14451eeb0_32 *v4;

    v1 = (void *)a1 + 0x30d8;
    sub_140004b40(v1);
    v2 = (void *)a1->f0x2750_64;
    v3 = (uint64_t)a1->f0x274c_32 - 1;
    for (;;) {
        if ((int32_t)v3 < 0) {
            v4 = NULL;
            break;
        }
        v4 = *(ptr_u *)(v2 + ((uint64_t)((uint32_t)v3 & 0x7fffffff) << 3));
        if (v4->f0x54_32 != 6) break;
        v3 = v3 - 1;
    }
    sub_144d9dab0(v1);
    return (uint64_t)v4;
}

int8_t sub_14451ef10(struct s_14451ef10_0 *a1)
{
    struct s_14451ef10_32 *v1, *v5;
    uint8_t v2;
    uint32_t v3;
    struct s_140652670_0 *v4;
    float v6;
    uint128_t v7;
    uint64_t v8;
    uint32_t local_2c;

    v1 = (struct s_14451ef10_32 *)a1->f0x150_64;
    if (v1 == NULL) {
        v2 = 1;
    } else {
        sub_144dd3330(v1->f0x28_32, &local_2c);
        v3 = local_2c;
        v4 = (struct s_140652670_0 *)sub_144dd3550(sub_144ddb100(2), v3, 128);
        if (v4 == NULL) {
            v5 = (struct s_14451ef10_32 *)a1->f0x150_64;
            v6 = v5->f0x20_f32;
            if ((int32_t)v5->f0x24_32 >= 1) {
                v5 = (struct s_14451ef10_32 *)sub_140dcd1d0(*(uint64_u *)&g_14ab73228, 1);
                if (v5 != NULL) {
                    v7 = VCALL(v5, 43)(v5,   &v5);
                    if (as_f64((uint64_t)v7) > 0.0) {
                        v5 = (struct s_14451ef10_32 *)a1->f0x150_64;
                        v6 = (float)((double)(int32_t)v5->f0x24_32 * 60.0 / as_f64((uint64_t)v7));
                    }
                }
            }
            v2 = a1->f0xd4_f32 >= v6;
        } else {
            v8 = sub_140652670(v4, __noarg, __noarg);
            v2 = (uint8_t)v8 ^ 1;
        }
    }
    return v2;
}
