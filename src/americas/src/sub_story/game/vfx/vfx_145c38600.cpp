#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c38600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/animation/animation_140155e40.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/frontend/frontend_141058e20.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/network/network_1414e6ab0.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/system/system_141e22f90.h"
#include "americas/src/sub_story/game/system/system_141e23040.h"
#include "americas/src/sub_story/game/camera/camera_143c932f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_14534a630.h"

void sub_145c38600(struct class_14652e0f0 *a1)
{
    uint32_t v1, v5, v9, v11;
    struct s_145c38600_32 *v2;
    struct s_14529f360_0 *v3;
    void *v4, *v16;
    uint16_t v6;
    struct s_1450cb0e0_0 *v7;
    struct s_1450cb0e0_0 *v8;
    struct s_140d498f0_0 *v10;
    struct s_14534a630_0 *v12;
    struct s_140d498f0_0 *v13;
    struct s_143c932f0_0 *v14;
    struct s_14529f360_0 *v15;
    uint128_t local_9a8;
    uint128_t local_998;
    uint128_t local_988;
    uint8_t local_978[208];
    uint64_t local_8a8;
    uint64_t local_4f8;
    uint8_t local_4f0[20];
    uint8_t local_418[144];
    uint8_t local_388[864];

    v1 = a1->f0x898_32;
    v2 = (struct s_145c38600_32 *)a1->f0x10_64;
    if (v1 - 4 > 3) {
        if (v1 != 3) {
            if (v1 != 2) {
                if (v1 != 1) {
                    return;
                }
                v3 = (struct s_14529f360_0 *)sub_144dd79f0(v2->f0x9c_32);
                if (v3 == NULL) {
                    return;
                }
                v4 = ((char *)((void *)a1)) + 2320;
                v5 = (uint32_t)sub_141059680(v3, ((struct class_1461bf888 *)(v4)));
                if (v5 == 2 || v5 == 5) {
                    return;
                }
                local_988 = *(uint128_t *)(((char *)((void *)a1)) + 1424);
                ((struct class_1466e1680 *)((struct class_1466e1680 *)&local_8a8))->ctor(((struct s_140007b80_0 *)(&g_149e41bf8)), &local_988);
                ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor_3();
                sub_1419e18f0(((struct class_14641c458 *)(local_388)), 5, ((struct s_1403f7a80_1 *)(&local_8a8)));
                sub_140f20540(v3, ((struct class_1461bf888 *)(local_978)), ((struct class_14641c458 *)(local_388)));
                sub_140f20b70(((struct class_1461bf888 *)(v4)), ((struct class_1461bf888 *)(local_978)));
                ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->dtor();
                local_8a8 = (uint64_t)&g_1466e1680;
                v6 = *(uint16_u *)&local_4f0[18];
                if (v6 != 0) {
                    sub_140155e40(((void *)(*(uint64_u *)&local_4f0[8])), v6);
                }
                v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_4f0));
                if (v7 != NULL) {
                    sub_1450cb0e0(v7, local_4f0);
                }
                *(uint64_u *)local_4f0 = 0;
                v8 = (struct s_1450cb0e0_0 *)local_4f8;
                if (v8 != NULL) {
                    sub_1450cb0e0(v8, &local_4f8);
                }
            } else {
                v9 = v2->f0x9c_32;
                v10 = (struct s_140d498f0_0 *)sub_144dd79f0(v9);
                if (v10 == NULL) {
                    v11 = v9;
                } else {
                    ((struct class_1461bf888 *)((struct class_1461bf888 *)&local_8a8))->ctor_5();
                    sub_140d498f0(v10, ((struct s_14040bfb0_1 *)(&g_149e41bf8)), ((struct class_1461bf888 *)(&local_8a8)));
                    v11 = v2->f0x9c_32;
                }
                v12 = (struct s_14534a630_0 *)sub_144d9f7c0(v11);
                if (v12 != NULL) {
                    sub_14534a630(v12, sub_144f7b090(a1->f0x5b0_32, a1->f0x5b4_32));
                }
            }
        } else {
            v13 = (struct s_140d498f0_0 *)sub_144dd79f0(v2->f0x9c_32);
            if (v13 != NULL) {
                ((struct class_1461bf888 *)((struct class_1461bf888 *)&local_8a8))->ctor_5();
                sub_140d498f0(v13, ((struct s_14040bfb0_1 *)(&g_14a954e40)), ((struct class_1461bf888 *)(&local_8a8)));
            }
            if ((a1->f0x823_8 & 8) != 0) {
                v14 = (struct s_143c932f0_0 *)sub_144d9f7c0(v2->f0x9c_32);
                if (v14 != NULL) {
                    local_9a8 = *(uint128_t *)&a1->f0x5b0_32;
                    sub_143c932f0(v14, ((struct s_1400044d0_16 *)(&local_9a8)));
                }
            }
        }
    } else {
        v15 = (struct s_14529f360_0 *)sub_144dd79f0(v2->f0x9c_32);
        if (v15 != NULL) {
            v16 = ((char *)((void *)a1)) + 2320;
            if ((uint32_t)sub_141059680(v15, ((struct class_1461bf888 *)(v16))) != 2) {
                local_998 = *(uint128_t *)&a1->f0x5b0_32;
                ((struct class_1466e16e8 *)((struct class_1466e16e8 *)local_978))->ctor_5(&local_998);
                ((struct class_1466dffe0 *)((struct class_1466dffe0 *)local_388))->ctor(((struct s_140003340_34 *)(local_978)), 0xffffffff);
                ((struct class_14641c458 *)((struct class_14641c458 *)&local_8a8))->ctor_3();
                sub_141e23040(((struct class_14641c458 *)(&local_8a8)), 2, ((struct s_141e23040_2 *)(local_388)));
                sub_140f20540(v15, ((struct class_1461bf888 *)(local_418)), ((struct class_14641c458 *)(&local_8a8)));
                sub_140f20b70(((struct class_1461bf888 *)(v16)), ((struct class_1461bf888 *)(local_418)));
                ((struct class_14641c458 *)((struct class_14641c458 *)&local_8a8))->dtor();
            }
        }
    }
    return;
}
