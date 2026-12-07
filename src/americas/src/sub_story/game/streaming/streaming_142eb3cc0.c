#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb3cc0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_140a790c0.h"
#include "americas/src/sub_story/game/network/network_1416421f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141901440.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d178f0.h"

int32_t class_146397950__vf4(uint32_t a1)
{
    struct s_142eb3cc0_32 *v1;
    uint32_t v2, v3;
    uint64_t v4;
    void *v5;

    v1 = *(ptr_u *)&g_1485682c8;
    if (v1 == NULL) {
        v1 = (struct s_142eb3cc0_32 *)sub_145d178f0();
    }
    v2 = a1 - *(uint32_u *)&g_14ab83ec0;
    v3 = v1->f0x14_32;
    if (v3 == v1->f0x10_32) {
        sub_1416421f0((void *)v1 + 16, (v3 > 1 ? v3 >> 1 : 1) + v3);
        v4 = v1->f0x14_32;
    } else {
        v4 = v3;
    }
    v5 = (void *)v1->f0x18_64;
    v1->f0x14_32 = v4 + 1;
    if (v5 != NULL) {
        *(uint32_u *)(v5 + ((uint64_t)(uint32_t)v4 << 2)) = v2;
    }
    v1->f0x22_8 = 1;
    v1->f0x21_8 = v1->f0x20_8;
    v1->f0x24_8 = 1;
    return 0;
}
