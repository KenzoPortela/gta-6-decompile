#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1426ce860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"

int32_t sub_1426ce860(struct class_1467149b0 *a1, struct s_1426ce860_1 *a2)
{
    uint64_t v1;

    if (a2 != NULL) {
        v1 = ((uint64_t)(sub_144ef6110(a2->f0x9c_32)));
        if (v1 != 0) {
            if ((*(uint8_t *)(((char *)(sub_144ef6100(((void *)(v1))))) + 9) & 8) != 0) {
                return 472;
            }
        }
    }
    return ((struct class_1467149b0 *)(a1))->vf86(a2);
}
