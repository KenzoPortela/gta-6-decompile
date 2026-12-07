#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14339eae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/renderer/renderer_14117e460.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"

void sub_14339eae0(struct s_14339eae0_0 *a1)
{
    struct s_14339eae0_32 *v1;
    uint64_t v2;
    uint32_t v3;
    uint128_t local_88;
    uint128_t local_78;
    uint32_t local_68;
    uint8_t local_58[72];

    v1 = (struct s_14339eae0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = sub_141180160(v1->f0x4_32);
        if (v2 != 0) {
            v3 = *(uint32_u *)v2;
            if (v3 != 0) {
                local_78 = *(uint128_t *)a1;
                local_88 = u128(0x3f800000, 0x0);
                sub_140684530(local_58, &local_78, &local_88);
                local_68 = v3;
                sub_1433874a0(&local_68);
            }
        }
    }
    return;
}
