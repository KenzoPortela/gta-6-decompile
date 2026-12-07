#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c20020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/camera/camera_140f5ec40.h"
#include "americas/src/sub_story/game/task/ai_142672050.h"

void sub_144c20020(struct s_1402a6520_1 *a1, struct s_144c20020_1 *a2, uint128_t a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;
    void *v2;
    uint32_t v3;
    struct s_144c20020_32 *v4;
    uint8_t local_50[34];

    v1 = a5;
    *(uint128_u *)a1 = 0;
    if (v1 != 0) {
        if (sub_140a54d90() != 0) {
            v2 = (void *)sub_140a54d90();
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 29))(v2)   == 0) {
                return;
            }
        }
    }
    v3 = a2->f0x8_32;
    *(uint64_u *)local_50 = a2->f0x0_64;
    *(uint32_u *)&local_50[8] = v3;
    *(uint32_u *)&local_50[12] = a3;
    *(uint64_u *)&local_50[16] = a4;
    *(uint64_u *)&local_50[24] = 0x903600000010;
    *(uint16_u *)&local_50[32] = 1;
    v4 = (struct s_144c20020_32 *)sub_1426720a0(((struct s_1426720a0_0 *)(local_50)));
    if (v4 == NULL) {
        return;
    }
    if (v4->f0xc0_16 == 12 || v4->f0xc2_16 == 12) {
        return;
    }
    if (v4->f0x28_64 == 0 && (*(uint8_t *)(v4->f0x20_64 + 132) & 8) != 0) {
        ((struct class_1462e6510 *)((struct class_1462e6510 *)v4))->class_14633e180__vf63_off1(3);
    }
    sub_1402a6520(v4, a1, 2);
    return;
}
