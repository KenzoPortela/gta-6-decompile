#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14159b2f0.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e2280.h"
#include "americas/src/sub_story/game/scene/scene_14159b490.h"
#include "americas/src/sub_story/game/scene/scene_14159b6c0.h"
#include "americas/src/sub_story/game/scene/scene_1422f2510.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1461b1040::vf8()
{
    struct s_14159b6c0_0 *v1;
    struct s_14159b2f0_32 *v2;

    v1 = (struct s_14159b6c0_0 *)sub_14159b330();
    v2 = (struct s_14159b2f0_32 *)sub_14159b6c0(v1, this->f0x18_32);
    if (v2 == NULL || v2->f0x1d_8 != 0) {
        return;
    }
    sub_14159b340(v2); return;
}

void *sub_14159b330(void)
{
    return *(ptr_u *)&g_1474fa590;
}

void sub_14159b340(struct s_14159b340_0 *a1)
{
    struct s_14159b3d0_0 *v1, *v2;
    struct s_14159b3d0_0 *v3, *v4;

    v1 = (struct s_14159b3d0_0 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14159b3d0(v1) == 0) {
        v2 = (struct s_14159b3d0_0 *)a1->f0x8_64;
        if (v2 != NULL) {
            sub_1422f2510(v2);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56);
        }
        a1->f0x8_64 = 0;
    }
    v3 = (struct s_14159b3d0_0 *)a1->f0x10_64;
    if (v3 == NULL) {
        a1->f0x1d_8 = 1;
        return;
    }
    if ((uint8_t)sub_14159b3d0(v3) == 0) {
        v4 = (struct s_14159b3d0_0 *)a1->f0x10_64;
        if (v4 != NULL) {
            sub_1422f2510(v4);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 56);
        }
        a1->f0x10_64 = 0;
    }
    a1->f0x1d_8 = 1;
    return;
}

int32_t sub_14159b3d0(struct s_14159b3d0_0 *a1)
{
    uint64_t rdi;
    void *v1, *v2, *v4, *v6;
    uint32_t v3, v7, v8;
    struct s_14159b490_0 *v5;

    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 11))(v1)   == 0) {
            return 0;
        }
    }
    v2 = (void *)a1->f0x18_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 8))(v2)   == 0) {
        return 0;
    }
    v3 = (rdi & 0xffffffffffffff00) | 1;
    if (a1->f0x2c_32 == 0) {
        return v3;
    }
    v4 = (void *)a1->f0x30_64;
    for (;;) {
        v5 = ((struct s_1403c2530_0 *)(*(ptr_u *)v4));
        sub_14159b490(v5, a1);
        if ((uint8_t)sub_14159b3d0(((struct s_14159b3d0_0 *)(v5)))   == 0) {
            sub_1422f2510(((struct s_14159b3d0_0 *)(v5)));
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 56);
            v6 = ((char *)(v4)) + 8;
            memmove(v4, v6, ((uint64_t)a1->f0x2c_32 << 3) + a1->f0x30_64 - (uint64_t)v6);
            v7 = a1->f0x2c_32 - 1;
            a1->f0x2c_32 = v7;
            v8 = v7;
        } else {
            v8 = a1->f0x2c_32;
            v4 = ((char *)(v4)) + 8;
        }
        if ((uint64_t)v4 == ((uint64_t)v8 << 3) + a1->f0x30_64) {
            return v3;
        }
    }
}
