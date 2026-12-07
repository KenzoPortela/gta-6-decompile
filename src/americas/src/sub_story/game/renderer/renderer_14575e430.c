#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14575e430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/task/ai_1414455f0.h"

uint64_t sub_14575e430(struct s_140af88f0_0 *a1)
{
    struct s_14575e430_32 *v1;

    v1 = (struct s_14575e430_32 *)sub_140af88c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1414489a0(v1->f0xe80_32);
}
