#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1400c71b0.h"
#include "americas/src/sub_story/game/physics/physics_1400560b0.h"
#include "americas/src/sub_story/game/script/script_1400c71d0.h"

int32_t sub_1400c71b0(void)
{
    struct s_1400c71b0_32 *v1;

    v1 = *(ptr_u *)&g_1498f84c8;
    if (v1 == NULL) {
        return 0;
    }
    return sub_1400c71d0(v1->f0xb_8);
}
