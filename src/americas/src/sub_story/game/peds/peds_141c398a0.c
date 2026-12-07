#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c398a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/scene/scene_140129260.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/renderer/renderer_140604ec0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/physics/physics_1409dd790.h"
#include "americas/src/sub_story/game/peds/peds_140daaba0.h"
#include "americas/src/sub_story/game/frontend/frontend_140daac10.h"
#include "americas/src/sub_story/game/frontend/frontend_1415a7d20.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16390.h"
#include "americas/src/sub_story/game/peds/peds_141c39ab0.h"
#include "americas/src/sub_story/game/script/SignOut.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/peds/peds_142f1f5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142f205f0.h"
#include "americas/src/sub_story/game/audio/audio_144edd480.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141c398a0(void)
{
    struct s_141c398a0_32 *v1;

    v1 = *(ptr_u *)&g_1492e0448;
    if (v1->f0x62_8 == 0) {
        sub_141c39ab0(v1);
        v1 = *(ptr_u *)&g_1492e0448;
    }
    if (v1->f0x60_8 == 1) {
        sub_141c398e0(v1); return;
    }
    return;
}

void sub_141c398e0(struct class_146397b60 *a1)
{
    struct s_141c398e0_33 *v1;
    void *v2, *v5;
    struct s_141c398e0_34 *v3;
    uint32_t v4;
    uint64_t v6, v7;
    uint8_t v8;
    struct s_140daac10_0 *v9;
    struct s_141c398e0_36 *v10;
    struct s_14292f4b0_0 *v11;
    uint8_t local_78[16];
    uint64_t local_68;
    uint8_t local_60[32];

    if (a1->f0x60_8 != 1) {
        return;
    }
    if ((uint8_t)sub_144edd480() == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_1404dd470(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2)   == 0xc0000001) {
        return;
    }
    if (*(uint64_u *)(v2 + ((uint64_t)*(uint8_t *)&g_1498f78b4 << 3) + 112) == 0) {
        return;
    }
    v3 = (struct s_141c398e0_34 *)sub_140604ec0(*(uint64_u *)&g_14a922bd8);
    v4 = v3->f0xc_32;
    if (v4 != 0) {
        v5 = (void *)v3->f0x10_64;
        v6 = (uint64_t)v4 << 4;
        v7 = 0;
        v8 = 0;
        do {
            v9 = (struct s_140daac10_0 *)sub_141b16390(*(uint64_u *)&g_14a922bd8, *(uint32_u *)(v5 + v7 + 4));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v10 = (struct s_141c398e0_36 *)sub_142ec2410(v9, 0x673b6580, 0, 0);
            local_68 = (uint64_t)v10;
            if (v10 == NULL) goto continue_b14;
            v11 = (struct s_14292f4b0_0 *)sub_1403744e0(*(uint64_u *)&g_1499aa6b8);
            *(ptr_u *)local_60 = local_78;
            *(ptr_u *)local_78 = a1;
            *(ptr_u *)&local_78[8] = v10;
            *(ptr_u *)&local_60[8] = (void *)sub_142f205f0;
            *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            sub_14292f4b0(v11, local_60);
            if (v10->f0x16c_32 == 0) {
                VCALL(v10, 3)(v10, 1);
            } else {
                sub_140daaba0(v9, local_78, &local_68);
                v8 = v8 | (*(uint32_u *)local_78 == *(uint32_u *)&g_14ab3cd80);
            }
        continue_b14:
            v7 = v7 + 16;
        } while (v6 != v7);
        if ((v8 & 1) != 0) {
            if ((a1->f0x60_8 & 1) == 0) {
                sub_142f1f5b0(__noarg);
                return;
            }
            sub_141c39ab0(a1);
            sub_142f1f5b0(__noarg);
            return;
        }
    }
    a1->f0x60_16 = 256;
    sub_142f1f5b0(__noarg);
    return;
}
