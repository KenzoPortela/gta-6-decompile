#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14199be80.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/text/text_14050c420.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/network/network_1412e0f50.h"
#include "americas/src/sub_story/game/control/control_14199bf00.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"

void sub_14199be80(uint64_t a1)
{
    struct s_14199be80_32 *v1;
    struct s_14199be80_33 *v2;
    void *v3;
    uint32_t v4;
    uint8_t local_1c[4];
    uint8_t local_18[16];

    v1 = (struct s_14199be80_32 *)sub_1450718b0(sub_140830a50(a1), 1);
    if (v1 == NULL) {
        return;
    }
    *(uint16_u *)local_1c = v1->f0x2b1c_16;
    *(uint8_t *)&local_1c[2] = v1->f0x2b1e_8;
    *(uint8_t *)&local_1c[3] = 0;
    sub_14050c420(v1, local_18, local_1c);
    v2 = *(ptr_u *)&local_18[8];
    if (v2 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0x7c63cf00)   != 0) {
            sub_14199bf00(v2);
        }
        v3 = *(ptr_u *)local_18;
        v4 = atomic_add32((uint64_t)v3, 0xffffffff);
    }
    return;
}
