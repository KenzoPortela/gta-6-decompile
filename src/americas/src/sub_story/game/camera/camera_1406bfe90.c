#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1406bfe90.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/camera/camera_1406bff20.h"

int32_t sub_1406bfe90(struct class_146186550 *a1, void *a2, struct s_1406bfe90_2 *a3, void *a4)
{
    struct s_1406bfe90_32 *v1;
    int32_t v2;
    uint32_t v3;
    int16_t v4;
    uint64_t v5, v6, v7;
    struct s_1406bfe90_33 *v8;

    v1 = (struct s_1406bfe90_32 *)a1->f0xb8_64;
    v2 = (uint32_t)sub_1406bff20(a1, a2, 4352, a4);
    if (v2 < 1) {
        v3 = 0;
    } else {
        v4 = a3->f0xce_16;
        v5 = (uint32_t)v4 >> 6;
        v6 = (uint64_t)1 << (~(uint8_t)v4 & 0x3f);
        v7 = 0;
        v3 = 0;
        do {
            v8 = *(ptr_u *)(a2 + (v7 << 3));
            if ((*(uint64_u *)((uint64_t)(uint32_t)(int16_t)v8->f0xce_16 * 544 + v1->f0x1aa0_64 + (v5 << 3)) & v6) == 0) goto continue_b3;
            if ((int32_t)v3 > 4351) {
                return v3;
            }
            *(ptr_u *)(a2 + ((int64_t)(int32_t)v3 << 3)) = v8;
            v3 = v3 + 1;
        continue_b3:
            v7 = v7 + 1;
        } while ((uint32_t)v2 != v7);
    }
    return v3;
}
