#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a3ce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14048d2f0.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"

int32_t sub_1436a3ce0(uint64_t a1, void *a2)
{
    struct s_1436a3ce0_32 *v1;
    struct s_1436a3ce0_33 *v2;
    struct s_1436a3ce0_35 *v3;
    struct s_14048d2f0_0 *v4;

    v1 = *(ptr_u *)a2;
    v2 = (struct s_1436a3ce0_33 *)sub_144edcc30(v1, 0);
    if (v2 == NULL) {
        return 71;
    }
    if ((*(uint8_t *)(v2->f0x10_64 + 871) & 8) == 0) {
        return 71;
    }
    v3 = (struct s_1436a3ce0_35 *)sub_144da6540(v1->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_14048d2f0_0 *)v3->f0x10a8_64;
        if (v4 != NULL) {
            if ((uint8_t)sub_14048d2f0(v4) == 0) {
                return 71;
            }
        }
    }
    return 1;
}
