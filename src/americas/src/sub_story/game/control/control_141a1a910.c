#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141a1a910.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/peds/peds_140431bc0.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffdb10.h"
#include "americas/src/sub_story/game/camera/camera_1451cca70.h"

int32_t sub_141a1a910(struct s_141a1aa90_0 *a1, struct s_141a1a910_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v5, v10, v12;
    void *v3, *v6, *v7;
    struct s_144dd33e0_1 *v4;
    uint32_t v8, v9;
    struct s_144dd3390_0 *v11;
    struct s_144dd3390_0 *v13;
    uint128_t local_48;

    v1 = a3;
    v2 = sub_144dd33e0(a2->f0x0_64, a2->f0x8_64, 108, 2);
    v3 = (void *)a2->f0x0_64;
    v4 = (struct s_144dd33e0_1 *)a2->f0x8_64;
    if ((uint8_t)v2 != 0) {
        if ((uint8_t)sub_144dd33e0(v3, v4, 108, 2) == 0) {
            v5 = 0;
        } else {
            v5 = a2->f0x0_64;
        }
        return sub_141a1aa90(a1, v5);
    }
    if ((uint8_t)sub_144dd33e0(v3, v4, 2, 2) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144dd33e0(a2->f0x0_64, a2->f0x8_64, 2, 2) == 0) {
        v6 = NULL;
    } else {
        v6 = (void *)a2->f0x0_64;
    }
    v7 = v6 + 8;
    v8 = *(uint32_u *)v7;
    if (a3 == 1) {
        v9 = (v1 & 0xffffffffffffff00) | 1;
        if (v8 == 0) {
            return v9;
        }
        v10 = 0;
        do {
            local_48 = 0;
            v11 = (struct s_144dd3390_0 *)sub_144ddb100(2);
            if ((uint8_t)sub_144ffdf80(v11, *(uint32_u *)(v6 + (v10 << 2) + 12), &local_48) != 0) {
                if ((uint8_t)sub_141a1a910(a1, &local_48, 1)   == 0) {
                    return 0;
                }
            }
            v10 = v10 + 1;
        } while (v10 < *(uint32_u *)v7);
        return v9;
    }
    if (v8 == 0) {
        return 0;
    }
    v12 = 0;
    do {
        local_48 = 0;
        v13 = (struct s_144dd3390_0 *)sub_144ddb100(2);
        if ((uint8_t)sub_144ffdf80(v13, *(uint32_u *)(v6 + (v12 << 2) + 12), &local_48) == 0) goto continue_b14;
        if ((uint8_t)sub_141a1a910(a1, &local_48, v1)   != 0) {
            return (v1 & 0xffffffffffffff00) | 1;
        }
    continue_b14:
        v12 = v12 + 1;
    } while (v12 < *(uint32_u *)v7);
    return 0;
}

int32_t sub_141a1aa90(struct s_141a1aa90_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;

    if (a1->f0x644_32 != 0) {
        v1 = 0;
        for (;;) {
            v2 = sub_141a1aae0(*(uint64_u *)(a1->f0x648_64 + (v1 << 3)), a2);
            if ((uint8_t)v2 != 0) {
                return v2;
            }
            v1 = v1 + 1;
            if (v1 >= a1->f0x644_32) {
                return v2;
            }
        }
    }
    return 0;
}

int8_t sub_141a1aae0(struct s_141a1aae0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;
    struct s_141a1aae0_32 *v3;
    uint32_t v4;
    uint16_t v5;
    uint8_t v6;

    if (a1->f0x554_32 != 0) {
        v1 = 0;
        for (;;) {
            v2 = v1 << 3;
            v3 = *(ptr_u *)(a1->f0x558_64 + v2);
            v4 = v3->f0x54_32;
            if (v4 != 5) {
                if (v4 != 4) goto continue_141a1ab11;
                v5 = v3->f0x50_16;
                if ((uint8_t)sub_1451cca70(v5) == 0) goto continue_141a1ab11;
                v3 = *(ptr_u *)(a1->f0x558_64 + v2);
            }
            if (v3->f0x210_64 == a2) {
                v6 = 1;
                break;
            }
        continue_141a1ab11:
            v1 = v1 + 1;
            if (v1 >= a1->f0x554_32) {
                v6 = 0;
                break;
            }
        }
    } else {
        v6 = 0;
    }
    return v6;
}
