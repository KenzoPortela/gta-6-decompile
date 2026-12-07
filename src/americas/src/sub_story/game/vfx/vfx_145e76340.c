#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145e76340.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/peds/peds_145033d30.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"

void sub_145e76340(struct s_145e76340_0 *a1, void *a2)
{
    int32_t v1, v3;
    int64_t v2;
    uint16_t v4;
    struct s_145e76340_32 *v5;
    uint64_t v6, v14;
    void *v7, *v9;
    struct s_145e76340_33 *v8;
    uint128_t v10, v11, v12, v13, v15;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x24_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(uint16_u *)(a1->f0x28_64 + (v2 << 1));
        v5 = (struct s_145e76340_32 *)sub_145033d30();
        v6 = v5->f0x8_64 + v4 * v5->f0x14_32;
        v7 = (void *)(v6 + 56);
        v8 = (struct s_145e76340_33 *)sub_14507deb0(*(uint64_u *)v7);
        if (v8 == NULL) goto continue_b5;
        v9 = (void *)v8->f0x20_64;
        if (v9 != NULL) {
            v10 = a1->f0x44_32;
            v11 = *(uint128_t *)(v6 + 32);
            v12 = v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)a2);
            v13 = v_fmul32x4(v11, *(uint128_u *)(v6 + 16));
            local_68 = 0;
            v14 = *(uint64_u *)v7;
            v15 = *(uint128_t *)v6;
            local_88 = v_fmul32x4(v_fmul32x4(v12, v11), v_shuffle32x4(v13, v13, 3, 3, 7, 7));
            local_78 = v15;
            VCALL(v9, 30)(v9, &local_88, &local_78, v14, &local_68);
            v3 = a1->f0x24_32;
        }
    continue_b5:
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}
