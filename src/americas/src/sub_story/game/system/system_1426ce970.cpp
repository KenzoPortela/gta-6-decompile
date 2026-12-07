#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1426ce970.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061d090.h"
#include "americas/src/sub_story/game/system/system_141d6e4e0.h"
#include "americas/src/sub_story/game/scene/scene_1426b8920.h"
#include "americas/src/sub_story/game/network/network_14522f810.h"

int32_t class_1462837e0::vf8()
{
    uint64_t rsi;
    uint64_t v1, v6, v8;
    uint32_t v2, v5, v10;
    uint16_t v3;
    struct s_1426ce970_32 *v4, *v7;
    void *v9;
    struct s_141d6e4e0_0 *v11;

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if ((this->f0x112_8 & 4) != 0) {
        return 0;
    }
    v3 = *(uint16_u *)&g_14ab76988;
    if (v3 == 0) {
        return v2;
    }
    v4 = ((struct s_14061d090_53 *)(*(ptr_u *)&g_14ab76980));
    v5 = this->f0x134_32;
    v6 = v3;
    v7 = v4;
    do {
        v8 = v6 >> 1;
        v9 = ((char *)((void *)v7)) + (v8 << 4);
        v10 = *(uint32_u *)v9;
        v6 = v10 >= v5 ? v8 : ~v8 + v6;
        v7 = (struct s_1426ce970_32 *)(v10 < v5 ? (uint64_t)v9 + 16 : (uint64_t)v7);
    } while ((int64_t)v6 > 0);
    if ((uint64_t)v7 == (uint64_t)v4 + ((uint32_t)v3 << 4) || v7->f0x0_32 != v5) {
        return v2;
    }
    v11 = (struct s_141d6e4e0_0 *)v7->f0x8_64;
    if (v11 == NULL) {
        return v2;
    }
    if ((uint8_t)sub_141d6e4e0(v11, this->f0x138_32, 1) == 0) {
        return v2;
    }
    return 0;
}
