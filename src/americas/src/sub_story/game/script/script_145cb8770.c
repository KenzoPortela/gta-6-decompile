#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145cb8770.h"
#include "americas/src/sub_story/game/script/script_1400c71b0.h"
#include "americas/src/sub_story/game/script/script_140632030.h"

int32_t sub_145cb8770(void)
{
    struct s_145cb8770_32 *v1;

    v1 = *(ptr_u *)&g_1498f84c8;
    if (v1 == NULL) {
        return 0;
    }
    return sub_140632030(v1->f0xb_8, v1->f0x44_32);
}
