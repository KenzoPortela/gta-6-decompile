#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140194da0.h"
#include "americas/src/sub_story/game/camera/camera_14049e1a0.h"

int8_t sub_140194da0(uint8_t a1)
{
    struct s_140194da0_32 *v1;
    uint8_t v2;
    struct s_140194da0_33 *v3;

    if (__builtin_expect(!!((a1 & 1) != 0), 0)) {
        v1 = (struct s_140194da0_32 *)sub_14049e1a0();
        if (__builtin_expect(!!(v1->f0x760_8 != 1), 0)) {
            v2 = 1;
        } else {
            v3 = (struct s_140194da0_33 *)sub_14049e1a0();
            v2 = v3->f0x458_64 == 0;
        }
    } else {
        v2 = 0;
    }
    return v2;
}
