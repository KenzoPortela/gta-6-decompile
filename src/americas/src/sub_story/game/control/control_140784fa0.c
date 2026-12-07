#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140784fa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"

void sub_140784fa0(void *a1, struct s_140784fa0_1 *a2)
{
    uint64_t v1;
    struct s_140784fa0_32 *v2;
    void *v3;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_140784fa0_32 *)sub_1450b03f0(a2->f0x9c_32);
        if (v2 != NULL) {
            v3 = (void *)v2->f0x20_64;
            v1 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(v3 + 64), *(uint128_u *)(v3 + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        } else {
            v1 = 0;
        }
    }
    *(uint64_u *)a1 = v1;
    return;
}
