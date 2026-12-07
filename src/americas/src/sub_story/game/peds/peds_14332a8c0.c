#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14332a8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/peds/peds_14332a8b0.h"

void sub_14332a8c0(void)
{
    struct s_14332a8c0_32 *v1;

    if (*(uint8_t *)&g_1485687c0 == 1) {
        v1 = *(ptr_u *)&g_14a922f98;
        if (v1 != NULL) {
            v1->f0x2032_8 = 1;
        }
    }
    *(uint8_t *)&g_1485687c0 = 0;
    return;
}
