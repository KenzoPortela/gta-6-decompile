#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1436ed780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/streaming/streaming_143076740.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/renderer/renderer_14570ffa0.h"

struct class_1464b1d60 *class_1464b1d60::ctor(uint32_t a2, struct s_1400beae0_2 *a3, struct s_1404e9720_34 *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    struct s_1436ed780_33 *v1;
    uint64_t v2;
    uint32_t v3, v4, v6, v7, v8;
    struct s_1436ed780_32 *v5;

    v1 = (struct s_1436ed780_33 *)a5;
    v2 = a6;
    v3 = a7;
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(a2, a3, a4);
    this->vt = ((struct class_1464b1d60_vtbl *)((void *)&g_1464b1d60));
    this->f0x988_32 = 0x1ffff;
    if (v2 == 0) {
        v4 = 0x1ffff;
    } else {
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v6 = (uint32_t)((v2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    }
    this->f0x988_32 = v4;
    this->f0x98c_32 = v3;
    this->f0x990_8 = 0;
    this->f0x994_64 = 0;
    this->f0x99c_32 = 0x1ffff;
    this->f0x9a0_8 = 0;
    this->f0x9a4_32 = 0;
    this->f0x9a8_16 = 0;
    this->f0x980_64 = (uint64_t)v1;
    if (v1 == NULL) {
        return this;
    }
    v7 = v1->f0x34_32;
    if (v7 != 0) {
        this->f0x28_32 = v7;
    }
    v8 = v1->f0x28_32;
    if (v8 != 0) {
        sub_14570ffa0(((struct class_1464de9c0 *)(this)), v8);
        this->f0x990_8 = 1;
    }
    return this;
}
