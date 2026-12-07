#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143b64440.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_1412db420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143b64440(uint64_t a1, struct s_143b64440_1 *a2)
{
    uint16_t v1;
    void *v2, *v5, *v6;
    uint64_t v3, v4, v7;

    v1 = a2->f0x12_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = (uint64_t)v1 * 0xffffffffffffffe8;
    v4 = 8;
    for (;;) {
        v5 = v2 + v4;
        sub_143b644b0(v5);
        v6 = v5 + 8;
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        *(uint32_u *)v5 = 0;
        *(uint64_u *)v6 = 0;
        if (v3 + v4 != -16) {
            v4 = v4 + 24;
        } else {
            break;
        }
    }
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}

void sub_143b644b0(struct s_143b644b0_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v6, *v7, *v9, *v11;
    uint64_t v3, v5, v8, v10, v12;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 1168 + (uint64_t)v2;
    v4 = v2 + 80;
    do {
        v5 = 0;
        v6 = v4;
        do {
            v7 = v2 + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b11;
            *(uint8_t *)v7 = 128;
            *(uint32_u *)(v6 - 4) = 0;
            v8 = *(uint64_u *)v6;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(v6 - 8) = 0;
            *(uint64_u *)v6 = 0;
            *(uint32_u *)(v6 - 20) = 0;
            v9 = v6 - 16;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)(v6 - 24) = 0;
            *(uint64_u *)v9 = 0;
            *(uint32_u *)(v6 - 36) = 0;
            v11 = v6 - 32;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)(v6 - 40) = 0;
            *(uint64_u *)v11 = 0;
        continue_b11:
            v5 = v5 + 1;
            v6 = v6 + 72;
        } while (v5 != 16);
        v2 = v2 + 1168;
        v4 = v4 + 1168;
    } while ((uint64_t)v2 != v3);
    a1->f0x4_32 = 0;
    return;
}

struct class_14659e650 *sub_143b64590(void)
{
    return *(ptr_u *)&g_146c0c2d8;
}

void sub_143b645a0(uint64_t a1, struct s_143b645a0_1 *a2)
{
    uint64_t v1;

    sub_143b644b0(a2);
    v1 = a2->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
