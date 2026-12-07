#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140100bd0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"

float sub_140100bd0(struct s_140100bd0_0 *a1)
{
    uint32_t v1;
    struct s_140100bd0_32 *v2;

    if (a1 == NULL) {
        v1 = 0x3f800000;
    } else {
        v2 = (struct s_140100bd0_32 *)a1->f0xe8_64;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v1 = v2->f0x8_32;
        } else {
            v1 = 0x3f800000;
        }
    }
    return as_f32(v1);
}
