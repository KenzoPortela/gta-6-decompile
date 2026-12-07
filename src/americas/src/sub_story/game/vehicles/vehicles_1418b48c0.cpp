#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1418b48c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_1400064b0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6f790.h"
#include "americas/src/sub_story/game/peds/peds_140fc8b30.h"
#include "americas/src/sub_story/game/script/script_141072b30.h"
#include "americas/src/sub_story/game/renderer/renderer_141a674b0.h"
#include "americas/src/sub_story/game/peds/peds_1431c9560.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457bdfd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458157b0.h"

int8_t class_1465d0de0::vf5()
{
    uint8_t v1;

    if (this->f0x18_8 == 0) {
        v1 = (uint8_t)sub_1418b4900(((struct s_140214df0_32 *)(this->f0x10_64)));
        this->f0x19_8 = v1;
        if (__builtin_expect(!!(v1 != 0), 0)) {
            sub_1458157c0(this);
        } else {
            sub_1418b4950(this);
        }
    }
    return 1;
}

int8_t sub_1418b4900(struct s_144db7a60_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;
    struct s_14004d4a0_0 *v4;
    uint8_t local_9;

    v1 = *(uint32_u *)(((char *)(sub_144db7a60(a1))) + 156);
    v2 = sub_144e6ea40(v1);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = (struct s_14004d4a0_0 *)sub_144e6e9f0(((void *)(v2)));
        local_9 = 0;
        sub_14004d4a0(v4, 0x1a0a8d0fc, &local_9);
        v3 = local_9;
    }
    return v3;
}

void sub_1418b4950(struct class_1465d0de0 *a1)
{
    struct s_144db7a60_0 *v1;
    uint64_t v2;
    struct s_1418b4950_33 *v3;
    uint32_t v4, v6;
    struct s_1418b4b70_0 *v5;
    uint8_t v7, v9;
    void *v8;
    uint8_t local_35;
    uint8_t local_34[9];

    v1 = (struct s_144db7a60_0 *)a1->f0x10_64;
    v2 = sub_1418b4ad0(v1);
    if (__builtin_expect(!!(a1->f0x1a_8 == 1 && a1->f0x1b_8 == (uint8_t)v2), 1)) {
        return;
    }
    v3 = (struct s_1418b4950_33 *)sub_144db7a60(v1);
    v4 = v3->f0x9c_32;
    v5 = (struct s_1418b4b70_0 *)sub_144d9f7c0(v4);
    if (v5 == NULL) {
        return;
    }
    *(uint32_u *)local_34 = (uint32_t)class_1462fcaa0__vf39((struct class_1462fcaa0 *)a1);
    *(uint32_u *)&local_34[4] = 0x3dcccccd;
    *(uint8_t *)&local_34[8] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v6 = v3->f0x9c_32;
    } else {
        v6 = v4;
    }
    if (__builtin_expect(!!((uint8_t)sub_141072b80(v6) != 0), 0)) {
        sub_1418b4b70(v5, ((struct s_1418b4b70_1 *)(local_34)), 2, 0);
        v7 = 8;
    } else {
        v7 = 0;
    }
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        sub_1418b4b70(v5, ((struct s_1418b4b70_1 *)(local_34)), 3, 0);
        v7 = v7 | 0x10;
    }
    sub_1418b4b70(v5, ((struct s_1418b4b70_1 *)(local_34)), 4, 0);
    v8 = ((char *)((void *)v5)) + 8144;
    v9 = v7 | 0x20;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    local_35 = v9;
    sub_140c6fa90(((struct s_140030170_0 *)(v8)), 55, &local_35);
    if (__builtin_expect(!!(a1->f0x1a_8 == 1), 0)) {
        sub_140fc8c50(((struct s_140030170_0 *)(v8)));
        sub_140437dc0(((struct s_140030170_0 *)(v8)));
    } else {
        sub_1418b4bd0(((struct s_140030170_0 *)(v8)), 0x3b8f078a, a1);
    }
    a1->f0x1a_8 = 1;
    a1->f0x1b_8 = v2;
    return;
}

int8_t sub_1418b4ad0(struct s_144db7a60_0 *a1)
{
    uint32_t v1, v4, v6, v7;
    struct s_1418b4ad0_33 *v2;
    struct s_1418b4ad0_34 *v3;
    struct s_1418b4ad0_35 *v5;
    void *v8, *v10;
    struct s_1418b4ad0_36 *v9;
    uint64_t v11;

    v1 = *(uint32_u *)(((char *)(sub_144db7a60(a1))) + 156);
    v2 = (struct s_1418b4ad0_33 *)sub_1450e1520(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    v3 = (struct s_1418b4ad0_34 *)v2->f0x88_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x18_32;
    if (v4 == 0x1ffff) {
        return 0;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) != 0) {
        return 0;
    }
    if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
        return 0;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 != NULL) {
        v9 = (struct s_1418b4ad0_36 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v8)) + v6 * v5->f0x8_32 + 156));
        if (v9 != NULL) {
            v10 = (void *)v9->f0x28_64;
            if (v10 != NULL) {
                v11 = sub_1450e1330(v10, 61);
                return (uint8_t)v11 ^ 1;
            }
        }
    }
    return 0;
}

void sub_1418b4b70(struct s_1418b4b70_0 *a1, struct s_1418b4b70_1 *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1;
    void *v2, *v3, *v4;

    if (a2->f0x0_32 == -1) {
        return;
    }
    if (!(a2->f0x4_f32 >= 0.0f)) {
        return;
    }
    if (a1->f0x6d44_32 > a3) {
        v1 = a3;
        v2 = ((char *)((void *)a1)) + 0x6d48;
        if (a4 != 0) {
            v3 = ((char *)(v2)) + v1 * 24;
            *(uint32_u *)(((char *)(v3)) + 8) = a2->f0x8_32;
            *(uint64_u *)v3 = a2->f0x0_64;
            return;
        }
        v4 = ((char *)(v2)) + v1 * 24;
        *(uint32_u *)(((char *)(v4)) + 20) = a2->f0x8_32;
        *(uint64_u *)(((char *)(v4)) + 12) = a2->f0x0_64;
    }
    return;
}

uint64_t sub_1418b4bd0(struct s_1418b4bd0_0 *a1, uint32_t a2, void *a3)
{
    struct s_1418b4bd0_32 *v1;
    uint32_t v2;
    uint8_t local_20[8];

    v1 = (struct s_1418b4bd0_32 *)a1->f0x160_64;
    if (v1 != NULL) {
        sub_1431c9560(((struct s_1402150f0_33 *)(v1->f0x130_64)), v1->f0x138_16, local_20, a2);
        v2 = *(uint32_u *)&local_20[4] | *(uint32_u *)local_20;
        if (v2 == 0) {
            v1 = (struct s_1418b4bd0_32 *)(uint64_t)v2;
        } else {
            v1 = (struct s_1418b4bd0_32 *)sub_141a674b0(a1, *(uint64_u *)local_20, a3);
        }
    }
    return (uint64_t)v1;
}
