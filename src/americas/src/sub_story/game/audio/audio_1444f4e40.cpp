#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1444f4e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7c0.h"
#include "americas/src/sub_story/game/peds/peds_1407f3270.h"
#include "americas/src/sub_story/game/renderer/renderer_141044ad0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/audio/audio_144eacc20.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t sub_1444f4e40(struct s_1444f4e40_0 *a1)
{
    struct s_1444f4e40_32 *v1;
    void *v2, *v3;
    uint64_t v4, v7;
    uint32_t v5;
    struct class_1463445a0 *v6;
    uint8_t v8;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1444f4e40_32 *)sub_144edcc30(a1, 0);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x10_64;
        if (*(int8_t *)(((char *)(v2)) + 842) < 0 || (*(uint8_t *)(((char *)(v2)) + 850) & 0x20) != 0) {
            v3 = (void *)sub_1407f3270(a1);
            if (v3 == NULL) {
                return 0;
            }
            v4 = VCALL(v3, 134)(v3);
            if ((uint32_t)v4 == 4) {
                return 1;
            }
            return 0;
        }
    }
    v5 = a1->f0x9c_32;
    if ((uint8_t)sub_144eacc20(v5) != 0) {
        v6 = (struct class_1463445a0 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v5) + 1616))), 338);
        if (v6 != NULL) {
            v7 = ((struct class_1463445a0 *)(v6))->vf134();
            v8 = 1;
            if ((uint32_t)v7 == 2) {
                return v8;
            }
        }
    }
    return 0;
}
