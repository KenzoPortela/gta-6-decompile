#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14494fd00.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/network/network_141a763a0.h"

struct class_1466a17d8 *class_1466a17d8::deleting_dtor(uint32_t a2)
{
    void *v1, *v2;
    struct s_14494fd00_32 *v3;
    uint32_t v4, v6, v8, v10, v12;
    struct s_14494fd00_33 *v5;
    struct s_14494fd00_34 *v7;
    struct s_14494fd00_35 *v9;
    struct s_14494fd00_36 *v11;

    this->vt = ((struct class_1466a17d8_vtbl *)((void *)&g_1466a17d8));
    this->f0x9b8_64 = (uint64_t)&g_14671a010;
    v1 = (void *)this->f0x9c0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0x9a8_64 = (uint64_t)&g_14671a010;
    v2 = (void *)this->f0x9b0_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (struct s_14494fd00_32 *)this->f0x680_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    v5 = (struct s_14494fd00_33 *)this->f0x5a0_64;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v5, 0)(v5, 1);
        }
    }
    v7 = (struct s_14494fd00_34 *)this->f0x4c0_64;
    if (v7 != NULL) {
        v8 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
        if (v8 == 1) {
            VCALL(v7, 0)(v7, 1);
        }
    }
    this->f0x300_64 = (uint64_t)&g_14669b8d0;
    v9 = (struct s_14494fd00_35 *)this->f0x320_64;
    if (v9 != NULL) {
        v10 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
        if (v10 == 1) {
            VCALL(v9, 0)(v9, 1);
        }
    }
    this->f0x190_64 = (uint64_t)&g_14669b8d0;
    v11 = (struct s_14494fd00_36 *)this->f0x1b0_64;
    if (v11 != NULL) {
        v12 = atomic_add32((uint64_t)&v11->f0x10_32, 0xffffffff);
        if (v12 == 1) {
            VCALL(v11, 0)(v11, 1);
        }
    }
    ((struct class_146209118 *)((struct class_146209118 *)this))->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}
