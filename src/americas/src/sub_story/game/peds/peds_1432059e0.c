#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1432059e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_14040e420.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

int8_t sub_1432059e0(struct s_1432059e0_0 *a1)
{
    struct s_1432059e0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1432059e0_32 *)sub_1450ab0f0(a1->f0x9c_32);
        if (v1 != NULL) {
            return v1->f0x74_8;
        }
    }
    return 0;
}
