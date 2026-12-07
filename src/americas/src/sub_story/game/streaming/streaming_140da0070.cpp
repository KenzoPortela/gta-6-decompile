#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140da0070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14011ca30.h"
#include "americas/src/sub_story/game/physics/physics_144817790.h"
#include "americas/src/sub_story/game/streaming/streaming_144da62d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8d90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140da0070(void *a1)
{
    uint64_t v1, v4, v5;
    void *v2;
    struct s_144db8d90_0 *v3;
    struct s_140da01a0_0 *v6;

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
    v6 = (struct s_140da01a0_0 *)(v4 + sub_144da62d0(v3, v5));
    *(ptr_u *)a1 = v6;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v6 = ((struct s_14011ca30_32 *)(*(ptr_u *)a1));
    }
    sub_140da01a0(v6, *(uint64_u *)v1); return;
}

void sub_140da01a0(struct s_140da01a0_0 *a1, uint64_t a2)
{
    ((fn_t)*(uint64_u *)(((char *)(sub_140da01e0(a1->f0xe_8))) + 24))(a2, a1); return;
}

void sub_140da01d0(uint64_t a1, struct class_14667fdc0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14667fdc0 *)(a2))->ctor(); return;
}

void *sub_140da01e0(uint8_t a1)
{
    if (__builtin_expect(!!(a1 > 6), 0)) {
        return NULL;
    }
    return *(ptr_u *)(*(uint64_u *)&g_149e4fbc8 + ((uint64_t)a1 << 3));
}

struct class_14667fdc0 *class_14667fdc0::ctor()
{
    ((struct class_14667fd30 *)((struct class_14667fd30 *)this))->ctor_2();
    this->vt = ((struct class_14667fdc0_vtbl *)((void *)&g_14667fdc0));
    return this;
}
