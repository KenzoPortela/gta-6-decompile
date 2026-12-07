#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9760.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c97d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fd4d50.h"

void sub_1403c9760(uint32_t a1)
{
    struct s_1403c9760_32 *v1;
    struct s_1403c9760_34 *v2;

    v1 = *(ptr_u *)&g_14751f5b0;
    if (v1->f0x18_32 != a1) {
        return;
    }
    if ((uint8_t)sub_1403c97d0(v1->f0x10_8) == 0) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_149feffb1 == 0), 0)) {
        if (!(*(float_u *)(v1->f0x0_64 + 500) > 0.0f)) {
            v2 = (struct s_1403c9760_34 *)v1->f0x8_64;
            if (v2 == NULL) {
                return;
            }
            if (!(v2->f0x1f4_f32 > 0.0f)) {
                return;
            }
        }
    }
    sub_140fd4d50(1); return;
}
