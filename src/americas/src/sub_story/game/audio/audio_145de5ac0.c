#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145de5ac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/audio/audio_140677ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ec6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140733450.h"
#include "americas/src/sub_story/game/script/script_140e62060.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140ee72b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/camera/camera_1440ed9a0.h"
#include "americas/src/sub_story/game/task/ai_145357720.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_145de5d40.h"

uint64_t sub_145de5ac0(void)
{
    void *v1;
    uint64_t v2, v3, v4, v5;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 5192;
    *(uint64_u *)&g_1499aa8f0 = 127;
    *(uint64_u *)&g_1499aa8e8 = 0xffffffff00000000;
    *(uint32_u *)&g_1499aa8f8 = 0;
    *(v256_u *)&g_1499aa990 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_1499aa904 = 1000;
    *(v256_u *)&g_1499aa910 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1499aa930 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1499aa950 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1499aa970 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1499aa9a0 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_1499aa9c0 = 22;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    if (*(uint64_u *)v2 == 0) {
        *(uint32_u *)&g_1499aaa3c = 0;
    }
    v3 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1499aaa80 = (void *)sub_145de5d40;
    *(ptr_u *)&g_1499aaa90 = (void *)sub_145de5d50;
    *(ptr_u *)&g_14abce390 = (void *)&g_1499aaa90;
    *(uint128_u *)&g_1499aaab0 = 0;
    *(ptr_u *)&g_1499aaa98 = (void *)&g_1499aaa80;
    *(uint64_u *)&g_1499aaa88 = v3;
    atexit(sub_1440ed9a0);
    v4 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1499aab40 = 0x1ffff0001ffff;
    *(ptr_u *)&g_1499aab68 = (void *)sub_145de5d70;
    *(uint32_u *)&g_1499aab48 = 0x1ffff;
    *(ptr_u *)&g_1499aab88 = (void *)sub_145de5d90;
    *(ptr_u *)&g_1499aab58 = (void *)sub_145de5d60;
    *(ptr_u *)&g_1499aab78 = (void *)sub_145de5d80;
    *(ptr_u *)&g_1499aab70 = (void *)&g_1499aab58;
    *(ptr_u *)&g_14abce390 = (void *)&g_1499aab88;
    *(uint64_u *)&g_1499aab60 = v4;
    *(ptr_u *)&g_1499aab90 = (void *)&g_1499aab78;
    *(ptr_u *)&g_1499aab80 = (void *)&g_1499aab68;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(uint64_u *)v2;
    if (v5 == 0) {
        *(uint32_u *)&g_1499aaba0 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(uint64_u *)v2;
    }
    if (v5 == 0) {
        *(uint32_u *)&g_1499aaba4 = 0;
    }
    return v5;
}
