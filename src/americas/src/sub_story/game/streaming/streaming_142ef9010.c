#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef9010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140488dc0.h"
#include "americas/src/sub_story/game/camera/camera_140b385b0.h"

void sub_142ef9010(struct s_142ef9010_0 *a1)
{
    float v1;
    uint128_t v2;
    uint32_t v3;
    struct s_140b38ae0_0 *v4;
    bool v5;

    sub_140488dc0(a1->f0x0_64, a1->f0x8_32);
    v1 = a1->f0xc_f32;
    v2 = a1->f0x10_32;
    v3 = a1->f0x8_32;
    v4 = (struct s_140b38ae0_0 *)a1->f0x0_64;
    v5 = f32_unordered(v1, 0.0f);
    if (f32_lessgreater(v1, 0.0f) || v5) {
        sub_140b38ca0(v4, v3, v2, v1, 1);
        return;
    }
    sub_140b38ae0(v4, v3, v2, 1); return;
}
