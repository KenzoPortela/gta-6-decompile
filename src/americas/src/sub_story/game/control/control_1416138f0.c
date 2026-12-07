#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1416138f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f84c0.h"
#include "americas/src/sub_story/game/camera/camera_1403d5470.h"
#include "americas/src/sub_story/game/animation/animation_1403d5620.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f56510.h"

uint64_t sub_1416138f0(struct s_1416138f0_0 *a1)
{
    uint64_t v1, v4, v5, v7, v9;
    uint32_t v2;
    void *v3;
    struct s_1416138f0_32 *v6;
    struct s_1416138f0_33 *v8;
    uint8_t local_40[16];

    if (__builtin_expect(!!((a1->f0x1d_8 & 0x20) == 0), 1)) {
        v1 = sub_1403d5620(*(uint64_u *)&g_14ab83d78, a1->f0x8_32, 1);
        return v1;
    }
    v2 = a1->f0x44_32;
    if (v2 == 0) {
        v1 = sub_1403d5620(*(uint64_u *)&g_14ab83d78, a1->f0x8_32, 1);
        return v1;
    }
    v3 = (void *)a1->f0x48_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    for (;;) {
        v6 = *(ptr_u *)(v3 + v5);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x460a1ade)   != 0) break;
        v5 = v5 + 8;
        if (v4 == v5) {
            v1 = sub_1403d5620(*(uint64_u *)&g_14ab83d78, a1->f0x8_32, 1);
            return v1;
        }
    }
    sub_1403d5470(local_40, v6);
    v7 = sub_1416139c0(*(uint32_u *)&local_40[4], *(uint64_u *)&local_40[8], *(uint32_u *)&g_14ab5cdd0);
    v8 = *(ptr_u *)&g_14ab83d78;
    v9 = sub_144f1ba10(v8->f0xc_32, v8->f0x9c_32, (uint16_t)v7, 1, 0);
    sub_1400f84c0(local_40);
    if (__builtin_expect(!!((uint8_t)v9 != 0), 1)) {
        return (uint32_t)v7;
    }
    v1 = sub_1403d5620(*(uint64_u *)&g_14ab83d78, a1->f0x8_32, 1);
    return v1;
}

int32_t sub_1416139c0(int32_t a1, void *a2, uint32_t a3)
{
    struct s_1416139c0_32 *v1;
    uint64_t v2, v3, v6;
    uint32_t v4, v5;
    void *v7;
    uint16_t v8;

    if (a1 < 1) {
        return 0;
    }
    v2 = (uint32_t)a1;
    v1 = *(ptr_u *)&g_14ab83d78;
    v3 = (v2 << 2) + (v2 << 3);
    v4 = v1->f0xc_32;
    v5 = v1->f0x9c_32;
    v6 = 0;
    do {
        v7 = a2 + v6;
        v8 = *(uint16_u *)(v7 + 2);
        if ((uint8_t)sub_144f1ba10(v4, v5, v8, 0, 0) == 0) goto continue_141613a13;
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144f56670)(a3, *(uint8_t *)v7, *(uint8_t *)(v7 + 1), 0)   != 0) {
            return (uint32_t)v8;
        }
    continue_141613a13:
        v6 = v6 + 12;
    } while (v3 != v6);
    return 0;
}
