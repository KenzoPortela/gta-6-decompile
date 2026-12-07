#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144e774f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004c60.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_1400fef20.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144da62d0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8d90.h"
#include "americas/src/sub_story/game/audio/audio_144e65220.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144e774f0(void *a1)
{
    uint64_t v1, v2, v6, v7;
    void *v3;
    uint8_t v4;
    struct s_144db8d90_0 *v5;
    struct class_1465a28b0 *v8;

    v1 = *(uint64_t __seg_gs *)0x58;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = __clobbered_rdx;
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = *(ptr_u *)v2;
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        v4 = 1;
    } else {
        v4 = *(uint64_u *)a1 == 0;
    }
    if (v4 != 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v5 = ((struct s_144db8d90_0 *)(*(ptr_u *)v3));
    if ((uint8_t)sub_144db8d90(v5, ((uint64_t)(a1))) == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v6 = *(uint64_u *)a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = ((struct s_144db8d90_0 *)(*(ptr_u *)*(uint64_u *)v2));
        v7 = *(uint64_u *)a1;
    } else {
        v7 = v6;
    }
    v8 = (struct class_1465a28b0 *)(v6 + sub_144da62d0(v5, v7));
    *(ptr_u *)a1 = v8;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v8 = ((struct class_1465a28b0 *)(*(ptr_u *)a1));
    }
    sub_144e77630(v8, ((void *)(*(uint64_u *)v2))); return;
}

void sub_144e77630(struct class_1465a28b0 *a1, void *a2)
{
    if (a1 != NULL) {
        ((struct class_1465a28b0 *)(a1))->ctor_3(a2); return;
    }
    return;
}

struct class_1465a28b0 *class_1465a28b0::ctor_3(void *a2)
{
    uint32_t v1;
    bool v2;
    uint64_t v3, v5, v7;
    struct class_1465a28c8 *v4, *v6;

    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->vt = ((struct class_1465a28b0_vtbl *)((void *)&g_14669ee78));
    sub_144e65220(((char *)((void *)this)) + 16);
    this->vt = ((struct class_1465a28b0_vtbl *)((void *)&g_1465a28b0));
    v1 = this->f0x1c_32;
    v2 = v1 == 0;
    if (v1 < 0) {
        return this;
    }
    v3 = this->f0x20_64;
    v4 = ((struct class_1465a28c8 *)(((char *)((void *)this)) + v3 + 32));
    if (__builtin_expect(!!(!v2 && v3 != 1), 0)) {
        v5 = ((uint64_t)(uint32_t)v1 << 3) + ((uint64_t)(uint32_t)v1 << 6);
        for (;;) {
            sub_144e77700(v4, a2);
            if (v5 == 72) {
                return this;
            }
            v4 = ((struct class_1465a28c8 *)(((char *)((void *)v4)) + 72));
            v5 = v5 - 72;
        }
    }
    v6 = v3 != 1 ? v4 : NULL;
    if (!v2) {
        v7 = ((uint64_t)(uint32_t)v1 << 3) + ((uint64_t)(uint32_t)v1 << 6);
        do {
            sub_144e77700(v6, a2);
            v6 = ((struct class_1465a28c8 *)(((char *)((void *)v6)) + 72));
            v7 = v7 - 72;
        } while (v7 != 0);
    }
    return this;
}

void sub_144e77700(struct class_1465a28c8 *a1, void *a2)
{
    if (a1 != NULL) {
        ((struct class_1465a28c8 *)(a1))->ctor(a2); return;
    }
    return;
}
