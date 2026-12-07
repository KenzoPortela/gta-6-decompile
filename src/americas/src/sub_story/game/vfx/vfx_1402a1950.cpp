#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400882c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_14516b710.h"

int8_t class_14661c930::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1402a1950_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1402a1950_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v2) != 0) {
        v3 = sub_1402a19a0(v2);
        if ((uint8_t)v3 != 0) {
            return 1;
        }
        return sub_1402a1a80(v2);
    }
    return 0;
}

int32_t sub_1402a19a0(uint32_t a1)
{
    struct s_1402a19a0_32 *v1;
    uint32_t v2;
    struct s_1402a1a00_0 *v3;
    bool v4;
    uint64_t v5;

    v1 = (struct s_1402a19a0_32 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1402a1a00_0 *)sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 18);
        v4 = v3 != NULL;
        if (v4) {
            v5 = sub_1402a1a00(v3, 35);
            if ((uint8_t)v5 != 0) {
                v3 = (struct s_1402a1a00_0 *)((v5 & 0xffffffffffffff00) | 1);
            } else {
                v3 = (struct s_1402a1a00_0 *)sub_1402a1a00(v3, 36);
            }
        }
        v2 = (__clobbered_rcx & 0xffffffffffffff00) | (v4 & (uint8_t)(uint64_t)v3);
    }
    return v2;
}

int8_t sub_1402a1a00(struct s_1402a1a00_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_14516b710(((struct s_1402a1a50_0 *)(a1->f0x20_64)), a1->f0x68_32)));
    return (*(uint32_u *)((v1 != 0 ? v1 + 480 : (uint64_t)a1 + 1136) + ((uint64_t)(a2 >> 5) << 2)) >> (a2 & 0x1f)) & 1;
}

int8_t sub_1402a1a50(struct s_1402a1a50_0 *a1)
{
    return sub_1402a1a70((uint32_t)((int32_t)(a1->f0xd0_32 << 21) >> 21));
}

int8_t sub_1402a1a70(uint32_t a1)
{
    return a1 - 333 < 3;
}

int8_t sub_1402a1a80(uint32_t a1)
{
    struct s_1402a1a80_32 *v1;
    uint8_t v2, v5;
    struct s_1402a1a80_33 *v3;
    bool v4;

    v1 = (struct s_1402a1a80_32 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1402a1a80_33 *)sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 18);
        v4 = v3 != NULL;
        if (v4) {
            v5 = (uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v3->f0x150_8);
        } else {
            v5 = __clobbered_rcx;
        }
        v2 = v4 & v5;
    }
    return v2;
}
