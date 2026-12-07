#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1414d8c30.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_1400c8100.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/system/system_140b0bb80.h"
#include "americas/src/sub_story/game/network/network_1414d8760.h"
#include "americas/src/sub_story/game/renderer/renderer_144357f00.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_1465e37c0::vf12(void *a2)
{
    struct s_1414d8c30_32 *v1;
    struct s_1414d8c30_33 *v2;
    struct s_1414d8c30_34 *v3;
    void *v4;
    uint8_t v5, v6, v8, v9, v11;
    uint64_t v7;
    struct s_1414d8c30_35 *v10;
    uint32_t v12, v13;
    uint64_t local_3b98;
    uint8_t local_3b88[15176];

    __chkstk();
    v1 = ((struct s_140218410_32 *)(*(ptr_u *)a2));
    v2 = (struct s_1414d8c30_33 *)sub_144f62e80(((struct class_146696f80 *)(v1->f0x28_64)));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return (uint64_t)v2;
    }
    v3 = (struct s_1414d8c30_34 *)v2->f0x30_64;
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = ((char *)((void *)v1)) + 32;
    ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3b98))->ctor_2(((struct class_146696f80 *)(v4)), ((struct s_140034e90_1 *)(sub_1400c8100(((struct s_1400c7c00_0 *)(v1))))));
    if (__builtin_expect(!!(this->f0xb8_32 == 0), 0)) {
        v5 = 0;
        v6 = 0;
    } else {
        v7 = 0;
        v8 = 0;
        v9 = 0;
        do {
            v10 = ((struct s_1400ff830_32 *)(*(ptr_u *)(((char *)((void *)this)) + (v7 << 3) + 120)));
            if ((uint8_t)sub_1414d8d50(((struct class_1466998a0 *)(&local_3b98)), ((struct s_1414d8d50_1 *)(v10))) != 0) {
                v11 = v10->f0xa5_8;
                v12 = v11 != 0 ? 1 : (uint32_t)v8;
                v13 = v11 == 0 ? 1 : (uint32_t)v9;
                if (((uint8_t)v12 & (uint8_t)v13 & 1) != 0) {
                    v8 = v12;
                    v9 = v13;
                    break;
                }
                v8 = v12;
                v9 = v13;
            }
            v7 = v7 + 1;
        } while (v7 < this->f0xb8_32);
        v6 = (v8 & 1) << 2;
        v5 = (v9 & 1) << 3;
    }
    local_3b98 = (uint64_t)&g_146696f80;
    v3->f0x2ca_8 = (v3->f0x2ca_8 & 0xf3) | (v5 | v6);
    v2 = (struct s_1414d8c30_33 *)sub_144e2aa90(local_3b88);
    return (uint64_t)v2;
}

int8_t sub_1414d8d50(struct class_1466998a0 *a1, struct s_1414d8d50_1 *a2)
{
    if (a2->f0x68_8 == 0) {
        if (!(a2->f0x60_f32 > a2->f0x9c_f32)) {
            return sub_144357f00(a1, a2->f0x64_32, ((struct s_144357f00_2 *)(((char *)((void *)a2)) + 108)), ((char *)((void *)a2)) + 48);
        }
    }
    return 1;
}
