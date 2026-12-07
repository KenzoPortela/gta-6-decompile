#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3d0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/physics/physics_144890840.h"
#include "americas/src/sub_story/game/system/system_144c73470.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

uint64_t class_1467117f0::vf44()
{
    uint64_t v1, v2, v3, v4;
    uint32_t v5;
    struct s_145b3d0f0_32 *v6;

    ((struct class_1467114d0 *)((struct class_1467114d0 *)this))->vf44();
    v1 = sub_14544ed30(8, 32);
    v2 = sub_14544ed30((uint32_t)v1, 1);
    v3 = sub_14544ed30((uint32_t)v2, 2);
    v4 = sub_14544ed30((uint32_t)v3, 4);
    v5 = (uint32_t)v4 | this->f0x80_32;
    this->f0x80_32 = v5;
    v6 = (struct s_145b3d0f0_32 *)this->f0x8_64;
    if (v6->f0xa4_8 == 0) {
        v4 = sub_145b3d1a0(v6->f0x94_32, ((void *)(v6->f0x98_64)));
        if ((uint8_t)v4 == 0 && v6->f0x8c_32 == -1) {
            if (v6->f0x5c_8 != 0) {
                return v4;
            }
            return sub_140c92be0(((struct class_146707380 *)(this)), 1);
        }
    }
    this->f0x80_32 = v5 | 0x10;
    if (__builtin_expect(!!(v6->f0x5c_8 != 0), 0)) {
        return v4;
    }
    return sub_140c92be0(((struct class_146707380 *)(this)), 1);
}

int8_t sub_145b3d1a0(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v3, v5;
    bool v4;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = a1;
        v2 = (v1 << 3) - 8;
        v3 = 0;
        for (;;) {
            v4 = *(uint64_u *)(((char *)(a2)) + v3) != 0;
            v1 = (v1 & 0xffffffffffffff00) | (uint8_t)v4;
            if (v4) {
                return v1;
            }
            v5 = v3 + 8;
            if (v2 == v3) {
                return v1;
            }
            v3 = v5;
        }
    }
    return 0;
}

uint64_t class_1467114d0::vf44()
{
    sub_140a21bd0(((char *)((void *)this)) + 152);
    return sub_140a21bd0(((char *)((void *)this)) + 200);
}
