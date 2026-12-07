#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca8e40.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/audio/audio_1408ac750.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/renderer/renderer_142f23ca0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

int8_t class_1463988d0::vf22(void *a2)
{
    uint64_t v1, v2;

    v1 = ((struct class_1463985b0 *)((struct class_1463985b0 *)this))->vf22();
    if ((uint8_t)v1 == 0) {
        return 0;
    }
    if (this->f0x1ba_8 == 1 && *(uint8_t *)(((char *)(a2)) + 73) != 1) {
        return 0;
    }
    if (*(uint8_t *)(((char *)(a2)) + 72) == 0) {
        v2 = sub_144fd53c0();
        if ((uint32_t)v2 - this->f0x1b4_32 < 1000) {
            return 0;
        }
        v1 = sub_140ca8ee0();
        if ((uint8_t)v1 == 0) {
            return 0;
        }
    }
    return 1;
}

int8_t class_1463985b0::vf22()
{
    uint64_t v1;

    v1 = sub_142f2c150(this->f0x8_32);
    if ((uint8_t)v1 != 0) {
        v1 = sub_1408ac830(1, 1, 1, 1);
        if ((uint8_t)v1 == 0) {
            return 0;
        }
    }
    return 1;
}

int32_t sub_140ca8ee0(void)
{
    uint64_t rsi;
    struct s_140ca8ee0_32 *v1;
    uint64_t v2;
    int32_t v3, v9;
    void *v4, *v5;
    uint32_t v6, v7, v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147efbf08)));
    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1492defb0));
    v2 = (rsi & 0xffffffffffffff00) | 1;
    v3 = v1->f0xc_32;
    if (v3 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v5 = (void *)v1->f0x28_64;
    v6 = v1->f0x30_32;
    v7 = 0;
    v2 = 0;
    do {
        v8 = v7 & 0x1ffff;
        if ((~*(uint32_u *)(((char *)(v5)) + ((uint64_t)v8 << 2)) & v6) == 0 && *(uint32_u *)(((char *)(v4)) + v8 * v1->f0x8_32 + 2200) != 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v9 = v7 + 1;
        v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v9 >= v3);
        v7 = v9;
    } while (v7 != (uint32_t)v3);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
