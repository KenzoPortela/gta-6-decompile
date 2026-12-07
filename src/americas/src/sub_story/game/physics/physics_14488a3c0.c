#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14488a3c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/script/script_14487b590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14488a3c0(struct s_14488a3c0_0 *a1, struct class_146687200 *a2)
{
    void *v1;
    uint32_t v2, v6, v7;
    uint64_t v3, v4, v5, v8;

    if (a2 == NULL) {
        return;
    }
    v1 = (void *)a1->f0xb98_64;
    v2 = a1->f0xb94_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            if (*(uint64_u *)(v1 + v4) == (uint64_t)a2) {
                return;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    if (v2 != a1->f0xb90_32) {
        v5 = v2;
    } else {
        v6 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
        v7 = a1->f0xb94_32;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            memcpy(v1, a1->f0xb98_64, (uint64_t)v7 << 3);
        }
        v8 = a1->f0xb98_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0xb98_64 = (uint64_t)v1;
        a1->f0xb90_32 = v6;
        v5 = a1->f0xb94_32;
    }
    a1->f0xb94_32 = (uint32_t)v5 + 1;
    *(ptr_u *)(v1 + (v5 << 3)) = a2;
    return;
}
