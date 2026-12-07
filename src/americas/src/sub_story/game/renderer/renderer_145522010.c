#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145522010.h"
#include "americas/src/sub_story/game/physics/physics_140293fd0.h"
#include "americas/src/sub_story/game/animation/animation_140fad9a0.h"
#include "americas/src/sub_story/game/scene/scene_141585b70.h"
#include "americas/src/sub_story/game/renderer/renderer_144060670.h"

int32_t sub_145522010(struct s_145522010_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t rsi;
    struct s_145522010_33 *v1;
    uint8_t v2, v6;
    bool v3;
    struct s_145522010_32 *v4;
    uint32_t v5;

    v1 = (struct s_145522010_33 *)a5;
    v2 = a1->f0x28_8;
    v3 = v2 != 1;
    if (((a4 == 0) | v3) == 0) {
        a1->f0x29_8 = 1;
        a1->f0x25_8 = 1;
    }
    v4 = (struct s_145522010_32 *)v1->f0x8_64;
    v5 = (rsi & 0xffffffffffffff00) | 1;
    v6 = v4->f0x1d_8;
    if ((uint32_t)((uint64_t)v6 - 6) < 3) {
        if (v2 != 0) {
            if (v3) {
                return v5;
            }
            if (*(uint64_u *)a2 != 0) {
                a1->f0x29_8 = 1;
                a1->f0x25_8 = 1;
                v4 = (struct s_145522010_32 *)v1->f0x8_64;
            }
            if ((uint32_t)sub_144060670(v4, a1->f0x8_64) != 0) {
                a1->f0x29_8 = 1;
                a1->f0x25_8 = 1;
            }
        } else {
            *(uint64_u *)a2 = 0;
            sub_141585b70(v1->f0x8_64, a1->f0x8_64, 0);
        }
    } else {
        if (v6 != 3) {
            return v5;
        }
        if (v2 == 1) {
            if (*(uint64_u *)a2 != 0) {
                a1->f0x29_8 = 1;
                a1->f0x25_8 = 1;
            }
        } else if (v2 == 0) {
            *(uint64_u *)a2 = 0;
        }
        v5 = 0;
    }
    return v5;
}
