#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144fc0510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/text/text_144fc04a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fc0550.h"

void *sub_144fc0510(struct s_144fc0510_0 *a1)
{
    struct s_144fc0510_32 *v1;
    void *v2;

    v1 = (struct s_144fc0510_32 *)sub_144fc04a0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x40_64;
        if (v2 != NULL) {
            return v2;
        }
    }
    return sub_144fc0550(a1);
}
