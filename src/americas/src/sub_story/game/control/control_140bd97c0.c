#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140bd97c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/physics/physics_144da62a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144da62d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8d90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140bd97c0(void *a1)
{
    uint64_t v1, v4, v5;
    void *v2;
    struct s_144db8d90_0 *v3;
    struct s_140bd9900_0 *v6;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (__builtin_expect(!!(v2 == NULL || *(uint64_u *)a1 == 0), 1)) {
        *(uint64_u *)a1 = 0;
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = *(ptr_u *)v2;
    if ((uint8_t)sub_144db8d90(v3, a1) == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v4 = *(uint64_u *)a1;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(ptr_u *)*(uint64_u *)v1;
        v5 = *(uint64_u *)a1;
    } else {
        v5 = v4;
    }
    v6 = (struct s_140bd9900_0 *)(v4 + sub_144da62d0(v3, v5));
    *(ptr_u *)a1 = v6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(ptr_u *)a1;
    }
    sub_140bd98f0(v6, *(uint64_u *)v1); return;
}

void sub_140bd98f0(struct s_140bd9900_0 *a1, void *a2)
{
    if (a1 != NULL) {
        sub_140bd9900(a1, a2); return;
    }
    return;
}

struct s_140bd9900_0 *sub_140bd9900(struct s_140bd9900_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    sub_144da62a0(*(uint64_u *)a2, (void *)a1 + 40);
    sub_144da62a0(*(uint64_u *)a2, (void *)a1 + 56);
    v1 = a1->f0x34_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x38_64;
        v3 = (uint64_t)v1 << 6;
        do {
            sub_140bd9970(v2, a2);
            v2 = v2 + 64;
            v3 = v3 - 64;
        } while (v3 != 0);
    }
    sub_140bd99f0((void *)a1 + 64, a2);
    return a1;
}

void sub_140bd9970(void *a1, void *a2)
{
    if (a1 != NULL) {
        sub_140bd9980(a1, a2); return;
    }
    return;
}

void *sub_140bd9980(void *a1, void *a2)
{
    sub_140bd99c0(a1, a2);
    sub_144da62a0(*(uint64_u *)a2, a1 + 40);
    sub_144da62a0(*(uint64_u *)a2, a1 + 56);
    return a1;
}

void *sub_140bd99c0(void *a1, void *a2)
{
    sub_144da62a0(*(uint64_u *)a2, a1 + 8);
    sub_144da62a0(*(uint64_u *)a2, a1 + 24);
    return a1;
}

void *sub_140bd99f0(void *a1, void *a2)
{
    sub_144da62a0(*(uint64_u *)a2, a1 + 8);
    sub_144da62a0(*(uint64_u *)a2, a1 + 24);
    sub_144da62a0(*(uint64_u *)a2, a1 + 40);
    sub_144da62a0(*(uint64_u *)a2, a1 + 56);
    return a1;
}
