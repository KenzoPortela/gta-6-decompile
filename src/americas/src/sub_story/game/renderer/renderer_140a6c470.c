#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6c470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"

void *sub_140a6c470(struct s_140a6c470_0 *a1)
{
    struct s_140a6c470_32 *v1;
    void *v2;

    if (a1 != NULL) {
        v1 = (struct s_140a6c470_32 *)sub_144da10f0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (void *)sub_144eb7510(v1->f0x650_64, 461);
            if (__builtin_expect(!!(v2 != NULL), 0)) {
                return v2;
            }
        }
    }
    return NULL;
}
