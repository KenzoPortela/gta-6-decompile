#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144ea2f50.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/physics/physics_140062b90.h"
#include "americas/src/sub_story/game/physics/physics_1448a5940.h"

uint64_t sub_144ea2f50(struct s_144ea2f50_0 *a1, uint64_t a2)
{
    uint8_t v1, v3;
    struct s_144ea2fb0_0 *v2;

    v1 = ((uint8_t)a2 << 3) | (a1->f0xd5_8 & 0xf3) | 4;
    a1->f0xd5_8 = v1;
    v2 = (struct s_144ea2fb0_0 *)a1->f0x90_64;
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v2 = (struct s_144ea2fb0_0 *)sub_144ea2fb0(v2);
        a1->f0x90_64 = 0;
        v3 = a1->f0xd5_8;
    }
    a1->f0xd5_8 = v3 & 0xfb;
    return (uint64_t)v2;
}

uint64_t sub_144ea2fb0(struct s_144ea2fb0_0 *a1)
{
    int32_t v1, v4, v7;
    uint64_t v2, v5, v8, v10;
    struct s_144ea2fb0_0 *v3, *v6, *v9;

    for (;;) {
        v1 = a1->f0x18_32;
        v2 = (uint64_t)(uint32_t)v1 & 0x7fffffff;
        if (v2 != 0) {
            v3 = (struct s_144ea2fb0_0 *)(v2 + *(uint64_u *)(v1 < 0 ? (uint64_t)&g_149fe64f0 : (uint64_t)&g_149fe5f78));
            a1->f0x18_32 = 0;
            a1 = v3;
        } else {
            a1->f0x18_32 = 0;
            v4 = a1->f0x1c_32;
            v5 = (uint64_t)(uint32_t)v4 & 0x7fffffff;
            if (__builtin_expect(!!(v5 != 0), 0)) {
                if (v4 < 0) {
                    v6 = (struct s_144ea2fb0_0 *)(v5 + *(uint64_u *)&g_149fe64f0);
                } else {
                    v6 = (struct s_144ea2fb0_0 *)(v5 + *(uint64_u *)&g_149fe5f78);
                }
            } else {
                v6 = NULL;
            }
            v7 = a1->f0x20_32;
            v8 = (uint64_t)(uint32_t)v7 & 0x7fffffff;
            if (__builtin_expect(!!(v8 == 0), 0)) {
                v9 = NULL;
            } else if (v7 < 0) {
                v9 = (struct s_144ea2fb0_0 *)(v8 + *(uint64_u *)&g_149fe64f0);
            } else {
                v9 = (struct s_144ea2fb0_0 *)(v8 + *(uint64_u *)&g_149fe5f78);
            }
            v10 = VCALL(a1, 0)(a1, 1);
            if (((uint64_t)v6 | (uint64_t)v9) == 0) {
                return v10;
            }
            a1 = v6 == NULL ? v9 : v6;
        }
    }
}
