#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14156b750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"

int32_t sub_14156b750(struct s_140074070_0 *a1)
{
    struct s_14156b750_32 *v1;
    uint32_t v2;
    void *v3;

    v1 = (struct s_14156b750_32 *)sub_144edcc30(a1, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (void *)v1->f0x10_64;
        if ((*(uint8_t *)(v3 + 840) & 0x10) != 0) {
            v2 = 1;
        } else {
            v2 = (*(uint8_t *)(v3 + 844) & 0x20) >> 5;
        }
    }
    return v2;
}
