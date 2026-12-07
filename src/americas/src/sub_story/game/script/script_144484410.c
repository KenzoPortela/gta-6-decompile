#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144484410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b2b10.h"
#include "americas/src/sub_story/game/script/script_142afc550.h"
#include "americas/src/sub_story/game/script/script_144484630.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_144484410(uint32_t a1, uint32_t a2, uint8_t a3)
{
    struct s_144484410_33 *v1;
    struct s_1451a42f0_0 *v2;
    uint32_t v3, v4, v10, v12;
    uint64_t v5, v6, v8;
    void *v7, *v9, *v11;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[17];
    uint8_t local_50[32];

    sub_144f61f00(&local_6c);
    v1 = (struct s_144484410_33 *)sub_144f61f30(local_6c);
    v2 = (struct s_1451a42f0_0 *)v1->f0x268_64;
    if (v2 == NULL) {
        local_78 = 0xfb9ed3d410edb0d9;
        v3 = v1->f0x248_32;
        if (v3 != 0) {
            v4 = v3 - 1;
            v5 = v1->f0x250_64;
            v6 = v4 & 0x10edb0d9;
            v7 = (void *)(v5 + (v6 << 4));
            v8 = *(uint64_u *)v7;
            if (v8 != 0xfb9ed3d410edb0d9 && v8 != 0) {
                v9 = (void *)(v5 + 16);
                do {
                    v6 = (uint32_t)(((v6 << 4) + (uint64_t)v9 - v5) >> 4) & v4;
                    v7 = (void *)(v5 + (v6 << 4));
                    v8 = *(uint64_u *)v7;
                } while (v8 != 0 && v8 != 0xfb9ed3d410edb0d9);
            }
            if (v8 != 0) {
                v10 = ((uint64_t)v7 - v5) >> 4;
                for (;;) {
                    if (v3 == v10) break;
                    v11 = (void *)(v5 + ((uint64_t)v10 << 4));
                    if (*(uint64_u *)v11 == 0) goto continue_1444844e9;
                    if (v10 == v3) break;
                    v2 = *(ptr_u *)(v11 + 8);
                    v1->f0x268_64 = (uint64_t)v2;
                    if (v2 != NULL) goto L_b18;
                    return 0;
                continue_1444844e9:
                    v10 = v10 + 1;
                }
            }
        }
        v2 = (struct s_1451a42f0_0 *)sub_140c275f0(v1->f0x270_64, 0xfb9ed3d410edb0d9);
        if (v2 == NULL) {
            v1->f0x268_64 = 0;
            return 0;
        }
        sub_140c27880((void *)v1 + 584, local_68, &local_78);
        if (*(uint8_t *)&local_68[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_68 + ((uint64_t)*(uint32_u *)&local_68[12] << 4) + 8) = v2;
        }
        v1->f0x268_64 = (uint64_t)v2;
    }
L_b18:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = a1 & 0x1f;
    *(uint64_u *)local_68 = sub_140aeb590(0, 0, v2);
    local_78 = (uint64_t)local_68;
    *(ptr_u *)local_50 = &local_78;
    *(ptr_u *)&local_50[8] = (void *)sub_144484630;
    *(ptr_u *)&local_50[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_70 = v12;
    sub_1415b2b10(&local_70, a2, a3, local_50);
    return *(uint64_u *)local_68;
}
