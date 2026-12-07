#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1436fc590.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/peds/peds_1454ba580.h"
#include "americas/src/sub_story/game/renderer/renderer_14570ffa0.h"

struct class_1464d0b70 *class_1464d0b70::ctor(uint32_t a2, struct s_1400beae0_2 *a3, struct s_1404e9720_34 *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1;

    v1 = ((uint128_t)a6 << 64) | a5;
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(a2, a3, a4);
    this->vt = ((struct class_1464d0b70_vtbl *)((void *)&g_1464d0b70));
    *(uint128_t *)(((char *)((void *)this)) + 2432) = v1;
    this->f0x990_32 = 1;
    this->f0x994_8 = 0;
    this->f0x998_64 = 0xbf800000bf800000;
    sub_1436fc600(this);
    return this;
}

void sub_1436fc600(struct class_1464d0b70 *a1)
{
    struct s_1436fc600_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1436fc600_32 *)a1->f0x980_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_32;
    if (v2 != 0) {
        if (v2 != (uint32_t)sub_1454ba580(a1->f0x2e8_16, a1->f0x2ea_8)) {
            sub_14570ffa0(((struct class_1464de9c0 *)(a1)), v2);
            v1 = (struct s_1436fc600_32 *)a1->f0x980_64;
        }
    }
    v3 = v1->f0xc_32;
    if (v3 != 0) {
        a1->f0x28_32 = v3;
    }
    return;
}
