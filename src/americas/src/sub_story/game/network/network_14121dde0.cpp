#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14121dde0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/network/network_14121da70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432eab50.h"
#include "americas/src/sub_story/game/scene/scene_143d1d7f0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/audio/audio_144e68410.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"

uint64_t sub_14121dde0(struct s_14121dde0_0 *a1, uint8_t a2)
{
    struct s_14121dde0_32 *v1;
    struct s_140271460_0 *v2;
    uint8_t local_90[8];
    uint8_t local_88[8];
    uint8_t local_80[40];
    uint128_t local_48;
    uint128_t local_38;

    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_80))->ctor_84();
    if ((uint8_t)sub_144e681a0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), ((struct s_144e68240_1 *)(local_80))) != 0) {
        if ((uint8_t)sub_1432eab50(((void *)(*(uint64_u *)&local_80[32]))) == 0) {
            v1 = (struct s_14121dde0_32 *)sub_144e68150(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
            if ((v1->f0x4e9_8 & 1) != 0) {
                sub_143d1e200(v1, *(uint32_u *)(*(uint64_u *)&local_80[24] + 32), 0);
                *(uint8_t *)(((char *)(sub_14121dc30(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)))) + 1) = 1;
                sub_143d1e490(v1, *(uint32_u *)(*(uint64_u *)&local_80[24] + 32));
            }
        }
    }
    *(uint32_u *)local_88 = 0;
    sub_144ec3e30(((struct s_140005030_32 *)(local_88)), a2);
    local_38 = *(uint64_u *)local_88;
    sub_145299a50(a1, 0xa20456f100000000, &local_38, 0, 0);
    *(uint32_u *)local_90 = 0;
    sub_144ec3e30(((struct s_140005030_32 *)(local_90)), 51);
    local_48 = *(uint64_u *)local_90;
    v2 = (struct s_140271460_0 *)sub_145299a50(a1, 0x2071354c00000000, &local_48, 0, 0);
    if (a2 != 0) {
        v2 = (struct s_140271460_0 *)sub_144da0df0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v2 != NULL) {
            sub_140271460(v2, 0);
        }
    }
    return (uint64_t)v2;
}
