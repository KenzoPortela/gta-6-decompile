#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14157d2a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_1400092e0.h"
#include "americas/src/sub_story/game/physics/physics_140038160.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/streaming/streaming_14156c110.h"
#include "americas/src/sub_story/game/physics/physics_142115880.h"
#include "americas/src/sub_story/game/animation/crFrameFilters.h"
#include "americas/src/sub_story/game/streaming/streaming_144da62d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8d90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14157d2a0(void *a1)
{
    uint64_t v1, v4, v5;
    void *v2;
    struct s_144db8d90_0 *v3;
    struct s_14157d3d0_0 *v6;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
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
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)*(uint64_u *)v1));
        v5 = *(uint64_u *)a1;
    } else {
        v5 = v4;
    }
    v6 = (struct s_14157d3d0_0 *)(v4 + sub_144da62d0(v3, v5));
    *(ptr_u *)a1 = v6;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v6 = ((struct s_140003340_34 *)(*(ptr_u *)a1));
    }
    sub_14157d3d0(v6, *(uint64_u *)v1); return;
}

void sub_14157d3d0(struct s_14157d3d0_0 *a1, uint64_t a2)
{
    ((fn_t)*(uint64_u *)(((char *)(sub_14157d410(a1->f0x10_32))) + 24))(a1, a2); return;
}

void sub_14157d400(struct class_14667a960 *a1, void *a2)
{
    if (a1 != NULL) {
        ((struct class_14667a960 *)(a1))->ctor(a2); return;
    }
    return;
}

void *sub_14157d410(int32_t a1)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;
    int32_t v6;

    if (a1 <= 15) {
        return *(ptr_u *)(*(uint64_u *)&g_149e4e880 + ((uint64_t)(uint32_t)a1 << 3));
    }
    v1 = *(uint16_u *)&g_149e4e888;
    if (__builtin_expect(!!(v1 < 17), 0)) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_149e4e880;
    v3 = (uint64_t)v1 - 17;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(((char *)(v2)) + (v4 << 3) + 128);
        v6 = *(uint32_u *)v5;
        if (v6 == a1) break;
        if (v6 > a1) {
            return NULL;
        }
        if (v3 == v4) {
            v5 = NULL;
            break;
        }
        v4 = v4 + 1;
    }
    return v5;
}

struct class_14667a960 *class_14667a960::ctor(void *a2)
{
    uint64_t v1, v2;

    ((struct class_14667a2e0 *)((struct class_14667a2e0 *)this))->ctor(a2);
    this->vt = ((struct class_14667a960_vtbl *)((void *)&g_14667a960));
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 40);
    if (this->f0x30_16 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_1447a8f00(((void *)(this->f0x28_64 + v1)), a2);
            v2 = v2 + 1;
            v1 = v1 + 48;
        } while (v2 < this->f0x30_16);
    }
    this->f0x38_8 = 0;
    this->f0xc_32 = this->f0xc_32 ^ 0x55f5b477;
    sub_14156c110(this);
    return this;
}
