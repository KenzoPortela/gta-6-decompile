#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446cfca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_140748680.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"

int8_t sub_1446cfca0(struct s_1446cfca0_0 *a1)
{
    uint32_t v1, v7;
    struct s_1446cfca0_32 *v2;
    uint8_t v3;
    struct s_1446cfca0_33 *v4;
    uint64_t v5, v6, v9, v11;
    int32_t v8;
    void *v10;
    uint8_t local_78[32];
    uint8_t local_58[60];

    v1 = a1->f0x9c_32;
    v2 = (struct s_1446cfca0_32 *)sub_144f3a1d0(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (struct s_1446cfca0_33 *)sub_144dd7510(v1);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = sub_144eb3780(v4->f0x9c_32);
            if (v5 == 0) {
                v3 = 0;
            } else {
                v6 = sub_1450e1d80(v5 + 64, a1);
                v7 = v2->f0x14c0_32;
                *(uint32_u *)&local_58[56] = 0;
                sub_14385e720(v4, v7, (uint32_t)v6, local_58);
                v8 = *(uint32_u *)&local_58[56];
                if (v8 < 1) {
                    v3 = 0;
                } else {
                    v9 = 0;
                    for (;;) {
                        v10 = *(ptr_u *)(local_78 + (v9 << 3) + 32);
                        v11 = VCALL(v10, 23)(v10);
                        if ((uint8_t)v11 != 0) break;
                        v9 = v9 + 1;
                        if ((uint64_t)v8 == v9) {
                            return 0;
                        }
                    }
                    v3 = 1;
                }
            }
        }
    }
    return v3;
}
