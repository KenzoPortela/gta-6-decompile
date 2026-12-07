#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420b6c70.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/control/control_141611cd0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_1420b6c70(void *a1)
{
    uint64_t rdi;
    struct s_1420b6c70_32 *v1;
    uint64_t v2, v3, v4, v8;
    struct s_1420b6c70_33 *v5;
    struct s_1420b6c70_34 *v6;
    bool v7;

    sub_140004b40(&g_149a36d00);
    v1 = *(ptr_u *)&g_149a38c10;
    if ((void *)v1 == &g_149a36d20) {
        v2 = 0;
    } else {
        v3 = 0;
        for (;;) {
            rdi = (rdi & 0xffffffffffffff00) | 1;
            if (v1 == a1) {
                sub_144d9dab0(&g_149a36d00);
                return rdi;
            }
            v1 = (struct s_1420b6c70_32 *)v1->f0x1ef0_64;
            v2 = (uint32_t)(v3 + 1);
            if ((((void *)v1 == &g_149a36d20) | ((uint32_t)v3 > 10)) != 1) {
                v3 = v2;
            } else {
                break;
            }
        }
    }
    if ((int32_t)v2 > 11) {
        v4 = (uint32_t)v2;
    } else {
        v5 = *(ptr_u *)&g_149a3abb0;
        if ((void *)v5 == &g_149a38cc0) {
            v4 = (uint32_t)v2;
        } else {
            for (;;) {
                rdi = (rdi & 0xffffffffffffff00) | 1;
                if (v5 == a1) {
                    sub_144d9dab0(&g_149a36d00);
                    return rdi;
                }
                v5 = (struct s_1420b6c70_33 *)v5->f0x1ef0_64;
                v4 = (uint32_t)(v2 + 1);
                if ((((void *)v5 == &g_149a38cc0) | ((uint32_t)v2 > 10)) != 1) {
                    v2 = v4;
                } else {
                    break;
                }
            }
        }
    }
    if ((int32_t)v4 > 11) {
        rdi = 0;
        sub_144d9dab0(&g_149a36d00);
        return rdi;
    }
    v6 = *(ptr_u *)&g_149a3cb50;
    if ((void *)v6 == &g_149a3ac60) {
        rdi = 0;
        sub_144d9dab0(&g_149a36d00);
        return rdi;
    }
    rdi = 0;
    for (;;) {
        v7 = v6 == a1;
        rdi = (rdi & 0xffffffffffffff00) | (uint8_t)v7;
        if (v7) {
            sub_144d9dab0(&g_149a36d00);
            return rdi;
        }
        v6 = (struct s_1420b6c70_34 *)v6->f0x1ef0_64;
        v8 = (uint32_t)(v4 + 1);
        if ((((void *)v6 == &g_149a3ac60) | ((uint32_t)v4 > 10)) == 1) {
            sub_144d9dab0(&g_149a36d00);
            return rdi;
        }
        v4 = v8;
    }
}
