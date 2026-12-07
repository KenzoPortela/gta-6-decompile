#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1426ce720.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061d090.h"
#include "americas/src/sub_story/game/system/system_141d6e4e0.h"
#include "americas/src/sub_story/game/scene/scene_1426b8970.h"
#include "americas/src/sub_story/game/network/network_14522f810.h"

int32_t class_146283d50::vf8()
{
    uint64_t rdi;
    uint64_t v1, v2, v7;
    uint16_t v3;
    struct s_1426ce720_32 *v4, *v6;
    uint32_t v5, v9;
    void *v8;
    struct s_141d6e4e0_0 *v10;

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if ((this->f0x112_8 & 4) != 0) {
        v2 = 0;
    } else {
        v3 = *(uint16_u *)&g_14ab76988;
        if (v3 == 0) {
            return (v2 & 0xffffffffffffff00) | 1;
        }
        v4 = ((struct s_14061d090_53 *)(*(ptr_u *)&g_14ab76980));
        v5 = this->f0x134_32;
        v2 = v3;
        v6 = v4;
        do {
            v7 = v2 >> 1;
            v8 = ((char *)((void *)v6)) + (v7 << 4);
            v9 = *(uint32_u *)v8;
            v2 = v9 >= v5 ? v7 : ~v7 + v2;
            v6 = (struct s_1426ce720_32 *)(v9 < v5 ? (uint64_t)v8 + 16 : (uint64_t)v6);
        } while ((int64_t)v2 > 0);
        if ((uint64_t)v6 != (uint64_t)v4 + ((uint32_t)v3 << 4) && v6->f0x0_32 == v5) {
            v10 = (struct s_141d6e4e0_0 *)v6->f0x8_64;
            if (v10 != NULL) {
                if ((uint8_t)sub_141d6e4e0(v10, this->f0x138_32, 0) != 0) {
                    return 0;
                }
                v2 = 0;
            }
        }
        v2 = (v2 & 0xffffffffffffff00) | 1;
    }
    return v2;
}
