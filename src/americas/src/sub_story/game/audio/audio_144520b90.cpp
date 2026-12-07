#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144520b90.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/task/ai_140be5180.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/network/network_1412deb60.h"
#include "americas/src/sub_story/game/peds/peds_141620050.h"
#include "americas/src/sub_story/game/script/script_1419770a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1d310.h"
#include "americas/src/sub_story/game/system/system_141e6a030.h"
#include "americas/src/sub_story/game/peds/peds_1420f5270.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/streaming/streaming_145848610.h"

int8_t class_146628200::vf8()
{
    uint32_t v1, v2;
    struct s_144520b90_32 *v3;
    uint64_t v4;
    void *v5;
    uint8_t local_28[16];

    sub_144f61e80(local_28);
    v1 = *(uint32_u *)local_28;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_144520b90_32 *)sub_144f61f30(v1);
        if (v3 == NULL) {
            v2 = 0;
        } else if (v3->f0x344_8 == 7) {
            v2 = 0;
        } else {
            v4 = sub_1419770f0();
            if (v4 == 0) {
                v2 = 0;
            } else {
                v2 = *(uint32_u *)v4;
            }
        }
    }
    *(uint128_t *)local_28 = 0;
    sub_1412df150(*(uint32_u *)(this->f0x18_64 + 20), ((struct s_1412df150_1 *)(local_28)));
    v5 = (void *)(*(uint64_u *)&g_14ab73228 + 352);
    if (*(uint64_u *)local_28 == 0) {
        sub_144520cb0(((struct s_144520c30_0 *)(v5)), v2);
    } else {
        sub_144520c30(((struct s_144520c30_0 *)(v5)), local_28, v2);
    }
    return 1;
}

void sub_144520c30(struct s_144520c30_0 *a1, void *a2, uint32_t a3)
{
    struct s_1420f5270_1 *v1;
    uint128_t local_28;

    if (*(uint64_u *)a2 == 0) {
        return;
    }
    *(uint128_u *)&a1->f0x78_64 = *(uint128_u *)a2;
    a1->f0x88_32 = a3;
    if (__builtin_expect(!!((uint8_t)sub_144520ce0(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228))) == 0 && a1->f0x78_64 != 0), 0)) {
        sub_141620050(((struct s_141620050_0 *)(((char *)((void *)a1)) + 80)));
        v1 = (struct s_1420f5270_1 *)sub_145848610(((struct s_1412df480_1 *)(((char *)((void *)a1)) + 120)));
        local_28 = *(uint128_u *)&a1->f0x78_64;
        if (v1 != NULL) {
            sub_144520cf0(((struct s_140bee830_0 *)(a1)), v1, 0, &local_28);
        }
    }
    return;
}

void sub_144520cb0(struct s_144520cb0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if (a1->f0x78_64 != 0) {
        v1 = a1->f0x88_32;
        if (((v1 != 0) & (v1 != a2)) == 0) {
            *(uint128_u *)&a1->f0x78_64 = 0;
        }
    }
    return;
}

int8_t sub_144520ce0(struct class_146627820 *a1)
{
    if (a1->f0x274c_32 == 0) {
        return sub_144520d00(a1);
    }
    return 1;
}

void sub_144520cf0(struct s_144520cf0_0 *a1, struct s_1420f5270_1 *a2, struct s_1420f5270_2 *a3, void *a4)
{
    if (__builtin_expect(!!(a1->f0x50_64 == (uint64_t)a2), 0)) {
        return;
    }
    sub_1420f5270(((struct s_141620050_0 *)(((char *)((void *)a1)) + 80)), a2, a3, a4); return;
}

int8_t sub_144520d00(struct class_146627820 *a1)
{
    bool v1;

    v1 = sub_144520d20(((char *)((void *)a1)) + 0x2770) != 0;
    return v1;
}

uint64_t sub_144520d20(void *a1)
{
    void *v1;
    uint64_t v2;

    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)(a1)) + 4))) == 0 || (*(uint8_t *)(((char *)(a1)) + 1125) & 1) != 0) {
        v1 = ((char *)(a1)) + 1136;
        v2 = sub_144da31b0(((struct s_140837590_37 *)(((char *)(a1)) + 1140)));
        a1 = (void *)(v2 == 0 ? v2 : ((*(uint8_t *)(((char *)(a1)) + 2261) & 1) == 0 ? (uint64_t)v1 : 0));
    }
    return (uint64_t)a1;
}
