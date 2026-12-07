#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14258b030.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/peds/peds_144ed7ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"

int8_t sub_14258b030(uint64_t a1, struct s_14258b030_1 *a2)
{
    uint32_t v1, v4;
    void *v2, *v3;
    uint32_t local_2c;

    v1 = a2->f0x0_32;
    if (v1 == 0) {
        return v1 != 0;
    }
    if (a2->f0x17_8 != 0) {
        return v1 != 0;
    }
    if (a2->f0x16_8 == 1) {
        v2 = (void *)a2 + 8;
        sub_144f16940(v2, &local_2c);
        if ((~local_2c & 0xfffffff) != 0) {
            a2->f0x17_8 = (uint8_t)sub_144e7ac10(v2);
            return v1 != 0;
        }
    }
    v3 = (void *)a2 + 4;
    if ((uint8_t)sub_144e7ac10(v3) == 0) {
        return v1 != 0;
    }
    local_2c = 0x3fffff;
    sub_1400bf810(a1, &local_2c, 0);
    v4 = local_2c;
    a2->f0xc_32 = v4;
    if ((~v4 & 0x3fffff) != 0) {
        if (a2->f0x16_8 != 1) {
            sub_144ed8230(v4);
            a2->f0x17_8 = 1;
        } else {
            sub_144d9edb0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14abcd210 + ((uint64_t)*(uint32_u *)&g_14ab5d128 << 3)) + 8), &local_2c, v4);
            sub_144fefc40((void *)a2 + 8, local_2c, a2->f0x14_16);
        }
        sub_144fefc30(v3);
    } else {
        local_2c = 0x3fffff;
        sub_1400bf810(a1, &local_2c, 1);
        if ((~local_2c & 0x3fffff) == 0) {
            __trap("bp");
        }
    }
    return v1 != 0;
}
