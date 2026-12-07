#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14575e0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/peds/peds_14143e790.h"
#include "americas/src/sub_story/game/scene/scene_1418f7480.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c4480.h"

void class_146528920::vf35(struct s_14575e120_1 *a2, uint16_t a3, uint64_t a4)
{
    sub_14143e8b0(this);
    ((struct class_146535450 *)((struct class_146535450 *)this))->vf35(a2, a3, a4); return;
}

void class_146535450::vf35(struct s_14575e120_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;
    void *v2;
    uint8_t v3, v4;
    struct s_14575e120_32 *v5;
    struct s_14575e120_34 *v6;
    uint64_t local_20;

    local_20 = a4;
    v1 = this->f0x8_64 & 0xfffffffffffffff0;
    v2 = (void *)(v1 + 48);
    v3 = *(uint8_t *)v2;
    if (__builtin_expect(!!(v3 != 4), 0)) {
        v4 = v3;
    } else {
        if (__builtin_expect(!!(*(uint64_u *)(v1 + 56) != (uint64_t)a2), 1)) {
            return;
        }
        v5 = (struct s_14575e120_32 *)sub_1401b01d0(*(uint32_u *)(v1 + 156));
        if (v5 == NULL) {
            return;
        }
        ((void (*)(FD_ANYARGS))sub_14575e1b0)(v5->f0x10_64, (int64_t)(int16_t)a3 * 112 + *(uint64_u *)(a2->f0x1a8_64 + 32));
        v4 = *(uint8_t *)v2;
    }
    if (v4 != 2) {
        return;
    }
    v6 = ((struct s_1418f7480_0 *)(*(ptr_u *)(v1 + 40)));
    if (v6 == NULL) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_1435c4480)(v6->f0x854_32, v6->f0x858_64, a2->f0x1a8_64);
    return;
}

void sub_14575e1b0(void *a1)
{
    if (a1 == NULL) {
        return;
    }
    VCALL(a1, 29)(a1); return;
}
