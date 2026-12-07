#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88d10.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c7f30.h"

void sub_140a88d10(struct s_1401ef860_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t local_1c;

    local_1c = a2;
    if (a1 != NULL) {
        if (sub_1401ef860(a1, &local_1c) == 0) {
            sub_1430c7f30(a1, 0, a2, a3); return;
        }
    }
    return;
}
