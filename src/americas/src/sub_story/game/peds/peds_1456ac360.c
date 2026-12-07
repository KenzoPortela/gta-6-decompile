#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456ac360.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/physics/physics_1431419e0.h"
#include "americas/src/sub_story/game/camera/camera_144f89f80.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

__regs_t sub_1456ac360(struct s_1456ac360_0 *a1)
{
    uint8_t v1, v7;
    uint64_t v2, v6, v9;
    void *v3;
    struct s_1456ac360_32 *v4;
    uint32_t v5;
    uint128_t v8;
    uint8_t local_35[1];
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = a1->f0x495_8;
    if ((v1 & 8) != 0) {
        v2 = 9;
    } else if ((v1 & 4) != 0) {
        v2 = 8;
    } else {
        if ((uint8_t)sub_1450fa790(a1) != 0) {
            if (a1->f0x52_8 == 1) {
                if ((uint8_t)sub_143142dd0(a1) != 0) {
                    sub_143142dc0(a1);
                    a1->f0x52_8 = 0;
                    if ((a1->f0xb28_8 & 4) != 0) {
                        v3 = (void *)a1 + 2848;
                        for (;;) {
                            v4 = *(ptr_u *)v3;
                            if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4)   != 2) {
                                v3 = (void *)v4 + 8;
                            } else {
                                break;
                            }
                        }
                        sub_143145240(v4);
                    }
                }
            }
            v5 = a1->f0x460_32;
            local_34 = 0;
            local_2c = v5;
            local_30 = v5;
            sub_1450f9470(a1, v5);
            sub_1450fa7b0(a1, &local_2c, &local_30, &local_34, local_35);
            v6 = sub_144f89f80(a1);
            v7 = (uint8_t)v6 | a1->f0x495_8;
            sub_1450faa20(a1, &local_2c);
            ((void (*)(FD_ANYARGS))sub_1450fafd0)(a1, local_30, local_2c, local_34, v7 & 1, (a1->f0x494_8 & 0x20) >> 5, 0, 1, 1,   &v8,   &v9);
            return __regs(  v9,   v8);
        }
        v2 = 6;
    }
    return __tailcall(sub_14023cbb0(a1, v2));
}
