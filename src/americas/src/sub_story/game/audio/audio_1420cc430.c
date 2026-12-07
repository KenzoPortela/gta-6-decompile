#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420cc430.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/control/control_14001b0b0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_1401b3190.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"

uint64_t sub_1420cc430(struct s_1420cc430_0 *a1, struct s_1401b82d0_0 *a2)
{
    void *v1;
    struct s_1420cc430_32 *v2, *v4;
    struct s_1401b8360_1 *v3;
    uint32_t v5, v6;
    uint128_t local_28;

    v1 = (void *)a1 + 64;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), *(uint128_u *)v1)) & 7) == 0) {
        v2 = NULL;
    } else {
        local_28 = *(uint128_t *)v1;
        v3 = (struct s_1401b8360_1 *)sub_1401b85e0(a2, a1->f0x38_32, &local_28);
        if (v3 == NULL) {
            v2 = (struct s_1420cc430_32 *)a1->f0x20_64;
        } else {
            v2 = (struct s_1420cc430_32 *)sub_1401b82d0(a2, v3, 0, 0);
            v4 = (struct s_1420cc430_32 *)a1->f0x20_64;
            if (v4 == v2) {
                v2 = v4;
            } else {
                if (v2 != NULL) {
                    v5 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                    v4 = (struct s_1420cc430_32 *)a1->f0x20_64;
                }
                if (v4 != NULL) {
                    v6 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
                    if (v6 == 1) {
                        VCALL(v4, 0)(v4, 1);
                    }
                }
                a1->f0x20_64 = (uint64_t)v2;
            }
        }
    }
    return (uint64_t)v2;
}
