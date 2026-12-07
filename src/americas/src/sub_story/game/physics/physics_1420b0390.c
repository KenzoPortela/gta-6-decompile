#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420b0390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_140263e20.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"

int8_t sub_1420b0390(struct s_140263e20_0 *a1, struct s_1420b0390_1 *a2)
{
    uint32_t v1, v5, v7, v8;
    struct s_1420b0390_32 *v2;
    uint8_t v3;
    struct s_1420b0390_33 *v4;
    struct s_1420b0390_34 *v6;
    uint64_t v9, v10;
    struct s_1420b0390_35 *v11;
    uint32_t local_2c;

    v1 = a2->f0x9c_32;
    v2 = (struct s_1420b0390_32 *)sub_144da6540(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (struct s_1420b0390_33 *)v2->f0x10a0_64;
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = v4->f0x3d24_32;
            if (v5 != 0x1ffff) {
                v6 = *(ptr_u *)&g_14abbe8c8;
                v7 = v5 & 0x1ffff;
                v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
                if ((~v8 & v6->f0x30_32) != 0) {
                    v3 = 0;
                } else if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                    v3 = 0;
                } else {
                    v9 = v6->f0x0_64;
                    if (v9 == 0) {
                        v3 = 0;
                    } else {
                        v10 = v7 * v6->f0x8_32;
                        v11 = (struct s_1420b0390_35 *)sub_144f68b80(v1);
                        if (v11 == NULL) {
                            return 1;
                        }
                        sub_140019da0(v11->f0xcc00_32, &local_2c);
                        v11 = (struct s_1420b0390_35 *)sub_140493a30(a2, local_2c, 0);
                        if (v11 != NULL) {
                            v11 = (struct s_1420b0390_35 *)sub_140263e20(a1, v9 + v10);
                            if ((uint8_t)(uint64_t)v11 == 0) {
                                return 0;
                            }
                        }
                        v3 = 1;
                    }
                }
            } else {
                v3 = 0;
            }
        }
    }
    return v3;
}
