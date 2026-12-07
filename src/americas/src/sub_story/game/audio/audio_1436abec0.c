#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1436abec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

int32_t sub_1436abec0(struct s_140074070_0 *a1)
{
    struct s_1436abec0_32 *v1;
    void *v2, *v3;
    uint64_t v4;

    v1 = (struct s_1436abec0_32 *)sub_144edcc30(a1, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)v1->f0x10_64;
    if (*(int8_t *)(v2 + 849) >= 0 && (*(uint8_t *)(v2 + 863) & 0x20) == 0 && *(int8_t *)(v2 + 872) >= 0) {
        v3 = (void *)sub_140074070(a1, 0);
        if (v3 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_1450e1330(v3, 189) == 0) {
            v4 = sub_1450e1330(v3, 263);
            return ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
        }
    }
    return 0;
}
