#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14595ee00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1403c8350.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t sub_14595ee00(struct s_14595ee00_0 *a1)
{
    uint32_t v1;
    struct s_14595ee50_1 *v2;

    v1 = a1->f0x10_32;
    if ((v1 >> 16) & 1 || ((uint8_t)v1 & 1) == 0 || (a1->f0x18_64 & 0x1000000200000) != 0) {
        return 0;
    }
    v2 = (struct s_14595ee50_1 *)a1->f0x28_64;
    return sub_14595ee50(sub_14134d000(a1), v2);
}

int8_t sub_14595ee50(struct s_14595ee50_0 *a1, struct s_14595ee50_1 *a2)
{
    struct s_14595ee50_32 *v1;
    uint16_t v2;

    if (a1 == NULL || a2 == NULL) {
        return 0;
    }
    if (a1->f0x30_8 != 4) {
        return 0;
    }
    v1 = (struct s_14595ee50_32 *)sub_144fa4cb0(*(uint64_u *)&g_14ab7f650, a1, 0);
    if (v1 == NULL || v1->f0x20_64 == 0) {
        v1 = (struct s_14595ee50_32 *)sub_144fa4cb0(*(uint64_u *)&g_14ab7f650, a1, 1);
        if (v1 == NULL || v1->f0x20_64 == 0) {
            return 0;
        }
    }
    v2 = v1->f0xa4_32;
    if ((v2 >> 13) & 1) {
        if (a2->f0x30_8 != 3) {
            return 0;
        }
        v1 = (struct s_14595ee50_32 *)sub_144da28f0(a2->f0x9c_32);
        if ((uint8_t)(uint64_t)v1 == 0) {
            return 0;
        }
    }
    if ((v2 >> 14) & 1) {
        v1 = (struct s_14595ee50_32 *)sub_144fa4d10(a1);
        if ((uint8_t)(uint64_t)v1 == 0) {
            return 0;
        }
    }
    return 1;
}
