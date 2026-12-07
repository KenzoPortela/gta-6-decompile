#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141482200.h"
#include "americas/src/sub_story/game/camera/camera_14264ecb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

int32_t sub_141482200(struct s_141482200_0 *a1)
{
    struct s_141482200_32 *v1;
    uint16_t v2;
    uint64_t v3;
    uint32_t local_14;

    if (__builtin_expect(!!(a1->f0x0_64 != 0), 0)) {
        sub_144f16940((void *)a1 + 112, &local_14);
        if ((~local_14 & 0xfffffff) == 0) {
            v1 = (struct s_141482200_32 *)a1->f0x0_64;
            if (v1 != NULL) {
                v2 = v1->f0x2a_16;
                if (v2 != 0) {
                    sub_14264ecd0(v1->f0x20_64, v2);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 48);
            }
        }
    }
    a1->f0x0_64 = 0;
    v3 = sub_144fefc30((void *)a1 + 112);
    a1->f0x74_8 = 0;
    return v3;
}
