#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1451cc290.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/frontend/frontend_141b15670.h"
#include "americas/src/sub_story/game/system/system_14213e460.h"
#include "americas/src/sub_story/game/peds/peds_144adb630.h"
#include "americas/src/sub_story/game/camera/camera_1451cc360.h"

void sub_1451cc290(void *a1, struct s_1451cc290_1 *a2)
{
    struct s_1451cc290_32 *v1;
    struct s_1451cc290_33 *v2;
    uint64_t v3, v6, v8;
    void *v4, *v5, *v7;
    struct s_1451cc290_34 *v9;

    v1 = (struct s_1451cc290_32 *)VCALL(a1, 4)(a1);
    v2 = (struct s_1451cc290_33 *)v1->f0x8_64;
    if (v2->f0x1_16 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = (void *)v2 + *(uint16_u *)((void *)v2 + (v3 << 1) + 3);
        if (*(uint8_t *)(v4 + 28) != 12 || *(uint32_u *)(*(uint64_u *)(v4 + 36) + 104) != 0x1eafc270) goto continue_b3;
        v5 = (void *)a2->f0x0_64;
        v6 = a2->f0x8_64;
        v7 = a1 + *(uint32_u *)((void *)v1 + (v3 << 2) + 26);
        if (v5 == NULL) {
            v8 = ((fn_t)v6)(v7);
        } else {
            if (v6 == (uint64_t)sub_14213e460) {
                v9 = *(ptr_u *)*(uint64_u *)v5;
                sub_1451cc360(v9->f0x20_64, v9->f0x28_32, *(uint32_u *)(v7 + 40), *(uint64_u *)(v7 + 32));
                goto continue_b3;
            }
            if (v6 == (uint64_t)sub_144adb630) {
                *(uint32_u *)(v7 + 44) = *(uint32_u *)(v7 + 40);
                goto continue_b3;
            }
            v8 = ((fn_t)v6)(v5, v7);
        }
        if ((uint8_t)v8 == 0) break;
    continue_b3:
        v3 = v3 + 1;
    } while (v3 < v2->f0x1_16);
    return;
}
