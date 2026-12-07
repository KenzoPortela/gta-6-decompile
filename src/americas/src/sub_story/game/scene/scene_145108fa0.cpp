#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145108fa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1402297e0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/physics/physics_1448087f0.h"
#include "americas/src/sub_story/game/audio/audio_14480dad0.h"
#include "americas/src/sub_story/game/physics/physics_144da62a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144da62d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8d90.h"
#include "americas/src/sub_story/game/physics/physics_144e774d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145108fa0(void *a1)
{
    uint64_t v1, v4, v5;
    void *v2;
    struct s_144db8d90_0 *v3;
    struct class_14667f0c0 *v6;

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
    v6 = (struct class_14667f0c0 *)(v4 + sub_144da62d0(v3, v5));
    *(ptr_u *)a1 = v6;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v6 = ((struct class_14667f0c0 *)(*(ptr_u *)a1));
    }
    sub_1451090d0(v6, ((void *)(*(uint64_u *)v1))); return;
}

void sub_1451090d0(struct class_14667f0c0 *a1, void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)(((char *)(sub_145109140(a1->f0x8_32))) + 24);
    if (v1 == (uint64_t)sub_145109160) {
        sub_145109160(a2, ((struct class_14667f140 *)(a1))); return;
    }
    if (v1 != (uint64_t)sub_1402541e0) {
        ((fn_t)v1)(a2, a1); return;
    }
    sub_1402541e0(a2, a1); return;
}

void *sub_145109140(int32_t a1)
{
    if (__builtin_expect(!!(a1 > 2), 0)) {
        return NULL;
    }
    return *(ptr_u *)(*(uint64_u *)&g_149e4f6d8 + ((uint64_t)(uint32_t)a1 << 3));
}

struct class_14667f140 *sub_145109160(void *a1, struct class_14667f140 *a2)
{
    if (a2 == NULL) {
        return a2;
    }
    return ((struct class_14667f140 *)(a2))->ctor_3(a1);
}

struct class_14667f140 *class_14667f140::ctor_3(void *a2)
{
    uint64_t v1, v2;

    ((struct class_14667f040 *)((struct class_14667f040 *)this))->ctor();
    this->vt = ((struct class_14667f140_vtbl *)((void *)&g_14667f140));
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 16);
    if (this->f0x18_16 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_144e774d0(((void *)(this->f0x10_64 + v1)), ((void *)(*(uint64_u *)a2)));
            v2 = v2 + 1;
            v1 = v1 + 32;
        } while (v2 < this->f0x18_16);
    }
    return this;
}
