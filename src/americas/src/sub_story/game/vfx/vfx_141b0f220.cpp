#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0f220.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14019ae30.h"
#include "americas/src/sub_story/game/script/script_140650680.h"
#include "americas/src/sub_story/game/scene/scene_14073a200.h"
#include "americas/src/sub_story/game/stats/stats_140d943a0.h"
#include "americas/src/sub_story/game/script/script_14100aec0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0f330.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"

uint64_t class_1461ab1b0::vf24(uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_141b0f220_32 *v1;
    struct s_141b0f220_33 *v2;
    uint64_t v3, v6, v7;
    struct s_144d9f880_0 *v4;
    uint32_t v5;
    void *v8;
    uint64_t local_50;
    uint64_t local_48;

    if ((uint8_t)this->vf12() == 12) {
        v1 = (struct s_141b0f220_32 *)this->f0xf8_64;
        v2 = ((struct s_14004bc60_32 *)(*(ptr_u *)((*(uint8_t *)(v1->f0x8_64 + 28) != 12 ? 0 : (uint64_t)v1) + 8)));
        v3 = sub_140d943a0(v2, ((void *)(this->f0x100_64)));
        v4 = (struct s_144d9f880_0 *)sub_14019ae30(v2, ((void *)(v3)));
        if (v4 == NULL) {
            v5 = 0;
            v6 = 0;
        } else {
            v6 = ((uint64_t)(sub_14100b050(v4, v3)));
            v5 = (uint32_t)(uint8_t)sub_144d9f880(v4, ((void *)(*(uint64_u *)&g_14685b990))) << 4;
        }
    } else {
        v5 = 0;
        v6 = 0;
    }
    v7 = sub_14100b030(((struct class_14659e650 *)(this->f0xe8_64)), this->f0xf0_64);
    v8 = (void *)a5;
    local_48 = *(uint64_u *)a6;
    local_50 = *(uint64_u *)v8;
    return sub_141b0f330(this, a2, a3, (a4 & 0xffffffef) | v5, ((uint64_t)(&local_50)), ((uint64_t)(&local_48)), v6, v7);
}
