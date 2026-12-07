#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145897a00.h"
#include "americas/src/sub_story/game/renderer/renderer_14049f4f0.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/system/system_141a0d960.h"
#include "americas/src/sub_story/game/system/system_141a0d9a0.h"

void *sub_145897a00(void *a1)
{
    struct s_145897a00_32 *v1;
    struct s_145897a00_33 *v2;
    uint128_t local_18;

    if (sub_140a54d90() != 0) {
        v1 = (struct s_145897a00_32 *)sub_140a54d90();
        local_18 = *(uint128_u *)a1;
        v2 = (struct s_145897a00_33 *)sub_141a0d9a0(v1->f0x20_64, &local_18);
        if (v2 != NULL) {
            if (((uint16_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2)   == 6) {
                return (void *)v2->f0x60_64;
            }
        }
    }
    return NULL;
}
