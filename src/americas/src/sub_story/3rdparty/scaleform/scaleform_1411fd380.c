#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411fd380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/vfx/vfx_140521e60.h"
#include "americas/src/sub_story/game/system/system_1410a6c40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411fd510.h"
#include "americas/src/sub_story/game/script/script_144f62380.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"

void sub_1411fd380(struct s_1411fd380_0 *a1, struct class_1462e6510 *a2, struct s_1411fd510_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint32_t a10, uint8_t a11)
{
    struct s_1411fd380_32 *v1;
    void *v2, *v3;
    uint32_t v4, v5;
    uint64_t v6, v8;
    uint8_t v7, v9;
    struct s_1411fd380_33 *v10;
    struct s_1411fd380_34 *v11;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[24];

    v1 = (struct s_1411fd380_32 *)a7;
    v2 = (void *)a6;
    v3 = (void *)a5;
    v4 = a9;
    v5 = a10;
    v6 = a8;
    v7 = a11;
    *(uint64_u *)&local_48[16] = v1->f0x10_64;
    *(uint128_t *)local_48 = *(uint128_u *)v1;
    local_58 = *(uint128_t *)v2;
    local_68 = *(uint128_t *)v3;
    local_78 = *(uint128_t *)a4;
    sub_1411fd510(a1, a2, a3, &local_78, &local_68, &local_58, local_48, v6, v4, v5, 0xffffffff, 0xbf800000);
    a1->f0x150_8 = v7;
    v8 = class_1462e6510__vf36(a2);
    v9 = *(uint8_t *)(v8 + *(uint8_t *)&g_14a952378 + 192);
    if (v9 == 255) {
        return;
    }
    v10 = *(ptr_u *)(v8 + ((uint64_t)v9 << 3) + 16);
    if (v10 == NULL) {
        return;
    }
    v11 = (struct s_1411fd380_34 *)sub_144f62380(v10->f0x28_64);
    if (v11->f0x90_64 == 0) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 40))(v11)   == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 41))(v11)   == 0) {
            return;
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 31))(v11)   == 0) {
        if ((uint8_t)sub_1410a74d0(v1->f0x0_32, v1->f0x4_32) == 0) {
            a1->f0x20_8 = a1->f0x20_8 | 4;
        }
    }
    return;
}
