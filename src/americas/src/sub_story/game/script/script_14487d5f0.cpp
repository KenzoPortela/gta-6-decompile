#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14487d5f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096250.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87450.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ed450.h"
#include "americas/src/sub_story/game/vfx/vfx_141c878c0.h"
#include "americas/src/sub_story/game/script/script_14487d220.h"
#include "americas/src/sub_story/game/script/script_14487d710.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_146689120::vf14()
{
    void *v1, *v7, *v8;
    uint32_t v2, v4, v5, v6, v17;
    struct s_14487d5f0_32 *v3;
    struct s_14487d5f0_33 *v9;
    struct s_14487d5f0_34 *v10;
    uint8_t v11;
    uint64_t v12, v14;
    struct s_14487d5f0_35 *v13;
    v256_t v15;
    struct s_14487d5f0_36 *v16;
    uint8_t local_68[64];

    v1 = ((char *)((void *)this)) + 32;
    if ((uint8_t)sub_140e2ed00(((struct s_140e2ed00_0 *)(v1))) != 0) {
        sub_14487d710(((struct class_146688fa0 *)(this)));
        return;
    }
    v2 = this->f0x60_32;
    if (v2 == 0x1ffff) {
        this->f0x138_32 = 5;
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((v2 ^ v5) > 0x1ffff) {
        this->f0x138_32 = 5;
        return;
    }
    v6 = v3->f0x30_32;
    if ((v5 & v6) != v6) {
        this->f0x138_32 = 5;
        return;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        this->f0x138_32 = 5;
        return;
    }
    v8 = ((char *)(v7)) + v4 * v3->f0x8_32;
    v9 = (struct s_14487d5f0_33 *)this->f0x18_64;
    v10 = (struct s_14487d5f0_34 *)v9->f0x8_64;
    if (v10 == NULL) {
        v11 = 0;
    } else {
        v11 = (v10->f0x15a_8 & 0x40) >> 6;
    }
    v12 = sub_145228e20(((struct s_14023d040_32 *)(v10)), v9->f0x48_32);
    v13 = (struct s_14487d5f0_35 *)this->f0x8_64;
    v14 = sub_141c878c0(v13->f0x20_32, v13->f0x1c_32, (uint8_t)v12, v11);
    sub_140a87760(((struct s_1404f8150_0 *)(local_68)), *(uint16_u *)(((char *)(v8)) + 76), v14, ((struct s_140090fb0_0 *)(v8)));
    v15 = *(v256_u *)local_68;
    *(v256_u *)(((char *)((void *)this)) + 64) = *(v256_u *)&local_68[32];
    *(v256_u *)v1 = v15;
    v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
    v17 = (uint32_t)(((uint64_t)v8 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
    this->f0x60_32 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
    sub_14487d710(((struct class_146688fa0 *)(this)));
    return;
}
