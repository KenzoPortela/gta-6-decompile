#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420a1880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/audio/audio_141079700.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

void sub_1420a1880(struct s_1420a1880_0 *a1, void *a2, struct s_141079700_0 *a3)
{
    uint64_t v1, v2;
    struct s_1420a1880_32 *v3;
    struct s_1420a1880_33 *v4;
    uint8_t local_28[16];

    *(uint32_u *)a2 = 0;
    sub_141079700(a3, *(uint64_u *)&g_14abb6900, *(uint64_u *)&g_14abb6908);
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_1420a1880_32 *)sub_1407ba630(local_28);
        if (v3 != NULL) {
            v4 = (struct s_1420a1880_33 *)sub_1450da490(v3->f0x9c_32);
            if (v4 != NULL) {
                sub_141079700(a3, v4->f0x1038_64, v4->f0x1040_64);
                *(uint32_u *)a2 = v4->f0x1030_32;
            }
        }
    }
    return;
}
