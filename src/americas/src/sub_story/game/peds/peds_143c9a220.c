#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c9a220.h"
#include "americas/src/sub_story/game/vfx/vfx_1415059c0.h"

uint64_t sub_143c9a220(struct s_1415059c0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1;

    v1 = (void *)sub_1415059c0(a1, a2, a3);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xeaaa1c04)   != 0) {
            return VCALL(v1, 21)(v1);
        }
    }
    return 0;
}
