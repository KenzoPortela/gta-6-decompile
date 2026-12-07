#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142102db0.h"
#include "americas/src/sub_story/game/peds/peds_140194da0.h"
#include "americas/src/sub_story/game/camera/camera_14049e1a0.h"

int8_t class_14664f390__vf4(void)
{
    uint8_t v1;
    struct s_142102db0_33 *v2;

    if (__builtin_expect(!!(*(uint8_t *)(sub_14049e1a0() + 1888) != 1), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_142102db0_33 *)sub_14049e1a0();
        v1 = v2->f0x458_64 != 0;
    }
    return v1;
}
