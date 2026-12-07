#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144b05d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/peds/peds_1424b61e0.h"
#include "americas/src/sub_story/game/frontend/frontend_143734dc0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"

int32_t class_1466d42c0::vf27(int32_t a2, uint32_t a3)
{
    struct s_144b05d50_32 *v1;
    struct s_144b05d50_33 *v2;

    v1 = (struct s_144b05d50_32 *)this->f0x10_64;
    v2 = (struct s_144b05d50_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 != NULL && (v2->f0x10_8 & 0x20) != 0) {
        if (v2->f0x898_64 != 0) {
            return 1;
        }
    }
    if (a2 >= 0) {
        if (a2 == 1) {
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                return sub_144b05f70(this, v1);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144b05e10(this, v1);
        } else {
            if (a2 != 0) {
                return 1;
            }
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 != 1) {
                return 0;
            }
            sub_1415c31e0(((struct class_1463fa7c0 *)(this)));
        }
        return 0;
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

void sub_144b05e10(struct class_1466d42c0 *a1, struct s_144b05e10_1 *a2)
{
    struct s_14529f360_0 *v1;
    uint32_t v2;
    struct s_1450cb0e0_0 *v3;
    struct s_1450cb0e0_0 *v4;
    uint128_t local_778;
    uint8_t local_768[16];
    uint8_t local_758[144];
    uint8_t local_6c8[766];
    uint64_t local_3b8;
    uint64_t local_3b0;
    uint8_t local_388[16];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    local_778 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_778, local_388);
    *(uint128_t *)(((char *)((void *)a1)) + 320) = *(uint128_t *)local_388;
    sub_144b06000(a1, a2, ((uint64_t)(local_768)));
    v2 = a1->f0x100_32;
    *(uint32_u *)local_388 = v2;
    *(uint64_u *)&local_388[8] = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(local_388)), v2);
    *(uint32_u *)&local_388[4] = 0x3f000000;
    ((struct class_1466e5460 *)((struct class_1466e5460 *)local_6c8))->ctor(((struct s_140007b80_0 *)(local_388)), local_768);
    *(uint8_t *)&local_6c8[765] = 0;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor_9(((struct s_1411f3b50_1 *)(local_6c8)));
    sub_140f20540(v1, ((struct class_1461bf888 *)(local_758)), ((struct class_14641c458 *)(local_388)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 336)), ((struct class_1461bf888 *)(local_758)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->dtor();
    *(ptr_u *)local_6c8 = (void *)&g_1466e5460;
    v3 = (struct s_1450cb0e0_0 *)local_3b0;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, &local_3b0);
    }
    local_3b0 = 0;
    v4 = (struct s_1450cb0e0_0 *)local_3b8;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, &local_3b8);
    }
    return;
}

int32_t sub_144b05f70(struct class_1466d42c0 *a1, struct s_144b05f70_1 *a2)
{
    struct s_1405bd470_0 *v1;
    void *v2;
    uint8_t local_38[16];

    v1 = (struct s_1405bd470_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = ((char *)((void *)a1)) + 336;
        if ((uint8_t)sub_140d49890(v1, ((struct class_1461bf888 *)(v2))) != 0) {
            sub_144b06000(a1, a2, ((uint64_t)(local_38)));
            sub_1405bd470(v1, local_38, 0, ((struct class_1461bf888 *)(v2)));
        }
        if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(v2))) != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_144b06000(struct class_1466d42c0 *a1, struct s_144b06000_1 *a2, uint64_t a3)
{
    float v1;
    void *v2;
    uint128_t v3, v5;
    uint32_t v4, v6;
    uint64_t v7;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[12];
    uint128_t local_68;

    v1 = a1->f0x120_f32;
    v2 = *(ptr_u *)(sub_144e63d10(a2->f0x9c_32) + 2344);
    v3 = VCALL(v2, 8)(v2);
    v4 = a1->f0x118_32;
    local_68 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)a1)) + 272), insert128(v3, as_u32(as_f32((uint32_t)v3) + v1), 0, 32), 0, 1, 2, 4);
    v5 = *(uint128_t *)(((char *)((void *)a1)) + 320);
    a1->f0x148_32 = v4;
    v6 = a1->f0x13c_32;
    v7 = a1->f0x130_64;
    local_b8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_b8, local_78);
    *(uint32_u *)&local_78[8] = v4;
    *(uint64_u *)local_98 = v7;
    *(uint32_u *)&local_98[8] = v4;
    *(uint32_u *)&local_98[12] = v6;
    local_a8 = v5;
    sub_1424b61e0(local_78, &local_68, &local_a8, local_98, ((uint64_t)(local_88)), a3);
    return;
}
