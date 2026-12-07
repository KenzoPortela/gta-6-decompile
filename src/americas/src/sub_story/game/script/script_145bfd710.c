#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145bfd710.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/peds/peds_140ca40b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb4a80.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb4b40.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb4c10.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb4cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428fa520.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"

void sub_145bfd710(void)
{
    v256_t v1;

    v1 = *(v256_t *)&g_146163880;
    *(uint16_u *)&g_1492c7696 = 257;
    *(uint32_u *)&g_1492c7690 = 0;
    *(uint64_u *)&g_1492c7680 = 0xbf80000040000000;
    *(uint32_u *)&g_1492c7699 = 0x1010001;
    *(v256_u *)&g_1492c76a0 = v1;
    *(uint64_u *)&g_1492c7620 = 0;
    *(uint32_u *)&g_1492c75f0 = 0x3f800000;
    *(uint64_u *)&g_1492c7670 = 0x3f800000bf800000;
    *(uint64_u *)((void *)&g_1492c7670 + 8) = 0xc0000000bf800000;
    sub_140ca4290();
    sub_145bfd790(); return;
}

void sub_145bfd790(void)
{
    struct s_145bfd790_32 *v1;
    uint8_t v2;

    v1 = (struct s_145bfd790_32 *)sub_140b5a4f0(0xfdbaead5);
    *(ptr_u *)&g_1492c7430 = v1;
    if (v1 != NULL) {
        v2 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v1->f0xcf8_16, 0xfdbaead5);
        *(uint8_t *)&g_1492c7438 = v2;
        if (v2 != 255) {
            *(uint16_u *)&g_1492c743a = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x87e044c1, 0, 213);
            *(uint16_u *)&g_1492c743c = (uint16_t)sub_1408e8930(0x18f666f3, 0);
            *(uint16_u *)&g_1492c743e = (uint16_t)sub_1408e8930(0x8457cde9, 0);
            *(uint16_u *)&g_1492c7440 = (uint16_t)sub_1408e8930(0xc90a574d, 0);
            *(uint16_u *)&g_1492c7442 = (uint16_t)sub_1408e8930(0x77b734a8, 0);
            *(uint16_u *)&g_1492c7444 = (uint16_t)sub_1408e8930(0xbf34c81d, 0);
            *(uint16_u *)&g_1492c7446 = (uint16_t)sub_1408e8930(0xd573e61d, 0);
            *(uint16_u *)&g_1492c7448 = (uint16_t)sub_1408e8930(0xecb302eb, 1);
            *(uint16_u *)&g_1492c744a = (uint16_t)sub_1408e8930(0xfe67a654, 1);
            *(uint16_u *)&g_1492c744c = (uint16_t)sub_1408e8930(0x512c4be0, 1);
            *(uint16_u *)&g_1492c744e = (uint16_t)sub_1408e8930(0x78bb1f77, 3);
        }
    }
    return;
}
