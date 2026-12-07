#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a78d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_140386960.h"
#include "americas/src/sub_story/game/stats/stats_1404708e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa6c70.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/audio/audio_141d02240.h"
#include "americas/src/sub_story/game/network/network_142962a80.h"
#include "americas/src/sub_story/game/physics/physics_144691990.h"
#include "americas/src/sub_story/game/peds/peds_144707660.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b3800.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b3850.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145a78d60(void)
{
    uint32_t v1, v2, v3;
    uint8_t local_1e0[32];
    uint8_t local_1c0[32];
    uint8_t local_1a0[32];
    uint8_t local_180[32];
    uint8_t local_160[32];
    uint8_t local_140[32];
    uint8_t local_120[32];
    uint8_t local_100[32];
    uint8_t local_e0[32];
    uint8_t local_c0[32];
    uint8_t local_a0[32];
    uint8_t local_80[32];
    uint8_t local_60[32];
    uint8_t local_40[32];
    uint8_t local_20[32];

    v1 = ~*(uint32_u *)&g_147bb7e38 & 0x4067;
    v2 = ~*(uint32_u *)&g_147bb7e3c & 0x1ffbf;
    v3 = ~*(uint32_u *)&g_147bb7e40 & 0x1fffe;
    *(uint32_u *)&g_147bb7e34 = ~*(uint32_u *)&g_147bb7e34 & 0x1bfd9;
    *(uint32_u *)&g_147bb7e38 = v1;
    *(uint32_u *)&g_147bb7e3c = v2;
    *(uint32_u *)&g_147bb7e40 = v3;
    if (*(int32_u *)&g_147bb7ee8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bb7ee8);
        if (*(uint32_u *)&g_147bb7ee8 == -1) {
            *(uint64_u *)local_20 = 0;
            *(ptr_u *)&local_20[8] = (void *)sub_142963070;
            *(uint128_u *)&local_20[16] = 0;
            ((struct class_1465b5a10 *)((struct class_1465b5a10 *)&g_147bb7e48))->ctor((__clobbered_rdx & 0xffffffffffffff00) | 1, 0x47353936, ((struct s_1400548c0_2 *)(local_20)));
            atexit(sub_142963080);
            sub_1455db934(&g_147bb7ee8);
        }
    }
    if (*(int32_u *)&g_147bb7f90 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bb7f90);
        if (*(uint32_u *)&g_147bb7f90 == -1) {
            *(uint64_u *)local_40 = 0;
            *(ptr_u *)&local_40[8] = (void *)sub_1429630c0;
            *(uint128_u *)&local_40[16] = 0;
            ((struct class_1465b5a10 *)((struct class_1465b5a10 *)&g_147bb7ef0))->ctor((__clobbered_rdx & 0xffffffffffffff00) | 1, 0x1ac14f1f, ((struct s_1400548c0_2 *)(local_40)));
            atexit(sub_1429630d0);
            sub_1455db934(&g_147bb7f90);
        }
    }
    if (*(int32_u *)&g_147bb8038 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bb8038);
        if (*(uint32_u *)&g_147bb8038 == -1) {
            *(uint64_u *)local_60 = 0;
            *(ptr_u *)&local_60[8] = (void *)sub_1447119b0;
            *(uint128_u *)&local_60[16] = 0;
            ((struct class_1465b5a10 *)((struct class_1465b5a10 *)&g_147bb7f98))->ctor((__clobbered_rdx & 0xffffffffffffff00) | 1, 0xa07fdda1, ((struct s_1400548c0_2 *)(local_60)));
            atexit(sub_142963110);
            sub_1455db934(&g_147bb8038);
        }
    }
    if (*(int32_u *)&g_147bb80e0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bb80e0);
        if (*(uint32_u *)&g_147bb80e0 == -1) {
            *(uint64_u *)local_80 = 0;
            *(ptr_u *)&local_80[8] = (void *)sub_144691990;
            *(uint128_u *)&local_80[16] = 0;
            ((struct class_1465b5a10 *)((struct class_1465b5a10 *)&g_147bb8040))->ctor((__clobbered_rdx & 0xffffffffffffff00) | 1, 0xd6edb3aa, ((struct s_1400548c0_2 *)(local_80)));
            atexit(sub_142963150);
            sub_1455db934(&g_147bb80e0);
        }
    }
    if (*(int32_u *)&g_147bb8188 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bb8188);
        if (*(uint32_u *)&g_147bb8188 == -1) {
            *(uint64_u *)local_a0 = 0;
            *(ptr_u *)&local_a0[8] = (void *)sub_142963190;
            *(uint128_u *)&local_a0[16] = 0;
            ((struct class_1465b5a10 *)((struct class_1465b5a10 *)&g_147bb80e8))->ctor((__clobbered_rdx & 0xffffffffffffff00) | 1, 0x43f0c44, ((struct s_1400548c0_2 *)(local_a0)));
            atexit(sub_1429631a0);
            sub_1455db934(&g_147bb8188);
        }
    }
    if (*(int32_u *)&g_147bb8230 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bb8230);
        if (*(uint32_u *)&g_147bb8230 == -1) {
            *(uint64_u *)local_c0 = 0;
            *(ptr_u *)&local_c0[8] = (void *)sub_1429631e0;
            *(uint128_u *)&local_c0[16] = 0;
            ((struct class_1465b5a10 *)((struct class_1465b5a10 *)&g_147bb8190))->ctor((__clobbered_rdx & 0xffffffffffffff00) | 1, 0x50f38154, ((struct s_1400548c0_2 *)(local_c0)));
            atexit(sub_1429631f0);
            sub_1455db934(&g_147bb8230);
        }
    }
    if (*(int32_u *)&g_147bb82d8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bb82d8);
        if (*(uint32_u *)&g_147bb82d8 == -1) {
            *(uint64_u *)local_e0 = 0;
            *(ptr_u *)&local_e0[8] = (void *)sub_140004380;
            *(uint128_u *)&local_e0[16] = 0;
            ((struct class_1465b5a10 *)((struct class_1465b5a10 *)&g_147bb8238))->ctor((__clobbered_rdx & 0xffffffffffffff00) | 1, 0x138521ad, ((struct s_1400548c0_2 *)(local_e0)));
            atexit(sub_142963230);
            sub_1455db934(&g_147bb82d8);
        }
    }
    if (*(int32_u *)&g_147bb8380 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bb8380);
        if (*(uint32_u *)&g_147bb8380 == -1) {
            *(uint64_u *)local_100 = 0;
            *(ptr_u *)&local_100[8] = (void *)sub_140004380;
            *(uint128_u *)&local_100[16] = 0;
            ((struct class_1465b5a10 *)((struct class_1465b5a10 *)&g_147bb82e0))->ctor((__clobbered_rdx & 0xffffffffffffff00) | 1, 0x63174c13, ((struct s_1400548c0_2 *)(local_100)));
            atexit(sub_142963270);
            sub_1455db934(&g_147bb8380);
        }
    }
    if (*(int32_u *)&g_147bb8428 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bb8428);
        if (*(uint32_u *)&g_147bb8428 == -1) {
            *(uint64_u *)local_120 = 0;
            *(ptr_u *)&local_120[8] = (void *)sub_1429632b0;
            *(uint128_u *)&local_120[16] = 0;
            ((struct class_1465b5a10 *)((struct class_1465b5a10 *)&g_147bb8388))->ctor(0, 0xa3a2ce84, ((struct s_1400548c0_2 *)(local_120)));
            atexit(sub_1429632c0);
            sub_1455db934(&g_147bb8428);
        }
    }
    if (*(int32_u *)&g_147bb84d0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bb84d0);
        if (*(uint32_u *)&g_147bb84d0 == -1) {
            *(uint64_u *)local_140 = 0;
            *(ptr_u *)&local_140[8] = (void *)sub_140004380;
            *(uint128_u *)&local_140[16] = 0;
            ((struct class_1465b5a10 *)((struct class_1465b5a10 *)&g_147bb8430))->ctor((__clobbered_rdx & 0xffffffffffffff00) | 1, 0xea1fa526, ((struct s_1400548c0_2 *)(local_140)));
            atexit(sub_142963300);
            sub_1455db934(&g_147bb84d0);
        }
    }
    if (*(int32_u *)&g_147bb8578 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bb8578);
        if (*(uint32_u *)&g_147bb8578 == -1) {
            *(uint64_u *)local_160 = 0;
            *(ptr_u *)&local_160[8] = (void *)sub_140004380;
            *(uint128_u *)&local_160[16] = 0;
            ((struct class_1465b5a10 *)((struct class_1465b5a10 *)&g_147bb84d8))->ctor((__clobbered_rdx & 0xffffffffffffff00) | 1, 0xe415caf3, ((struct s_1400548c0_2 *)(local_160)));
            atexit(sub_142963340);
            sub_1455db934(&g_147bb8578);
        }
    }
    if (*(int32_u *)&g_147bb8620 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bb8620);
        if (*(uint32_u *)&g_147bb8620 == -1) {
            *(uint64_u *)local_180 = 0;
            *(ptr_u *)&local_180[8] = (void *)sub_140004380;
            *(uint128_u *)&local_180[16] = 0;
            ((struct class_1465b5a10 *)((struct class_1465b5a10 *)&g_147bb8580))->ctor((__clobbered_rdx & 0xffffffffffffff00) | 1, 0x47b19d8, ((struct s_1400548c0_2 *)(local_180)));
            atexit(sub_142963380);
            sub_1455db934(&g_147bb8620);
        }
    }
    if (*(int32_u *)&g_147bb86c8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bb86c8);
        if (*(uint32_u *)&g_147bb86c8 == -1) {
            *(uint64_u *)local_1a0 = 0;
            *(ptr_u *)&local_1a0[8] = (void *)sub_140004380;
            *(uint128_u *)&local_1a0[16] = 0;
            ((struct class_1465b5a10 *)((struct class_1465b5a10 *)&g_147bb8628))->ctor((__clobbered_rdx & 0xffffffffffffff00) | 1, 0x9cbe4075, ((struct s_1400548c0_2 *)(local_1a0)));
            atexit(sub_1429633c0);
            sub_1455db934(&g_147bb86c8);
        }
    }
    if (*(int32_u *)&g_147bb8770 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bb8770);
        if (*(uint32_u *)&g_147bb8770 == -1) {
            *(uint64_u *)local_1c0 = 0;
            *(ptr_u *)&local_1c0[8] = (void *)sub_142963400;
            *(uint128_u *)&local_1c0[16] = 0;
            ((struct class_1465b5a10 *)((struct class_1465b5a10 *)&g_147bb86d0))->ctor((__clobbered_rdx & 0xffffffffffffff00) | 1, 0x252f9315, ((struct s_1400548c0_2 *)(local_1c0)));
            atexit(sub_142963410);
            sub_1455db934(&g_147bb8770);
        }
    }
    if (*(int32_u *)&g_147bb8818 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bb8818);
        if (*(uint32_u *)&g_147bb8818 == -1) {
            *(uint64_u *)local_1e0 = 0;
            *(ptr_u *)&local_1e0[8] = (void *)sub_142963450;
            *(uint128_u *)&local_1e0[16] = 0;
            ((struct class_1465b5a10 *)((struct class_1465b5a10 *)&g_147bb8778))->ctor((__clobbered_rdx & 0xffffffffffffff00) | 1, 0x35b964ab, ((struct s_1400548c0_2 *)(local_1e0)));
            atexit(sub_142963460);
            sub_1455db934(&g_147bb8818);
        }
    }
    sub_145a795a0(); return;
}

void sub_145a795a0(void)
{
    sub_145a795d0();
    sub_145a795c0(); return;
}

void sub_145a795c0(void)
{
    sub_145a795e0(); return;
}

void sub_145a795d0(void)
{
    *(uint32_u *)&g_147bb7e44 = 0;
    return;
}

void sub_145a795e0(void)
{
    if ((uint8_t)sub_145a79600() != 0) {
        *(uint8_t *)&g_147bb7e44 = *(uint8_t *)&g_147bb7e44 | 0x80;
    }
    return;
}

int8_t sub_145a79600(void)
{
    return *(uint8_t *)&g_1499f76bc >> 7;
}
