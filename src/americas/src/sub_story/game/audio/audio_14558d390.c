#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14558d390.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ae60.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/audio/audio_144eb7620.h"

int32_t sub_14558d390(struct s_14558d390_0 *a1)
{
    uint8_t v1;

    if (a1 == NULL) {
        return 0;
    }
    if (a1->f0x40c_32 == *(uint32_u *)&g_14abbef44) {
        sub_144eb7620(a1);
    }
    v1 = *(uint8_t *)((void *)a1 + (uint64_t)*(uint8_t *)&g_149e40e88 * 6 + 28);
    if (v1 != 30) {
        return (uint32_t)(*(uint64_u *)((void *)a1 + ((uint64_t)v1 << 3) + 160) != 0);
    }
    return 0;
}
