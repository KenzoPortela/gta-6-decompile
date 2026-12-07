#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14573e0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_140086070.h"
#include "americas/src/sub_story/game/camera/camera_14037d510.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113ef70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

void sub_14573e0a0(struct s_14573e0a0_0 *a1, struct s_14573e0a0_1 *a2)
{
    uint8_t v1;
    struct s_14573e0a0_32 *v2, *v3;
    uint64_t v4;
    v256_t v5;

    v1 = a1->f0x1_8;
    if (v1 == 0) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 23;
        *(uint128_u *)((void *)a2 + 12) = 0;
        a2->f0x1c_32 = 0x1ffff;
        sub_14037d510((void *)a2 + 32);
        a2->f0x2c_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
        a2->f0x30_64 = 0;
        a2->f0x40_8 = a2->f0x40_8 & 0xf8;
    } else {
        v2 = NULL;
        v3 = (void *)a1 + 128;
        v4 = (uint64_t)((uint32_t)v1 << 7) * 3;
        do {
            if (v2 != NULL) {
                if ((uint8_t)sub_14113ef70(v3, v2) == 0) goto continue_b4;
            }
            v2 = v3;
        continue_b4:
            v3 = (void *)v3 + 384;
            v4 = v4 - 384;
        } while (v4 != 0);
        a2->f0x40_64 = v2->f0x40_64;
        v5 = *(v256_u *)v2;
        *(v256_u *)((void *)a2 + 32) = *(v256_u *)((void *)v2 + 32);
        *(v256_u *)a2 = v5;
    }
    return;
}
