#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14201a3b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b000.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"

int32_t sub_14201a3b0(struct s_14201a3b0_0 *a1, uint8_t a2)
{
    if (a1 == NULL || (int32_t)a1->f0xa0_32 <= 2) {
        return 0;
    }
    return sub_140e2bf30(a1, a2);
}
