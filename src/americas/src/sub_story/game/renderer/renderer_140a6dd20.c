#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6dd20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6dda0.h"
#include "americas/src/sub_story/game/system/system_145038570.h"

int32_t sub_140a6dd20(struct s_140a6dd20_0 *a1)
{
    struct s_140a6dd50_0 *v1;

    v1 = (struct s_140a6dd50_0 *)sub_140a6dda0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140a6dd50(v1);
}

int32_t sub_140a6dd50(struct s_140a6dd50_0 *a1)
{
    if ((uint8_t)sub_145038570(a1->f0x8_64) != 0) {
        return 0;
    }
    return sub_140a6dd90(a1->f0x5e8_32, a1->f0x67d_8);
}

int8_t sub_140a6dd90(uint32_t a1, uint8_t a2)
{
    return ((a1 != 0) | ~a2) & 1;
}
