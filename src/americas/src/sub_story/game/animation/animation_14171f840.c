#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14171f840.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/camera/camera_1404c8fd0.h"
#include "americas/src/sub_story/game/peds/peds_1406bbfe0.h"
#include "americas/src/sub_story/game/animation/animation_14171f960.h"
#include "americas/src/sub_story/game/system/system_14171f9b0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"

void sub_14171f840(struct s_14171f840_0 *a1)
{
    uint64_t v1, v2;
    struct s_14171f840_32 *v3;
    void *v4, *v5;
    uint32_t local_14;

    if (__builtin_expect(!!((a1->f0x20_8 & 1) == 0), 1)) {
        return;
    }
    v1 = a1->f0x8_64;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)a1 + 128))) & 7) != 0), 0)) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)a1 + 160))) & 7) != 0) {
            return;
        }
    }
    v2 = (v1 & 0xfffffffffffffff0) + 156;
    v3 = (struct s_14171f840_32 *)sub_144eaa5a0(*(uint32_u *)v2);
    if (v3 != NULL) {
        if ((uint8_t)sub_14171f910(v3->f0xbb8_64) != 0) {
            v4 = (void *)(sub_14171f960(*(uint32_u *)v2) + 256);
            v5 = *(ptr_u *)v4;
            if (((uint8_t (*)(FD_ANYARGS))VTCALL(v5, 2))(v4, v5)   == 0) {
                sub_14171f900(&local_14);
                sub_14171f9b0(a1->f0x8_64, local_14, 1); return;
            }
        }
    }
    return;
}

void sub_14171f900(void *a1)
{
    *(uint32_u *)a1 = 0xb1222417;
    return;
}

int8_t sub_14171f910(struct s_14171f910_0 *a1)
{
    uint8_t v1;
    uint32_t local_c;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        local_c = 0;
        sub_1404c8fd0(a1->f0x50_64, 0x7f622946, &local_c, 0);
        v1 = as_f32(local_c) >= 0.99f;
    } else {
        v1 = 1;
    }
    return v1;
}
