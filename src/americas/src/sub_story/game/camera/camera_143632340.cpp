#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143632340.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/peds/peds_1402d9490.h"
#include "americas/src/sub_story/game/camera/camera_1436308f0.h"

uint64_t class_146481c70::vf23(struct s_14006be10_32 *a2)
{
    struct s_143632340_32 *v1;
    uint32_t v2;
    void *v3, *v5;
    uint64_t v4, v6, v7, v8;
    uint8_t local_98[15];
    uint8_t local_89[89];

    v1 = (struct s_143632340_32 *)this->f0x58_64;
    v2 = v1->f0x8c_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x90_64;
        v4 = (uint64_t)v2 << 3;
        v5 = (void *)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
        v6 = 0;
        do {
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)a2->f0x50_64))(v5, *(uint64_u *)(((char *)(v3)) + v6))   != 0) goto L_b7;
            v6 = v6 + 8;
        } while (v4 != v6);
    }
    v7 = a2->f0x58_64;
    if (v7 != 0) {
        ((fn_t)v7)((uint64_t)local_89 & 0xfffffffffffffff0, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    *(uint64_u *)&local_89[65] = a2->f0x50_64;
    *(uint64_u *)&local_89[73] = v7;
    *(uint64_u *)&local_89[81] = a2->f0x60_64;
    ((struct class_14647c600 *)((struct class_14647c600 *)this))->vf23(((struct s_1402432d0_32 *)(local_98)));
L_b7:
    v8 = a2->f0x60_64;
    if (__builtin_expect(!!(v8 != 0), 1)) {
        v8 = ((fn_t)v8)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    return v8;
}
