#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143336ad0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/streaming/streaming_1433369c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143336ad0(uint64_t a1, void *a2)
{
    sub_143336ae0(a2 + 16); return;
}

void sub_143336ae0(struct s_143336ae0_0 *a1)
{
    struct s_1433369c0_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1433369c0_0 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 5;
        do {
            sub_1433369c0(v1);
            v1 = (void *)v1 + 32;
            v3 = v3 - 32;
        } while (v3 != 0);
        v1 = (struct s_1433369c0_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

struct s_143336b40_0 *sub_143336b40(struct s_143336b40_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x4_16 = 1;
    a1->f0x6_8 = 0;
    *(uint128_u *)((void *)a1 + 8) = 0;
    return a1;
}

struct class_14659e650 *sub_143336b60(void)
{
    return *(ptr_u *)&g_146b12ad0;
}

struct s_143336b40_0 *sub_143336b70(void)
{
    struct s_143336b40_0 *v1;

    v1 = (struct s_143336b40_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        sub_143336b40(v1);
    }
    return v1;
}

void sub_143336ba0(uint64_t a1, struct s_143336b40_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143336b40(a2); return;
}

void sub_143336bb0(uint64_t a1, void *a2)
{
    sub_143336ae0(a2 + 8); return;
}
