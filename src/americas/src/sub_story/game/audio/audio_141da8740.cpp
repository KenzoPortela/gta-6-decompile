#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141da8740.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_1402a1be0.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/audio/audio_1443ad620.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_1458dc000.h"
#include "americas/src/sub_story/game/audio/audio_14597fd20.h"
#include "americas/src/sub_story/game/audio/audio_145a65430.h"
#include "americas/src/sub_story/game/audio/audio_145bb6410.h"

int8_t sub_141da8740(struct class_1465f48b0 *a1)
{
    uint8_t v1, v2, v4, v5;
    void *v3;

    a1->f0x3ceb8_8 = 1;
    v1 = a1->f0x3ceb9_8;
    if ((v1 & 1) == 0) {
        v2 = v1;
        a1->f0x3ceb8_8 = 0;
        return v2;
    }
    v3 = ((char *)((void *)a1)) + 0x3cef0;
    do {
        sub_1402a1be0(a1->f0x3cec8_64, 1);
        v4 = a1->f0x3ceb9_8;
        if ((v4 & 1) == 0) {
            v2 = v4;
            a1->f0x3ceb8_8 = 0;
            return v2;
        }
        a1->f0x3cebb_8 = 1;
        sub_140004b40(((struct s_140004b40_0 *)(v3)));
        do {
            sub_1458dc000(a1);
            sub_145bb6410(a1);
            Sleep(100);
        } while ((uint8_t)sub_1443aea20(a1) == 0);
        sub_14597fd20(a1);
        sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
        a1->f0x3cebc_8 = 1;
        if (*(uint8_t *)&g_149aea330 == 1) {
            *(uint8_t *)&g_149aea330 = 0;
            ((struct class_1465f48b0 *)(a1))->vf2(0);
        }
        v5 = a1->f0x3ceb9_8;
        v2 = v5;
    } while ((v5 & 1) != 0);
    a1->f0x3ceb8_8 = 0;
    return v2;
}
