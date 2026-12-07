#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1417eb000.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/camera/camera_140a306d0.h"

void *sub_1417eb000(struct s_1417eb000_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t local_10;

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        local_10 = 0;
        sub_140a30fc0((void *)a1 + (uint64_t)a1->f0x78_32 * 48 + 128, a2, &local_10);
        v1 = (void *)local_10;
    }
    return v1;
}
