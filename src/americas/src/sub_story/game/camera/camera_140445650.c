#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140445650.h"
#include "americas/src/sub_story/game/peds/peds_140437210.h"

void *sub_140445650(struct s_1404372d0_0 *a1)
{
    void *v1;

    v1 = (void *)sub_1404372d0(a1);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x830b8272)   != 0) {
            return v1;
        }
    }
    return NULL;
}
