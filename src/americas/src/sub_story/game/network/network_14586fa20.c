#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14586fa20.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/audio/audio_141354a90.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/scene/scene_1430b0cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"

void sub_14586fa20(struct class_1463c9130 *a1)
{
    struct s_14586fa20_32 *v1;
    void *v2;
    struct s_14586fa20_33 *v3;
    uint32_t local_14;

    sub_144f16940((void *)a1 + 972, &local_14);
    if ((~local_14 & 0xfffffff) != 0) {
        return;
    }
    v1 = (struct s_14586fa20_32 *)sub_141354a90(a1->f0x40c_32);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x38_64;
        if (v2 != NULL) {
            sub_1430b60d0(a1, *(uint64_u *)v2); return;
        }
    }
    v3 = (struct s_14586fa20_33 *)sub_1416689b0(a1->f0x408_32);
    if (v3 != NULL) {
        v2 = (void *)v3->f0x38_64;
        if (v2 != NULL) {
            sub_1430b60d0(a1, *(uint64_u *)v2); return;
        }
    }
    return;
}
