#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142a7fe90.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"

int32_t sub_142a7fe90(struct s_142a7fe90_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2, v4, v7;
    uint64_t v3, v5;
    void *v6;
    uint8_t local_61[1];
    uint8_t local_60[32];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x6b0_64 != 0) {
        return v1;
    }
    v2 = a1->f0x6d0_32;
    if (v2 != -1) {
        v3 = v2;
    } else {
        v4 = a1->f0x6cc_32;
        if (v4 == -1) {
            return 0;
        }
        a1->f0x6d0_32 = v4;
        a1->f0x6c8_64 = 0xffffffff00000000;
        v3 = v4;
    }
    if ((int32_t)v3 <= 7) {
        v5 = (int32_t)v3;
        do {
            v6 = *(ptr_u *)((void *)a1 + (v5 << 3) + 1648);
            if (v6 == NULL) goto continue_b9;
            *(ptr_u *)local_60 = local_61;
            *(ptr_u *)&local_60[8] = (void *)sub_140004380;
            *(ptr_u *)&local_60[16] = (void *)sub_140004380;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6, v3, a1->f0x6c8_32, local_60)   != 0) {
                return v1;
            }
            v3 = a1->f0x6d0_32;
        continue_b9:
            v7 = (uint32_t)v3 + 1;
            v5 = v5 + 1;
            a1->f0x6d0_32 = v7;
            a1->f0x6c8_32 = 0;
            v3 = v7;
        } while ((uint32_t)v5 != 8);
    }
    a1->f0x6d0_32 = 0xffffffff;
    a1->f0x6c8_32 = 0;
    return 0;
}
