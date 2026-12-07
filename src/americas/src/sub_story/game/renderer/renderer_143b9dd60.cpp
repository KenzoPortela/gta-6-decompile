#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143b9dd60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dbecc0.h"
#include "americas/src/sub_story/game/renderer/renderer_143b9dd20.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"

int8_t class_146533d80::vf4(struct s_143b9dd60_1 *a2)
{
    struct s_143b9dd60_32 *v1;
    struct s_143b9dd60_33 *v2;
    struct s_143b9dd60_34 *v3;
    uint32_t v4, v7, v8, v9;
    uint64_t v5, v10;
    struct s_143b9dd60_35 *v6;
    struct s_143b9dd60_37 *v11, *v12;
    uint8_t v13;

    v1 = (struct s_143b9dd60_32 *)a2->f0x20_64;
    if (v1 != NULL) {
        v2 = (struct s_143b9dd60_33 *)sub_144da10f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_143b9dd60_34 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 82);
            if (v3 != NULL) {
                v4 = v3->f0x450_32;
                if (v4 == 0x1ffff) {
                    v5 = 0;
                } else {
                    v6 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                    v7 = v4 & 0x1ffff;
                    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
                    if ((~v8 & v6->f0x30_32) != 0) {
                        v5 = 0;
                    } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                        v5 = 0;
                    } else {
                        v5 = v7 * v6->f0x8_32 + v6->f0x0_64;
                    }
                }
                if (v5 == a2->f0x18_64) {
                    if ((v3->f0x3ba_8 & 2) != 0) {
                        return 1;
                    }
                }
            }
        }
    }
    v9 = *(uint32_u *)(a2->f0x18_64 + 156);
    v10 = sub_144dd7510(v9);
    if (v10 != 0) {
        return 1;
    }
    v11 = (struct s_143b9dd60_37 *)sub_144f68b80(v9);
    if (v11 == NULL) {
        v12 = v11;
        v13 = 1;
    } else {
        v12 = (struct s_143b9dd60_37 *)sub_142dc3af0(v11->f0x5ec0_8, this->f0x8_32);
        v13 = (uint8_t)(uint64_t)v12 ^ 1;
    }
    return (v11 != NULL) & v13;
}
