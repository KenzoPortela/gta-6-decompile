#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455cba00.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ed790.h"
#include "americas/src/sub_story/game/streaming/streaming_1453e4d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1453e4d50.h"

void class_1465f4440::sub_1455cba00(void *a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    uint64_t v2, v3, v4, v7, v8;
    uint8_t v5;
    uint32_t v6;

    v1 = (void *)(uint64_t)this->vt;
    v2 = *(uint64_u *)(((char *)(v1)) + 56);
    if (v2 != (uint64_t)class_1465f4440__vf7) {
        v3 = ((fn_t)v2)(this);
        v1 = (void *)(uint64_t)this->vt;
        a4 = (uint32_t)a4;
        a3 = (uint32_t)a3;
    } else {
        v3 = *(uint64_u *)(this->f0x160_64 + 64);
    }
    v4 = *(uint64_u *)(((char *)(v1)) + 40);
    v5 = (uint8_t)a4 + 24;
    v6 = (a4 & 0xffffffffffffff00) | v5;
    if (__builtin_expect(!!(v4 != (uint64_t)class_1465f4440__vf5), 0)) {
        v7 = ((fn_t)v4)(this, v6, a3, v5);
        v8 = v5;
        a3 = (uint32_t)a3;
    } else {
        v8 = v5;
        v7 = *(uint32_u *)(*(uint64_u *)(this->f0x160_64 + 64) + ((uint64_t)v5 << 2)) + this->f0x168_64;
    }
    *(uint32_u *)a2 = *(uint32_u *)(v7 + (uint32_t)a3 * (uint64_t)*(uint8_t *)(v3 + v8 + 208));
    return;
}
