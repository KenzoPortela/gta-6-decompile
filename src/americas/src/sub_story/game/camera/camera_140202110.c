#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140202110.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/script/script_14093dff0.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"

void *sub_140202110(void *a1, uint32_t a2)
{
    struct s_1403854c0_0 *v1;
    void *v2;
    uint32_t local_14;

    if ((uint8_t)sub_14526ac00(*(uint64_u *)a1) != 0) {
        v1 = (struct s_1403854c0_0 *)sub_14093dff0(*(uint64_u *)a1);
        if (v1 != NULL) {
            local_14 = a2;
            v2 = (void *)sub_1403854c0(v1, &local_14);
            return v2;
        }
    }
    return NULL;
}
