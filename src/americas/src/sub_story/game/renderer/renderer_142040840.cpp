#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142040840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"

uint64_t class_1464c1510::vf46(void *a2)
{
    struct s_140079270_0 *v1;
    uint32_t v2, v3;
    uint64_t v4;

    this->f0x984_8 = 0;
    v1 = (struct s_140079270_0 *)sub_144d9f7c0(*(uint32_u *)(*(uint64_u *)a2 + 156));
    if (v1 == NULL) {
        this->f0x980_32 = 0;
        return (uint64_t)v1;
    }
    v1 = (struct s_140079270_0 *)sub_144eea730(v1, 1, 0);
    if ((uint8_t)(uint64_t)v1 == 0) {
        this->f0x980_32 = 0;
        return (uint64_t)v1;
    }
    v2 = this->f0x980_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = *(uint32_u *)&g_14abbef40;
        this->f0x980_32 = v3;
        v4 = v3;
    } else {
        v4 = v2;
    }
    v1 = (struct s_140079270_0 *)sub_144dc06c0(v4);
    if ((uint32_t)(uint64_t)v1 < 2501) {
        return (uint64_t)v1;
    }
    this->f0x984_8 = 1;
    return (uint64_t)v1;
}
