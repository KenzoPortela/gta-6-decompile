#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145307530.h"
#include "americas/src/sub_story/game/physics/physics_140575e70.h"
#include "americas/src/sub_story/game/scene/scene_1405761c0.h"
#include "americas/src/sub_story/game/scene/scene_140576380.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc5850.h"
#include "americas/src/sub_story/game/scene/scene_145307670.h"

void sub_145307530(struct s_145307530_0 *a1)
{
    uint64_t v1, v2, v5, v8;
    uint32_t v3, v9;
    void *v4, *v6;
    struct s_145307530_32 *v7;

    if (a1->f0x34_32 != 0) {
        v1 = 0;
        for (;;) {
            v2 = a1->f0x38_64 + (v1 << 3);
            sub_140576380(a1, *(uint32_u *)v2, *(uint32_u *)(v2 + 4));
            v1 = v1 + 1;
            if (v1 >= a1->f0x34_32) break;
        }
    }
    v3 = a1->f0x10_32;
    v4 = (void *)a1->f0x18_64;
    if (v3 == 0) {
        v5 = 0;
    } else {
        v6 = v4;
        v5 = 0;
        while ((~*(uint32_u *)v6 & 0x3fffff) == 0) {
            v5 = v5 + 1;
            if (v3 == v5) {
                sub_1405761c0(a1, 0); return;
            }
            v6 = v6 + 20;
        }
    }
    if ((uint32_t)v5 == v3) {
        sub_1405761c0(a1, 0); return;
    }
    v7 = v4 + (uint64_t)(uint32_t)v5 * 20;
    do {
        if ((uint8_t)sub_144e7ac10((void *)v7 + 4) != 0) {
            if ((uint8_t)sub_145307670(a1, v7->f0x0_32) == 0) {
                if ((uint8_t)sub_144fc5850(a1, v7->f0x0_32) == 0) {
                    sub_140575e70(a1, v7->f0x0_32, v7->f0x8_16, v7->f0x10_8);
                }
            }
        }
        if ((uint32_t)v5 == v3) {
            v8 = v3;
            v9 = v3;
            goto continue_b15;
        }
        v9 = (uint32_t)v5 + 1;
        for (;;) {
            if (v9 >= v3) {
                if (v9 == v3) {
                    v8 = v3;
                    v9 = v3;
                    break;
                }
            } else {
                v8 = v9;
                if ((~*(uint32_u *)(v4 + v8 * 20) & 0x3fffff) != 0) break;
            }
            v9 = v9 + 1;
        }
    continue_b15:
        v7 = v4 + v8 * 20;
        v5 = v9;
    } while ((uint64_t)v7 != (uint64_t)a1->f0x10_32 * 20 + a1->f0x18_64);
    sub_1405761c0(a1, 0); return;
}
