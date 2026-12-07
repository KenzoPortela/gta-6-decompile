#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145305050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c91f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"

int8_t sub_145305050(struct s_145305070_0 *a1, uint32_t a2)
{
    struct s_145305050_32 *v1;
    uint8_t v2;

    v1 = (struct s_145305050_32 *)sub_145305070(a1, a2);
    if (v1 == NULL || (v1->f0x35_8 & 0x10) == 0) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    return v2;
}
