#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140673a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140324ef0.h"
#include "americas/src/sub_story/game/network/network_14054bf10.h"
#include "americas/src/sub_story/game/task/ai_14055dce0.h"
#include "americas/src/sub_story/game/physics/physics_14269a8c0.h"
#include "americas/src/sub_story/game/physics/physics_14269be30.h"
#include "americas/src/sub_story/game/streaming/streaming_144da62d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8d90.h"
#include "americas/src/sub_story/game/audio/audio_144e65220.h"
#include "americas/src/sub_story/game/physics/physics_144e774d0.h"
#include "americas/src/sub_story/game/task/ai_1452fc3f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1462090c0 *class_1462090c0::ctor(void *a2)
{
    uint64_t v1, v2;

    ((struct class_1466236a0 *)((struct class_1466236a0 *)this))->ctor_2(a2);
    this->vt = ((struct class_1462090c0_vtbl *)((void *)&g_1462090c0));
    sub_144e65220(((char *)((void *)this)) + 192);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (__builtin_expect(!!(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0), 0)) {
        this->f0xc9_8 = 0;
    }
    sub_140673af0(((char *)((void *)this)) + 208);
    sub_144e774d0(((char *)((void *)this)) + 232, ((void *)(*(uint64_u *)a2)));
    sub_140324ef0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 240);
    if (__builtin_expect(!!(this->f0xf8_16 != 0), 0)) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            sub_14269bd10(((void *)(this->f0xf0_64 + v1)));
            v2 = v2 + 1;
            v1 = v1 + 8;
            if (v2 >= this->f0xf8_16) break;
        }
    }
    if ((this->f0xc9_8 & 1) != 0) {
        sub_1452fc690(((char *)((void *)this)) + 264);
    }
    return this;
}

void *sub_140673af0(void *a1)
{
    sub_140673bf0(a1);
    sub_140673b10(((char *)(a1)) + 16);
    return a1;
}

void sub_140673b10(void *a1)
{
    uint64_t v1;
    void *v2;
    struct s_144db8d90_0 *v3;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        *(uint64_u *)a1 = 0;
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)v2));
    if ((uint8_t)sub_144db8d90(v3, ((uint64_t)(a1))) != 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)*(uint64_u *)v1));
        }
        sub_140324ef0(v3, a1); return;
    }
    *(uint64_u *)a1 = 0;
    return;
}

void sub_140673bf0(void *a1)
{
    uint64_t v1, v4, v5;
    void *v2, *v6;
    struct s_144db8d90_0 *v3;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (__builtin_expect(!!(v2 == NULL || *(uint64_u *)a1 == 0), 1)) {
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
    v6 = (void *)(v4 + sub_144da62d0(v3, v5));
    *(ptr_u *)a1 = v6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(ptr_u *)a1;
    }
    if (v6 == NULL) {
        return;
    }
    sub_14269be30(v6, ((void *)(*(uint64_u *)v1))); return;
}
