#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140930680.h"
#include "americas/src/sub_story/game/physics/physics_1403412a0.h"
#include "americas/src/sub_story/game/physics/physics_14074c9c0.h"
#include "americas/src/sub_story/game/audio/audio_140930820.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144da9e30.h"
#include "americas/src/sub_story/game/system/system_144e3f0d0.h"

int32_t class_14659e8d0::vf5()
{
    return sub_140930690(((struct s_14074c9e0_0 *)(((char *)((void *)this)) + 40)));
}

int32_t sub_140930690(struct s_140930690_0 *a1)
{
    struct s_140930690_32 *v1;
    int32_t v2, v6;
    uint32_t v3, v4;
    struct s_140930820_0 *v5;
    uint64_t v7;

    v1 = (struct s_140930690_32 *)a1->f0x0_64;
    v2 = v1->f0x0_32;
    if (__builtin_expect(!!(v2 > 0), 0)) {
        v3 = 0;
        v4 = v2;
        for (;;) {
            if (__builtin_expect(!!((uint8_t)sub_144da9e30(v1->f0x8_64, a1->f0x8_32, v3) == 0), 0)) {
                v5 = (struct s_140930820_0 *)a1->f0x10_64;
                sub_140930820(v5, ((void *)(sub_144e3f0d0(a1, v3))));
                v1 = (struct s_140930690_32 *)a1->f0x0_64;
                v4 = v1->f0x0_32;
            }
            v6 = v3 + 1;
            if (v6 >= (int32_t)(v4 << 4)) break;
            v3 = v6;
        }
    }
    v7 = v1->f0x8_64;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        sub_144d9c130(v7);
        v1 = (struct s_140930690_32 *)a1->f0x0_64;
    }
    v1->f0x8_64 = 0;
    *(uint64_u *)a1->f0x0_64 = 0;
    return 0;
}
