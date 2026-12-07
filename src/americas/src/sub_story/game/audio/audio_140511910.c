#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140511910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_140511910(struct s_140511910_0 *a1)
{
    if ((uint8_t)sub_140511940(a1->f0x9c_32) != 0) {
        return 1;
    }
    return sub_140511980(a1->f0x9c_32);
}

int8_t sub_140511940(uint32_t a1)
{
    uint32_t local_14;

    sub_140511970(&local_14);
    return sub_1405119c0(a1, local_14);
}

void sub_140511970(void *a1)
{
    *(uint32_u *)a1 = 0x966204c2;
    return;
}

int8_t sub_140511980(uint32_t a1)
{
    uint32_t local_14;

    sub_1405119b0(&local_14);
    return sub_1405119c0(a1, local_14);
}

void sub_1405119b0(void *a1)
{
    *(uint32_u *)a1 = 0x58e3314a;
    return;
}

int8_t sub_1405119c0(uint32_t a1, uint32_t a2)
{
    struct s_1405119c0_32 *v1;
    uint64_t v2;
    uint32_t v3;

    if ((uint8_t)sub_144e52860(a1) == 0) {
        return 0;
    }
    v1 = (struct s_1405119c0_32 *)sub_140040480(*(uint64_u *)&g_14a9b3e18, a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144f9fed0(v1);
    if ((uint8_t)v2 == 0 || v1->f0x78_32 != 1) {
        v3 = v1->f0x70_32 - 2;
        if (v3 > 4) {
            return 0;
        }
        v2 = v3;
    }
    return 1;
}
