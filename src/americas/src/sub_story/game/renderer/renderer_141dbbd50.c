#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbbd50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/audio/audio_143222a00.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

int8_t sub_141dbbd50(struct class_1465b6020 *a1, uint32_t a2, uint32_t a3)
{
    void *v1;
    struct s_14546b690_1 *v2;

    v1 = (void *)a1->f0x918_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (struct s_14546b690_1 *)sub_143224310(a2, a3, 0xfe12ce88);
    if (v2 != NULL) {
        sub_14546b690((void *)a1 + 2328, a1->f0x910_64);
        sub_14546b690((void *)a1 + 2320, v2);
    }
    return v2 != NULL;
}
