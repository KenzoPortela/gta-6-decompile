#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc200.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/camera/camera_1400bec80.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b64d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a0f6d0.h"
#include "americas/src/sub_story/game/peds/peds_140ca40b0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/peds/peds_1442dad50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47bd0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_146515190::vf6(struct s_1407b64d0_1 *a2, struct class_1462e6510 *a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint8_t a9)
{
    uint64_t v1, v2, v5, v6, v7;
    uint32_t v3;
    void *v4;

    v1 = ((struct class_146514c20 *)((struct class_146514c20 *)this))->vf6(a2, a3, 0, a5, 0, __noarg, a8, a9, (uint64_t)(0));
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    sub_144f49450(((struct s_140001550_33 *)(((char *)((void *)this)) + 392)), a2, ((struct class_146514a70 *)(this)), ((char *)((void *)this)) + 504, 0);
    v2 = sub_1450903f0(this->f0x170_32);
    v1 = (uint32_t)v1;
    if ((uint8_t)v2 == 0) {
        return v1;
    }
    v3 = this->f0x18c_32;
    if (v3 != 0) {
        v4 = (void *)this->f0x190_64;
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        v6 = 0;
        for (;;) {
            v7 = v6 + 24;
            *(uint16_u *)(*(uint64_u *)(((char *)(v4)) + v6) + 20) = 124;
            if (v5 == v7) break;
            v6 = v7;
        }
    }
    return v1;
}

int32_t class_146514c20::vf6(struct s_1407b64d0_1 *a2, struct class_1462e6510 *a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint8_t a9, uint64_t x1)
{
    uint64_t v1, v4;
    uint32_t v2;
    struct s_144f47ab0_0 *v3;

    v1 = ((struct class_146514a70 *)((struct class_146514a70 *)this))->vf6(a2, a3, 0, a5, 0, __noarg, a8, a9, (uint64_t)(0));
    if ((uint8_t)v1 != 0 && a3->f0x30_8 == 2) {
        v2 = this->f0x124_32;
        if (v2 != 0) {
            v3 = (struct s_144f47ab0_0 *)this->f0x128_64;
            v4 = (uint64_t)v2 << 4;
            do {
                sub_144f47ab0(v3, a3->f0x9c_32);
                v3 = ((struct s_1442df4d0_0 *)(((char *)((void *)v3)) + 16));
                v4 = v4 - 16;
            } while (v4 != 0);
        }
    }
    return v1;
}

void sub_144f47ab0(struct s_144f47ab0_0 *a1, uint32_t a2)
{
    struct s_144f47ab0_33 *v1;
    struct s_144f47ab0_34 *v2;
    uint8_t v3;
    struct s_144f47ab0_36 *v4;

    v1 = (struct s_144f47ab0_33 *)sub_14515d910(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144f47ab0_34 *)sub_1400bc200(v1->f0x94_32, ((void *)(v1->f0x98_64)), a1->f0x0_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (a1->f0x4_8 & 0xfe) | ((uint8_t)(v2->f0x1190_32 >> 21) & 1);
    a1->f0x4_8 = v3;
    a1->f0x4_8 = (v3 & 0xfd) | ((uint8_t)(v2->f0x1190_32 >> 21) & 2);
    a1->f0x8_32 = 0;
    if (!(*(float_u *)&g_1492c76a0 >= 0.0f)) {
        return;
    }
    if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14a01fe48);
        if (*(uint32_u *)&g_14a01fe48 == -1) {
            sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
            *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
            sub_1455db934(&g_14a01fe48);
        }
    }
    v4 = (struct s_144f47ab0_36 *)v2->f0x1188_64;
    if (v4 == NULL) {
        v4 = ((struct s_140049ac0_43 *)(*(ptr_u *)&g_14a01fe40));
    }
    a1->f0x8_f32 = v4->f0x14_f32 * -57.295776f * *(float_u *)&g_14abbef4c;
    return;
}
