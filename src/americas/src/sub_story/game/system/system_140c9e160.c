#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140c9e160.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140674c70.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/system/system_140b0a390.h"
#include "americas/src/sub_story/game/system/system_140c9e1d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1412668b0.h"
#include "americas/src/sub_story/game/peds/peds_143020a00.h"

int32_t sub_140c9e160(struct s_140c9e160_0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_140b0a390_0 *v1;
    struct s_140c9e160_32 *v2;
    uint64_t v3;
    uint32_t v4;
    uint32_t local_1c;

    v1 = (struct s_140b0a390_0 *)a1->f0x40_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140c9e160_32 *)sub_140c9e1d0(v1, a3);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)a2 == 0) {
        v3 = a2;
    } else {
        sub_1412668b0(v2->f0x150_64, &local_1c);
        v2->f0x178_32 = local_1c;
        v3 = (uint64_t)&local_1c;
    }
    v4 = (v3 & 0xffffffffffffff00) | 1;
    if ((int8_t)v2->f0xe1_8 < 0) {
        return v4;
    }
    sub_143024700(v1, v2);
    return v4;
}
