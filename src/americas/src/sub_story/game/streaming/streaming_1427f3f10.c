#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1427f3f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cb8f0.h"
#include "americas/src/sub_story/game/peds/peds_144e737c0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/peds/peds_1454739b0.h"

void sub_1427f3f10(void *a1, struct s_1427f3f10_1 *a2)
{
    uint64_t v1;
    struct s_1427f3f10_32 *v2;
    void *v3, *v7, *v8;
    struct s_1427f3f10_33 *v4;
    struct s_1427f3f10_34 *v5;
    uint32_t v6;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    v1 = sub_144f3a1d0(a2->f0x9c_32);
    if (v1 == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v2 = (struct s_1427f3f10_32 *)sub_1454739b0(v1 + 5136, 0);
    if (v2 == NULL) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v3 = (void *)v2->f0xbb0_64;
    if (v3 == NULL) {
        *(uint64_u *)a1 = 0;
        return;
    }
    local_38 = u128(0x3f0000003f000000, 0xbf0000003f000000);
    local_48 = u128(0xbf000000bf000000, 0x3f000000bf000000);
    sub_14048a590(v3, local_58, 0, &local_48, &local_38);
    v4 = (struct s_1427f3f10_33 *)sub_14504fd40(a2);
    if (v4 == NULL) {
        *(uint64_u *)a1 = *(uint64_u *)local_58;
        return;
    }
    if ((uint8_t)sub_144e737c0(v4->f0x70_64, v4->f0x78_64, 2) == 0) {
        *(uint64_u *)a1 = *(uint64_u *)local_58;
        return;
    }
    v5 = (struct s_1427f3f10_34 *)sub_14504fd60(a2->f0x9c_32);
    if (v5 == NULL) {
        v6 = 0x3f000000;
    } else {
        v7 = (void *)((void * (*)(FD_ANYARGS))sub_1405cbb50)(v5->f0x70_64, v5->f0x78_64, 2);
        if (v7 == NULL) {
            v6 = 0x3f000000;
        } else {
            v8 = *(ptr_u *)v7;
            v6 = ((uint32_t (*)(FD_ANYARGS))VTCALL(v8, 28))(v7, v8, 2);
        }
    }
    *(uint128_t *)local_58 = v_fmul32x4(v_shuffle32x4((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0), *(uint128_u *)local_58);
    *(uint64_u *)a1 = *(uint64_u *)local_58;
    return;
}
