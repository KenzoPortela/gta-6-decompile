#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144f5dfb0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140962eb0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/peds/peds_144f80ef0.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"

void class_14633bda0::vf3(uint8_t a2, uint8_t a3)
{
    if (a2 != 8) {
        return;
    }
    sub_144f5dfc0(this, a3); return;
}

void sub_144f5dfc0(struct class_14633bda0 *a1, uint8_t a2)
{
    void *v1, *v6, *v8, *v9;
    struct s_144f5dfc0_35 *v2;
    struct s_144e4e3b0_0 *v3;
    uint64_t v4;
    struct s_144e4e3b0_3 *v5;
    struct s_144f5dfc0_37 *v7;
    struct s_144f5dfc0_33 *v10;

    if (a2 == 0) {
        if ((uint8_t)sub_144f80ef0(a1->f0x28_32) == 0) {
            return;
        }
        if (a1->f0x18_64 == 0) {
            return;
        }
        v1 = (void *)a1->f0x8_64;
        v2 = ((struct s_140003340_34 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 25) << 3) + 160) + 24)));
        v3 = ((struct s_14003bdc0_0 *)(((char *)((void *)v2)) + (uint64_t)v2->f0x10_32 * 48 + 24));
        sub_144ff7ca0(v3, 0x8f32e8e5);
        v4 = 0x6036e86c;
        v5 = (struct s_144e4e3b0_3 *)a1->f0x18_64;
    } else {
        if (a2 == 2) {
            if (__builtin_expect(!!((uint8_t)sub_144f80ef0(a1->f0x28_32) == 0), 1)) {
                return;
            }
            v6 = (void *)a1->f0x8_64;
            v7 = ((struct s_140003340_34 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v6)) + ((uint64_t)*(uint8_t *)(((char *)(v6)) + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 27) << 3) + 160) + 24)));
            v8 = ((char *)((void *)v7)) + (uint64_t)v7->f0x10_32 * 48 + 24;
            sub_144ff7ca0(((struct s_14003bdc0_0 *)(v8)), 0xb5ca185b);
            if (a1->f0x18_64 == 0) {
                return;
            }
            sub_144ff7ca0(((struct s_14003bdc0_0 *)(v8)), 0x632cc77a); return;
        }
        if (a2 != 1) {
            return;
        }
        if ((uint8_t)sub_144f80ef0(a1->f0x28_32) == 0) {
            return;
        }
        if (a1->f0x20_64 == 0) {
            return;
        }
        v9 = (void *)a1->f0x8_64;
        v10 = ((struct s_140003340_34 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v9)) + ((uint64_t)*(uint8_t *)(((char *)(v9)) + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 26) << 3) + 160) + 24)));
        v3 = ((struct s_14003bdc0_0 *)(((char *)((void *)v10)) + (uint64_t)v10->f0x10_32 * 48 + 24));
        sub_144ff7ca0(v3, 0xb5ca185b);
        v4 = 0xdcaaa97b;
        v5 = (struct s_144e4e3b0_3 *)a1->f0x20_64;
    }
    sub_144e4e170(v3, v4, v5); return;
}
