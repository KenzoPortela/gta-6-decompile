#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143162940.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_143147120.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/task/ai_14524c030.h"
#include "americas/src/sub_story/game/task/ai_14524c040.h"
#include "americas/src/sub_story/game/task/ai_14524c060.h"
#include "americas/src/sub_story/game/task/ai_1452ec1a0.h"

void class_1463cdd30::vf0()
{
    struct s_143162940_32 *v1, *v3;
    uint64_t v2, v7, v8, v12;
    void *v4, *v5, *v9, *v11, *v13, *v14;
    struct s_143162940_33 *v6, *v10;
    uint64_t local_40;
    uint64_t local_38;

    if (this->f0x8_32 == 0) {
        return;
    }
    sub_144eda870(&local_38, this->f0x8_32, 1);
    v1 = (struct s_143162940_32 *)local_38;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v1->f0x48_32) != 0) {
            return;
        }
    }
    sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    if ((v1->f0x49_8 & 0x18) != 0) {
        v2 = (int8_t)v1->f0xe24_8;
    } else {
        v1->f0xe48_32 = (uint32_t)sub_145228e90(v1->f0x497_8);
        if (v1->f0xb19_8 != 0) {
            v3 = v1;
        } else {
            if ((v1->f0xb28_8 & 1) != 0) {
                v4 = ((char *)((void *)v1)) + 2848;
                v5 = v4;
                for (;;) {
                    v6 = ((struct s_1411e2f40_33 *)(*(ptr_u *)v5));
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6)   != 0) {
                        v5 = ((char *)((void *)v6)) + 8;
                    } else {
                        break;
                    }
                }
                v6->f0x80_64 = 0;
                if (*(uint64_u *)&g_14abce178 == 0) {
                    v7 = *(uint64_u *)&g_14abce1e8;
                    v8 = (uint64_t)&v6->f0x80_64 - v7;
                    if (((v8 > 0xffffff) | ((uint64_t)&v6->f0x80_64 < v7)) == 0) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
                    }
                }
                v9 = (void *)sub_14088b5d0(((struct class_1466fe010 *)(((char *)((void *)v6)) + 16)));
                if (v9 != NULL) {
                    for (;;) {
                        v10 = ((struct s_1411e2f40_33 *)(*(ptr_u *)v4));
                        if (((uint32_t (*)(FD_ANYARGS))VCALL(v10, 1))(v10)   != 0) {
                            v4 = ((char *)((void *)v10)) + 8;
                        } else {
                            break;
                        }
                    }
                    VCALL(v9, 18)(v9, ((char *)((void *)v10)) + 16);
                }
            }
            sub_143147830(&local_40, v1);
            v3 = (struct s_143162940_32 *)local_40;
            sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
            if (v3 == NULL) {
                return;
            }
            sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v3->f0xe24_8 * 40)));
            if ((v3->f0x49_8 & 0x18) == 0) {
                this->f0x8_32 = v3->f0x60_32;
                v11 = (void *)sub_140a54d90();
                v12 = v3->f0x40_64;
                v13 = ((char *)((void *)v3)) + 2848;
                for (;;) {
                    v14 = *(ptr_u *)v13;
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v14, 1))(v14)   != 0) {
                        v13 = ((char *)(v14)) + 8;
                    } else {
                        break;
                    }
                }
                VCALL(v11, 16)(v11, ((char *)(v14)) + 16, 0, v12 != 0, 0);
            }
        }
        v2 = (int8_t)v3->f0xe24_8;
    }
    sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + v2 * 40))); return;
}
