#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e50d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/physics/physics_140038160.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/physics/physics_144da62a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144da62d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8d90.h"
#include "americas/src/sub_story/game/system/system_144ec4dc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1425e50d0(struct s_1425e50d0_0 *a1, void *a2)
{
    uint64_t v1, v2;

    if (a1 != NULL) {
        sub_140038160(a2, a1);
        if (a1->f0x8_16 != 0) {
            v1 = 0;
            v2 = 0;
            do {
                sub_1425e5120(((void *)(a1->f0x0_64 + v1)));
                v2 = v2 + 1;
                v1 = v1 + 8;
            } while (v2 < a1->f0x8_16);
        }
    }
    return;
}

void sub_1425e5120(void *a1)
{
    uint64_t v1, v4, v5;
    void *v2;
    struct s_144db8d90_0 *v3;
    struct s_1425e5240_0 *v6;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL || *(uint64_u *)a1 == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)v2));
    if ((uint8_t)sub_144db8d90(v3, ((uint64_t)(a1))) == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v4 = *(uint64_u *)a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v5 = v4;
    } else {
        sub_1455db994();
        v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)*(uint64_u *)v1));
        v5 = *(uint64_u *)a1;
    }
    v6 = (struct s_1425e5240_0 *)(v4 + sub_144da62d0(v3, v5));
    *(ptr_u *)a1 = v6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = ((struct s_140038110_0 *)(*(ptr_u *)a1));
    }
    sub_1425e5240(v6, ((void *)(*(uint64_u *)v1))); return;
}

void sub_1425e5240(struct s_1425e5240_0 *a1, void *a2)
{
    uint64_t v1, v2;

    if (a1 != NULL) {
        sub_140038160(((void *)(*(uint64_u *)a2)), a1);
        if (a1->f0x8_16 != 0) {
            v1 = 0;
            v2 = 0;
            do {
                sub_1425e52a0(((struct s_140038110_0 *)(a1->f0x0_64 + v1)), a2);
                v2 = v2 + 1;
                v1 = v1 + 16;
            } while (v2 < a1->f0x8_16);
        }
    }
    return;
}

void sub_1425e52a0(struct s_1425e52a0_0 *a1, void *a2)
{
    uint64_t v1, v2;

    if (a1 != NULL) {
        sub_140038160(((void *)(*(uint64_u *)a2)), a1);
        if (a1->f0x8_16 != 0) {
            v1 = 0;
            v2 = 0;
            do {
                sub_1425e5300(((struct s_140038110_0 *)(a1->f0x0_64 + v1)), a2);
                v2 = v2 + 1;
                v1 = v1 + 16;
            } while (v2 < a1->f0x8_16);
        }
    }
    return;
}

void sub_1425e5300(struct s_1425e5300_0 *a1, void *a2)
{
    uint64_t v1, v2;

    if (a1 != NULL) {
        sub_140038160(((void *)(*(uint64_u *)a2)), a1);
        if (a1->f0x8_16 != 0) {
            v1 = 0;
            v2 = 0;
            do {
                sub_1425e5360(((void *)(a1->f0x0_64 + v1)), a2);
                v2 = v2 + 1;
                v1 = v1 + 24;
            } while (v2 < a1->f0x8_16);
        }
    }
    return;
}

void sub_1425e5360(void *a1, void *a2)
{
    struct class_1461e0360 *v1;

    if (a1 == NULL) {
        return;
    }
    if (*(uint64_u *)a1 != 0) {
        sub_144da62a0(((void *)(*(uint64_u *)a2)), a1);
        v1 = ((struct class_1461e0360 *)(*(ptr_u *)a1));
        if (v1 != NULL) {
            ((struct class_1461e0360 *)(v1))->ctor_2(a2);
        }
    }
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)(a1)) + 8); return;
}
