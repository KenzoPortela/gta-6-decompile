#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a4d420.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/camera/camera_1404c8fd0.h"

int32_t sub_144a4d420(void *a1, void *a2)
{
    struct s_144a4d420_32 *v1;
    struct s_1404c8fd0_0 *v2;
    float v3;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1404c8fd0_0 *)v1->f0x50_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_1404c8fd0(v2, 0x82d32a3c, a2, 0) == 0) {
            if ((uint8_t)sub_1404c8fd0(*(uint64_u *)(*(uint64_u *)a1 + 80), 0x900ad3b2, a2, 0) == 0) {
                return 0;
            }
            a1 = NULL;
        }
        v3 = *(float_u *)a2;
        *(uint32_u *)a2 = ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
        return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    }
    return 0;
}
