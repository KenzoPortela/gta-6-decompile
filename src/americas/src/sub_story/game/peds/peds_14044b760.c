#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14044b760.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4290.h"
#include "americas/src/sub_story/game/script/script_145170650.h"

int32_t sub_14044b760(void)
{
    return sub_14044b770();
}

int32_t sub_14044b770(void)
{
    struct s_14044b770_32 *v1;
    uint32_t v2;

    v1 = (struct s_14044b770_32 *)sub_145170650(0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x35c16_8 & 0x10) >> 4;
    }
    return v2;
}
