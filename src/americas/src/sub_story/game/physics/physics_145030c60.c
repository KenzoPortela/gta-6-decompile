#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145030c60.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/audio/audio_141cd7940.h"
#include "americas/src/sub_story/game/physics/physics_144896580.h"

void sub_145030c60(struct s_145030c60_0 *a1)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&a1->f0x770_32, 0xffffffff);
    if (v1 == 1) {
        sub_145030c70(a1); return;
    }
    return;
}

void sub_145030c70(struct s_145030c70_0 *a1)
{
    uint32_t v1;

    a1->f0x770_32 = 0xffffffff;
    if (a1->f0x0_64 != 0) {
        sub_145030cb0(a1);
    }
    a1->f0x76c_32 = 0;
    v1 = atomic_add32((uint64_t)&g_149fd6b10, 0xffffffff);
    sub_145030cf0(a1); return;
}

uint64_t sub_145030cb0(struct s_145030cb0_0 *a1)
{
    a1->f0x0_64 = 0;
    return sub_145030cd0(a1->f0x688_64);
}

uint64_t sub_145030cd0(uint64_t a1)
{
    uint64_t v1, v2;

    v1 = (uint64_t)1 << ((uint8_t)(((uint32_t)a1 + 0xb601a440) >> 3) & 0x3f);
    v2 = atomic_or64((uint64_t)&g_149fe5f00, v1);
    return v1;
}

void sub_145030cf0(void *a1)
{
    uint64_t v1, v2, v3, v7;
    uint32_t v4, v5;
    bool v6;

    for (;;) {
        v1 = *(uint32_u *)&g_149fe5a20;
        for (;;) {
            v2 = (uint32_t)v1 & 0x1f;
            v3 = (v2 << 2) + (uint64_t)g_149fe5a28;
            if (*(uint32_u *)v3 != (uint32_t)v1) break;
            v4 = v1 + 1;
            v5 = atomic_cas32((uint64_t)&g_149fe5a20, (uint32_t)v1, v4);
            v6 = (uint32_t)v1 == v5;
            v7 = v6 ? (uint64_t)(uint32_t)v1 : (uint64_t)v5;
            if ((uint32_t)v1 == (uint32_t)v7) {
                *(ptr_u *)(g_149fe5aa8 + (v2 << 3)) = a1;
                *(uint32_u *)v3 = v4;
                return;
            }
            v1 = v7;
        }
    }
}
