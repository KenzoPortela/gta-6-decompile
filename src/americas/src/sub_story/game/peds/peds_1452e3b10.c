#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1452e3b10.h"
#include "americas/src/sub_story/game/scene/scene_140954480.h"
#include "americas/src/sub_story/game/peds/peds_1452e3b40.h"

void *sub_1452e3b10(void)
{
    void *v1;

    if ((uint32_t)sub_1452e3b40() == 3) {
        v1 = *(ptr_u *)&g_1487662b0;
        if (v1 != NULL) {
            return v1;
        }
    }
    return sub_140954850();
}
