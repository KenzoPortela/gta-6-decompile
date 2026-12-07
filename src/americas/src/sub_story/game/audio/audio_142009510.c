#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142009510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c450.h"

int8_t sub_142009510(void *a1, void *a2)
{
    struct s_142009510_32 *v1;
    struct s_142009510_33 *v2;
    int32_t v3;
    void *v4;
    uint8_t v5, v6;

    *(uint64_u *)a1 = 0;
    *(uint8_t *)a2 = 0;
    v1 = (struct s_142009510_32 *)sub_14520d610();
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142009510_33 *)sub_14522c450(v1->f0x9c_32);
    v3 = *(uint32_u *)(sub_144ea4d00() + 136);
    if (v2 != NULL) {
        v4 = (void *)v2->f0x10_64;
        if (v4 != NULL) {
            v5 = *(uint8_t *)(v4 + 1477);
            v6 = (v5 >> 3) & 1;
            if (v3 > -1 || ((v5 | *(uint8_t *)(v4 + 1476)) & 8) != 0) goto L_b8;
            return 0;
        }
    }
    if (v3 <= -1) {
        return 0;
    }
    v6 = 0;
L_b8:
    *(ptr_u *)a1 = v1;
    *(uint8_t *)a2 = v6;
    return 1;
}
