#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455cbab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ed790.h"
#include "americas/src/sub_story/game/task/ai_14516d8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1453e4d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1453e4d50.h"

void class_1465f4440::sub_1455cbab0(uint64_t a2, struct s_1455cbab0_2 *a3)
{
    void *v1, *v8;
    uint64_t v2, v4, v5, v7;
    struct s_1455cbab0_33 *v3;
    uint8_t v6;
    uint16_t v9;

    v1 = (void *)(uint64_t)this->vt;
    v2 = *(uint64_u *)(((char *)(v1)) + 56);
    if (__builtin_expect(!!(v2 != (uint64_t)class_1465f4440__vf7), 0)) {
        v3 = (struct s_1455cbab0_33 *)((fn_t)v2)(this, a2, a3);
        v1 = (void *)(uint64_t)this->vt;
        a2 = (uint32_t)a2;
    } else {
        v3 = ((struct s_14516d8f0_33 *)(*(ptr_u *)(this->f0x160_64 + 64)));
    }
    v4 = *(uint64_u *)(((char *)(v1)) + 40);
    if (__builtin_expect(!!(v4 != (uint64_t)class_1465f4440__vf5), 0)) {
        v5 = ((fn_t)v4)(this, 20, a3, class_1465f4440__vf5);
        a2 = (uint32_t)a2;
    } else {
        v5 = *(uint32_u *)(*(uint64_u *)(this->f0x160_64 + 64) + 80) + this->f0x168_64;
    }
    v6 = v3->f0x118_8;
    v7 = (uint32_t)a2 * (uint64_t)v3->f0xe4_8;
    if (v6 != 57) {
        if (__builtin_expect(!!(v6 != 12), 1)) {
            return;
        }
        v8 = (void *)(v5 + v7);
        a3->f0x0_16 = *(uint16_u *)v8;
        a3->f0x2_16 = *(uint16_u *)(((char *)(v8)) + 2);
        a3->f0x4_16 = *(uint16_u *)(((char *)(v8)) + 4);
        v9 = *(uint16_u *)(((char *)(v8)) + 6);
    } else {
        a3->f0x0_16 = *(uint16_u *)(v5 + v7);
        a3->f0x2_32 = 0;
        v9 = 0;
    }
    a3->f0x6_16 = v9;
    return;
}
