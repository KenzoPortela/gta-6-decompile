#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fc5e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140ee6340.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"

void *sub_1408fc5e0(struct s_1408fc5e0_0 *a1, uint8_t a2)
{
    struct s_140ee6340_0 *v1;
    void *v2;

    if (a2 == 0) {
        v1 = (struct s_140ee6340_0 *)sub_144ef6110(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (void *)sub_140ee6340(v1);
            if (v2 != NULL) {
                return v2;
            }
        }
    }
    return NULL;
}
