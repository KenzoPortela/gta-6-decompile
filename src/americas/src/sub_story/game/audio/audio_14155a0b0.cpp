#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14155a0b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/network/network_140b58c40.h"
#include "americas/src/sub_story/game/streaming/streaming_1413a1b50.h"
#include "americas/src/sub_story/game/physics/physics_144da62a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144da62d0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8d90.h"
#include "americas/src/sub_story/game/audio/audio_144e65220.h"
#include "americas/src/sub_story/game/renderer/renderer_144e774f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14155a0b0(void *a1)
{
    sub_14155a0c0(a1); return;
}

void sub_14155a0c0(void *a1)
{
    uint64_t v1, v4, v5;
    void *v2;
    struct s_144db8d90_0 *v3;
    struct class_1466801b8 *v6;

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
    v6 = (struct class_1466801b8 *)(v4 + sub_144da62d0(v3, v5));
    *(ptr_u *)a1 = v6;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v6 = ((struct class_1466801b8 *)(*(ptr_u *)a1));
    }
    sub_14155a1f0(v6, ((void *)(*(uint64_u *)v1))); return;
}

void sub_14155a1f0(struct class_1466801b8 *a1, void *a2)
{
    if (a1 != NULL) {
        ((struct class_1466801b8 *)(a1))->ctor(a2); return;
    }
    return;
}

struct class_1466801b8 *class_1466801b8::ctor(void *a2)
{
    uint32_t v1, v4, v8, v11, v13;
    void *v2, *v5, *v9, *v12;
    uint64_t v3, v6, v7, v10, v14;

    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->vt = ((struct class_1466801b8_vtbl *)((void *)&g_1466807f0));
    sub_144e65220(((char *)((void *)this)) + 24);
    this->vt = ((struct class_1466801b8_vtbl *)((void *)&g_1466801b8));
    sub_1413a1b50(((char *)((void *)this)) + 32);
    sub_140008d40(((struct s_140008d40_0 *)(((char *)((void *)this)) + 56)), ((void *)(*(uint64_u *)a2)));
    sub_144e774f0(((char *)((void *)this)) + 72);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 88);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 104);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 120);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 152);
    v1 = this->f0x94_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x98_64;
        v3 = (uint64_t)v1 << 4;
        do {
            sub_144db8cb0(v2);
            v2 = ((char *)(v2)) + 16;
            v3 = v3 - 16;
        } while (v3 != 0);
    }
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 168);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 184);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 200);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 216);
    v4 = this->f0xd4_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = (void *)(this->f0xd8_64 + 8);
        v6 = (uint64_t)v4 << 4;
        for (;;) {
            sub_144da62a0(((void *)(*(uint64_u *)a2)), v5);
            v5 = ((char *)(v5)) + 16;
            v7 = v6 - 16;
            if (v6 == 16) break;
            v6 = v7;
        }
    }
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 232);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 248);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 264);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 280);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 296);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 344);
    v8 = this->f0x154_32;
    if (v8 != 0) {
        v9 = (void *)this->f0x158_64;
        v10 = (uint64_t)v8 << 4;
        do {
            sub_140b59340(v9);
            v9 = ((char *)(v9)) + 16;
            v10 = v10 - 16;
        } while (v10 != 0);
    }
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 360);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 376);
    v11 = this->f0x170_32 << 4;
    if (v11 != 0) {
        v12 = (void *)this->f0x178_64;
        v13 = v11 - 1;
        v14 = 0;
        for (;;) {
            if (((v13 == (uint32_t)v14) | !sub_overflow_s8(0, *(uint8_t *)(((char *)(v12)) + (uint64_t)((uint32_t)v14 >> 4) * 144 + ((uint32_t)v14 & 0xf)))) != 1) {
                v14 = (uint32_t)(v14 + 1);
            } else {
                break;
            }
        }
    }
    this->f0x198_8 = this->f0x198_8 | 1;
    return this;
}
