#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14094df90.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/network/network_140307090.h"
#include "americas/src/sub_story/game/system/system_14032ac40.h"
#include "americas/src/sub_story/game/system/system_1408b1290.h"
#include "americas/src/sub_story/game/audio/audio_145429be0.h"

void sub_14094df90(struct s_14094df90_0 *a1, struct s_14094df90_1 *a2)
{
    uint32_t local_1c;

    a1->f0xf_8 = a2->f0x694_32 != 0;
    a1->f0x11_8 = a2->f0xaf4_8;
    a1->f0x13_8 = (uint8_t)sub_14094dff0((void *)a2 + 1072);
    sub_140019da0(a2->f0xa60_32, &local_1c);
    a1->f0x14_32 = local_1c;
    sub_14094e050(a1, a2); return;
}

int8_t sub_14094dff0(struct s_14094dff0_0 *a1)
{
    uint8_t v1;
    struct s_14094dff0_32 *v2;

    v1 = 1;
    if (__builtin_expect(!!(a1->f0x6b0_16 != 0xffff && a1->f0x6b4_16 != 0xffff), 0)) {
        return v1;
    }
    if (a1->f0x709_8 != 0 || a1->f0x70a_8 != 0 || a1->f0x70b_8 != 0) {
        return v1;
    }
    v2 = (struct s_14094dff0_32 *)a1->f0x710_64;
    if (v2 == NULL || v2->f0x38_64 == 0) {
        if ((int32_t)a1->f0x718_32 <= -1) {
            v1 = a1->f0x697_8;
        }
    }
    return v1;
}

void sub_14094e050(struct s_14094e050_0 *a1, struct s_14094e050_1 *a2)
{
    uint32_t v1;

    a1->f0xd_8 = 0;
    a1->f0xe_8 = a2->f0xaf8_8;
    if ((a2->f0xb70_8 & 8) != 0) {
        v1 = 2;
    } else if ((uint8_t)sub_145429be0(a2->f0xa68_32) != 0) {
        v1 = 2;
    } else if (a2->f0xa64_32 != 10) {
        v1 = 1;
    } else {
        v1 = ((a2->f0xb10_8 - 10) & 0xfd) != 0;
    }
    a1->f0x4_32 = v1;
    return;
}
