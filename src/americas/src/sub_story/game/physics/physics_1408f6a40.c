#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1408f6a40.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_140291940.h"
#include "americas/src/sub_story/game/system/system_140324ec0.h"
#include "americas/src/sub_story/game/physics/physics_1408f6a90.h"
#include "americas/src/sub_story/game/physics/physics_1437e6470.h"
#include "americas/src/sub_story/game/renderer/renderer_145206190.h"

struct s_1408f6a40_0 *sub_1408f6a40(struct s_1408f6a40_0 *a1, struct s_1408f6a90_1 *a2)
{
    if (__builtin_expect(!!(a1->f0x10_8 != 0), 0)) {
        sub_145206190(a1);
        a1->f0x10_8 = 0;
        sub_1437e6470(a1, a2);
    } else {
        sub_1408f6a80(a1, a2);
    }
    return a1;
}

void sub_1408f6a80(struct s_1408f6a90_0 *a1, struct s_1408f6a90_1 *a2)
{
    sub_1408f6a90(a1, a2); return;
}
