#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140796e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

void *sub_140796e40(struct s_140796e40_0 *a1)
{
    struct s_140796e40_32 *v1;
    void *v2;

    if (a1 != NULL) {
        v1 = (struct s_140796e40_32 *)sub_144da10f0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (void *)sub_144f3ea40(v1->f0x668_64, 290);
            if (v2 != NULL) {
                return v2;
            }
            return sub_144f3ea40(v1->f0x650_64, 290);
        }
    }
    return NULL;
}
