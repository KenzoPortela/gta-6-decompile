#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a87f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e390.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_145a87f30(struct s_145a87f30_0 *a1, void *a2)
{
    uint64_t v1;
    uint8_t v2;

    if ((uint8_t)sub_145a87f70(a1) != 0) {
        v1 = sub_144de6230(a1->f0x9c_32);
        v2 = v1 != (uint64_t)a2;
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_145a87f70(struct s_145a87f70_0 *a1)
{
    uint32_t v1;
    struct s_145a87f70_32 *v2;

    if (a1->f0x30_8 != 4) {
        return 0;
    }
    v1 = a1->f0x34_32;
    if ((v1 >> 24) & 1) {
        return 0;
    }
    if (((((uint8_t)v1 & 1) == 0) | (uint8_t)sub_144ef4040(a1)) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f4e390(a1, 4) != 0) {
        v2 = (struct s_145a87f70_32 *)sub_144fa4cb0(*(uint64_u *)&g_14ab7f650, a1, 0);
        if (v2 == NULL || (v2->f0x98_8 & 0x40) != 0) {
            return 1;
        }
    }
    return 0;
}
