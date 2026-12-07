#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140518170.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4290.h"
#include "americas/src/sub_story/game/script/script_145170650.h"

int32_t sub_140518170(void)
{
    return sub_140518180();
}

int32_t sub_140518180(void)
{
    struct s_140518180_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_140518180_32 *)sub_145170650(0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x35c16_8;
    if ((v2 & 0x20) == 0) {
        v3 = 0;
    } else if ((v2 & 0x10) != 0) {
        v3 = 1;
    } else {
        v3 = (v2 & 8) >> 3;
    }
    return v3;
}
