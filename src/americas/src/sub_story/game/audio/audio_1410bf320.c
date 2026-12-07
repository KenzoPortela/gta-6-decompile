#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410bf320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/physics/physics_1400ff550.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"
#include "americas/src/sub_story/game/streaming/streaming_14050ef30.h"
#include "americas/src/sub_story/game/audio/audio_140d6a950.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bf550.h"
#include "americas/src/sub_story/game/peds/peds_1412eab00.h"
#include "americas/src/sub_story/game/audio/audio_1415a1570.h"
#include "americas/src/sub_story/game/script/script_1416a4a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"

void sub_1410bf320(struct class_1463b0070 *a1)
{
    uint64_t v1, v2, v3;
    uint8_t local_40[8];
    uint8_t local_30[12];

    if ((uint8_t)sub_1410bf3c0(a1->f0x150_64) != 0) {
        return;
    }
    sub_1410bf4b0(a1->f0x158_64, a1->f0x3a4_32, local_30, (uint8_t)((a1->f0x138_32 & 8) >> 3));
    v1 = sub_1403e33e0(*(uint32_u *)&local_30[4]);
    sub_1410bf3d0(a1, local_40);
    v2 = sub_1403e33e0(*(uint32_u *)&local_40[4]);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v3 = (uint8_t)v2 == 0 ? (uint64_t)local_30 : (*(uint32_u *)&local_30[8] != 0 ? (uint64_t)local_30 : (uint64_t)local_40);
    } else {
        if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
            return;
        }
        v3 = (uint64_t)local_40;
    }
    sub_142f85730(a1, v3);
    return;
}

int8_t sub_1410bf3c0(uint32_t a1)
{
    return (a1 & 0x28000) != 0;
}

uint64_t sub_1410bf3d0(struct class_1463b0070 *a1, struct s_1410bf3d0_1 *a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_140d6a950(a2);
    if ((a1->f0x138_8 & 8) != 0) {
        v1 = sub_1416a4a50(a1);
        if (v1 != 0) {
            v1 = sub_1410bf430(*(uint64_u *)(v1 + 32), 1);
            if (__builtin_expect(!!(v1 != 0), 0)) {
                a2->f0x8_32 = *(uint32_u *)(v1 + 8);
                a2->f0x0_64 = *(uint64_u *)v1;
                v2 = *(uint32_u *)(v1 + 12);
                a2->f0xc_32 = v2;
                v1 = v2;
            }
        }
    }
    return v1;
}

void *sub_1410bf430(struct s_1410bf490_2 *a1, uint8_t a2)
{
    struct s_1410bf430_32 *v1;
    struct s_1410bf430_33 *v2;
    struct s_1410bf430_34 *v3;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_14ab7f650;
    v2 = (struct s_1410bf430_33 *)sub_1410bf490(v1->f0x370_64, v1->f0x378_16, a1, 0);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (struct s_1410bf430_34 *)v2->f0x18_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if (a2 == 0) {
            return (void *)v3;
        }
        if ((uint8_t)sub_1403e33e0(v3->f0x4_32) != 0) {
            return (void *)v3;
        }
    }
    return NULL;
}

uint64_t sub_1410bf490(struct s_1400ff550_0 *a1, uint16_t a2, struct s_1410bf490_2 *a3, uint8_t a4)
{
    if (a3 == NULL) {
        return 0;
    }
    return sub_1400ff550(a1, a2, a3->f0x60_64, a4);
}

uint64_t sub_1410bf4b0(uint8_t a1, uint32_t a2, struct s_1410bf4b0_2 *a3, uint8_t a4)
{
    struct s_1410bf550_0 *v1;
    struct s_1410bf4b0_32 *v2;
    uint64_t v3, v4;
    uint8_t local_38[16];

    sub_140d6a950(a3);
    v1 = (struct s_1410bf550_0 *)sub_141778eb0(a1, a2);
    v2 = (struct s_1410bf4b0_32 *)sub_1410bf550(v1, a4);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return (uint64_t)v2;
    }
    v3 = sub_1412eb2d0(a1, a2);
    v4 = sub_1415a2710(v1, (uint8_t)v3);
    if (__builtin_expect(!!(v4 == 0), 1)) {
        a3->f0x8_32 = v2->f0x8_32;
        a3->f0x0_64 = v2->f0x0_64;
        v2 = (struct s_1410bf4b0_32 *)(uint64_t)v2->f0xc_32;
    } else {
        sub_142f87240(local_38, v2, v4 + 20);
        a3->f0x8_32 = *(uint32_u *)&local_38[8];
        a3->f0x0_64 = *(uint64_u *)local_38;
        v2 = (struct s_1410bf4b0_32 *)(uint64_t)*(uint32_u *)&local_38[12];
    }
    a3->f0xc_32 = (uint32_t)(uint64_t)v2;
    return (uint64_t)v2;
}
