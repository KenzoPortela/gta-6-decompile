#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145531470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1418181a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cc460.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_1453f9fa0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_145531470(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint8_t v1;
    uint64_t v2, v4;
    void *v3;
    struct s_145531470_39 *v5;
    struct s_145531470_40 *v6;
    struct s_145531470_36 *v7;
    uint8_t local_28[6];

    v1 = *(uint8_t *)(a7 + 293) & 0x40;
    if (v1 == 0) {
        return v1 >> 6;
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1981;
    if (*(uint8_t *)v2 != 1) {
        return v1 >> 6;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    v4 = *(uint64_u *)v3 + 4776;
    sub_1453fa0a0(*(uint64_u *)v4);
    sub_1418181a0();
    if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1453f9fa0(*(uint64_u *)v4);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(ptr_u *)&g_147650420;
    if (v5 != NULL) {
        v6 = (struct s_145531470_40 *)v5->f0x8_64;
        if ((uint16_t)(v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v7 = *(ptr_u *)v4;
            *(uint16_u *)&local_28[4] = v5->f0x16_16;
            *(uint32_u *)local_28 = v5->f0x12_32;
            v7->f0x121a4_8 = 1;
            sub_144dbce00(v7, 0, v6, local_28, 261);
        }
    }
    *(uint8_t *)v2 = 0;
    return v1 >> 6;
}
