#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140c41890.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140c41920.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"

int8_t class_14653e240::vf18(struct s_14000bb40_32 *a2, uint8_t a3)
{
    ((struct class_146535450 *)((struct class_146535450 *)this))->vf18();
    return sub_140c41920(this, a2, a3, 0);
}

uint64_t class_146535450::vf18()
{
    uint64_t v1, v3;
    uint8_t v2;
    uint32_t v4, v6;
    void *v5;
    uint32_t local_c;

    this->f0x158_32 = 0;
    v1 = this->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint8_t *)(v1 + 48);
    v3 = sub_144dd12a0(v2, *(uint32_u *)(v1 + 156), &local_c);
    if ((uint8_t)v3 != 0) {
        v4 = local_c;
        v3 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v2 << 3)) + 16);
        v5 = (void *)(v3 + ((uint64_t)(v4 >> 5) << 2));
        v6 = atomic_or32((uint64_t)v5, (uint32_t)1 << ((uint8_t)v4 & 0x1f));
    }
    return v3;
}
