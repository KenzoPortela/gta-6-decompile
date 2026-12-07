#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a617d0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/script/script_14018ad80.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/system/system_14030b630.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145216f90.h"

int8_t class_146629350::vf72()
{
    uint32_t v1;
    uint64_t v2;

    v1 = (uint8_t)sub_145216f90(*(uint32_u *)(this->f0xb0_64 + 156)) != 0 ? (uint32_t)0xe924fa7 : 0xa7351714;
    v2 = sub_141a61820(this, v1);
    this->f0x690_64 = v2;
    return v2 != 0;
}

uint64_t sub_141a61820(struct class_146629350 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    struct s_14030b6b0_0 *v3;
    uint64_t local_20;

    if (*(uint8_t *)&g_14aa31c52 != 1) {
        return 0;
    }
    v1 = a1->f0x62c_32;
    if (v1 != 0) {
        v2 = (void *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), v1, 73);
        a1->f0x62c_32 = 0;
        if (v2 != NULL) {
            return (uint64_t)v2;
        }
    }
    v3 = (struct s_14030b6b0_0 *)sub_144ddb100(0);
    sub_140198500(*(uint64_u *)(*(uint64_u *)(a1->f0xb0_64 + 32) + 96), &local_20);
    v2 = (void *)sub_14030b6b0(v3, local_20, 73);
    if (v2 != NULL) {
        if ((uint8_t)sub_144dd3480(*(uint32_u *)v2, 73) != 0) {
            return (uint64_t)v2;
        }
    }
    if (a2 != 0) {
        return ((uint64_t)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), a2, 73)));
    }
    return 0;
}
