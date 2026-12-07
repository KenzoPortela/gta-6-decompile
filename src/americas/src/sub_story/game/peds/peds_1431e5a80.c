#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431e5a80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/peds/peds_140265270.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/stats/stats_14026bbe0.h"
#include "americas/src/sub_story/game/audio/audio_14512f280.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/audio/audio_14535e590.h"

int8_t sub_1431e5a80(struct s_1431e5a80_0 *a1, void *a2)
{
    uint32_t v1;
    uint8_t v2;
    void *v3, *v4;
    struct s_1431e5a80_32 *v5;
    struct s_1431e5a80_33 *v6;

    if (a1->f0x2448_64 == 0 || a1->f0x2450_64 == 0) {
        v1 = 0;
        v2 = 0;
        *(uint32_u *)a2 = v1;
        return v2;
    }
    if (a1->f0x2458_64 == 0) {
        v1 = 0;
        v2 = 0;
        *(uint32_u *)a2 = v1;
        return v2;
    }
    if ((uint8_t)sub_14535e590(a1->f0x2478_16) == 0) {
        v1 = 0;
        v2 = 0;
        *(uint32_u *)a2 = v1;
        return v2;
    }
    v3 = (void *)a1->f0x2480_64;
    if (v3 != NULL) {
        if ((uint8_t)sub_14526ac00(*(uint64_u *)v3) == 0) {
            v1 = 0;
            v2 = 0;
            *(uint32_u *)a2 = v1;
            return v2;
        }
    }
    v4 = (void *)a1->f0x2488_64;
    if (v4 != NULL) {
        if ((uint8_t)sub_14526ac00(*(uint64_u *)v4) == 0) {
            v1 = 0;
            v2 = 0;
            *(uint32_u *)a2 = v1;
            return v2;
        }
    }
    if (a1->f0x251c_32 != 0) {
        if ((uint8_t)sub_140265270((void *)a1 + 9496) == 0) {
            v1 = 0;
            v2 = 0;
            *(uint32_u *)a2 = v1;
            return v2;
        }
    }
    if (a1->f0x24dc_32 != 0) {
        if ((uint8_t)sub_140265270((void *)a1 + 9432) == 0) {
            v1 = 0;
            v2 = 0;
            *(uint32_u *)a2 = v1;
            return v2;
        }
    }
    v5 = (struct s_1431e5a80_32 *)a1->f0x2458_64;
    if ((v5->f0x31_8 & 0xa0) == 0) {
        v6 = (struct s_1431e5a80_33 *)sub_14026bbe0(8192);
    } else {
        v6 = (struct s_1431e5a80_33 *)sub_14512fe80(v5, a1->f0x246c_32, a1->f0x2490_32);
    }
    if (v6 != NULL) {
        v1 = v6->f0x3c_32;
        v2 = 1;
        *(uint32_u *)a2 = v1;
        return v2;
    }
    v1 = 0;
    v2 = 0;
    *(uint32_u *)a2 = v1;
    return v2;
}
