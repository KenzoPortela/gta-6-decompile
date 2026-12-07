#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14119fbc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140376550.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/camera/camera_140fa26e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/network/network_14522f810.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1462a72d0::vf8()
{
    uint64_t rbx;
    uint64_t v1, v4, v11;
    uint32_t v2, v3, v6, v7;
    struct s_14119fbc0_32 *v5;
    void *v8, *v9, *v10;
    struct s_14119fbc0_33 *v12;
    uint128_t local_28;

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = this->f0xf0_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return v2;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        return v2;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
        return v2;
    }
    v7 = v5->f0x30_32;
    if ((v6 & v7) != v7) {
        return v2;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return v2;
    }
    v9 = ((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32;
    if (*(uint8_t *)(((char *)(v9)) + 48) != 3) {
        return v2;
    }
    v10 = ((char *)(v9)) + 156;
    v11 = sub_144ef6280(*(uint32_u *)v10);
    if (v11 != 0) {
        if ((*(uint8_t *)(v11 + 139) & 4) != 0 || (*(uint8_t *)(v11 + 279) & 4) != 0) {
            return v2;
        }
    }
    local_28 = *(uint128_t *)(((char *)(v9)) + 112);
    if ((uint8_t)sub_14119fce0(&local_28) == 0) {
        if ((uint8_t)sub_14119fcc0(*(uint32_u *)v10) == 0) {
            v12 = (struct s_14119fbc0_33 *)sub_144fdf400(*(uint32_u *)v10);
            if (v12 != NULL) {
                v2 = (rbx & 0xffffffffffffff00) | (v12->f0x69ac_8 ^ 1);
            }
        }
    }
    return v2;
}

int8_t sub_14119fcc0(uint32_t a1)
{
    struct s_14119fcc0_32 *v1;
    uint8_t v2;

    v1 = (struct s_14119fcc0_32 *)sub_140376550(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x58_8;
    }
    return v2;
}

int8_t sub_14119fce0(void *a1)
{
    uint64_t v1;
    struct s_14119fce0_34 *v2;
    struct s_14119fce0_35 *v3;
    uint128_t local_238;
    uint8_t local_228[32];
    uint8_t local_208[72];

    local_238 = *(uint128_t *)a1;
    sub_144dc3790(&local_238, local_208);
    *(v256_u *)local_228 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_208[16] = 0;
    *(uint8_t *)&local_208[24] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint64_u *)&local_208[56] = 0x20000006d;
    v1 = *(uint64_u *)&g_14ab76ea8;
    *(uint128_t *)&local_208[32] = 0;
    *(uint64_u *)&local_208[48] = 0;
    *(uint32_u *)&local_208[28] = 0x40000000;
    *(uint64_u *)&local_208[64] = v1;
    v2 = (struct s_14119fce0_34 *)sub_1452afc90(((struct s_140004850_16 *)(local_228)));
    if (v2 != NULL) {
        v3 = (struct s_14119fce0_35 *)sub_144f93d60(v2->f0x24_32, ((void *)(v2->f0x28_64)), 30);
        if (v3 != NULL) {
            return v3->f0x20_32 == 0x95b7c6a;
        }
    }
    return 0;
}
