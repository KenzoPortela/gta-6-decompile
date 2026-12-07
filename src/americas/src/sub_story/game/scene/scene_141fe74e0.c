#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe74e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_1416a4570.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

void *sub_141fe74e0(struct s_141fe74e0_0 *a1)
{
    uint32_t v1;
    void *v2;
    struct s_141fe74e0_32 *v3;

    v1 = a1->f0x9c_32;
    if (a1->f0x30_8 == 3) {
        v2 = (void *)sub_1450ab0d0(v1);
        if (v2 != NULL) {
            return v2;
        }
    }
    v3 = (struct s_141fe74e0_32 *)sub_1416a4650(v1);
    if (v3 == NULL) {
        return NULL;
    }
    return (void *)v3->f0x10_64;
}
