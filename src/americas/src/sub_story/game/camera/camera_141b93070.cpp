#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141b93070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/peds/peds_140445590.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/peds/peds_1408fc920.h"
#include "americas/src/sub_story/game/script/script_14093db40.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a74380.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87450.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87d20.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4d0b0.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/vfx/vfx_141c872b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

struct class_146517ad0 *sub_141b93070(struct s_141b93070_0 *a1)
{
    struct s_141b93070_32 *v1;
    struct s_1450caf90_0 *v2;
    uint32_t v3, v5, v6, v15;
    struct s_141b93070_33 *v4;
    void *v7, *v17;
    uint64_t v8, v10, v11, v12, v13, v16;
    struct s_141b93070_34 *v9;
    bool v14;
    struct class_146517ad0 *v18;

    v1 = (struct s_141b93070_32 *)a1->f0x38_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = v1->f0x1b0_32;
        if (v3 == 0x1ffff) {
            v2 = NULL;
        } else {
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v5 = v3 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v4->f0x30_32) != 0) {
                v2 = NULL;
            } else if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                v2 = NULL;
            } else {
                v7 = (void *)v4->f0x0_64;
                if (v7 == NULL) {
                    v2 = NULL;
                } else {
                    v8 = ((uint64_t)(sub_144e23bb0(*(uint32_u *)(((char *)(v7)) + v5 * v4->f0x8_32 + 156))));
                    if (v8 == 0) {
                        v2 = NULL;
                    } else {
                        v2 = (struct s_1450caf90_0 *)sub_141b93180(((struct class_146377630 *)(v8)));
                    }
                }
            }
        }
    }
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v10 = v9->f0x20_64;
    for (;;) {
        if ((uint32_t)v10 == 0x1fffe) break;
        v11 = (uint64_t)(uint32_t)v10 << 2;
        v12 = (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000);
        v13 = atomic_cas64((uint64_t)&v9->f0x20_64, v10, v12);
        v14 = v10 == v13;
        if (v10 == v13) {
            v15 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
            v16 = v9->f0x28_64 + v11;
            *(uint32_u *)v16 = *(uint32_u *)v16 | v9->f0x30_32;
            v17 = (void *)v9->f0x0_64;
            if (v17 == NULL) break;
            v18 = ((struct class_146517ad0 *)(((char *)(v17)) + v9->f0x8_32 * (uint32_t)v10));
            if (v9->f0x18_64 != 0) {
                sub_14004c030(v9, v18);
            }
            ((struct class_146517ad0 *)(v18))->ctor(((struct s_140096f50_44 *)(a1)), v2);
            return v18;
        }
        v10 = v14 ? v10 : v13;
    }
    __trap("bp");
}

uint64_t sub_141b93180(struct s_141b93180_0 *a1)
{
    uint64_t v1;
    struct s_140a87760_3 *v2;
    void *v3, *v14;
    uint128_t v4, v7, v8, v9, v10;
    v256_t v5, v6, v11, v12;
    struct s_141b93180_32 *v13;
    uint64_t local_e0;
    uint8_t local_d8[64];
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[64];

    if (a1->f0x2d0_64 != 0) {
        v1 = a1->f0x8_64;
        sub_140e4d650(((struct s_1404f8150_0 *)(local_d8)));
        v2 = (struct s_140a87760_3 *)sub_140b908e0(a1->f0x170_32);
        if (v2 == NULL) {
            v3 = (void *)(v1 & 0xfffffffffffffff0);
            v4 = sub_140440d80(((struct s_1400016d0_33 *)(v3)));
            local_98 = *(uint128_t *)(((char *)(v3)) + 112);
            sub_144dc3790(&local_98, local_88);
            sub_140a87d20(((struct s_1404f8150_0 *)(local_78)), a1->f0x178_16, 0x8000000000180, local_88, (uint32_t)v4);
            v5 = *(v256_u *)local_78;
            v6 = *(v256_u *)&local_78[32];
            v7 = trunc128_256(v5);
            v8 = extract128_256(v5, 128);
            v9 = trunc128_256(v6);
            v10 = extract128_256(v6, 128);
        } else {
            sub_140a87760(((struct s_1404f8150_0 *)(local_78)), a1->f0x178_16, 0x8000000000140, v2);
            v11 = *(v256_u *)local_78;
            v12 = *(v256_u *)&local_78[32];
            v7 = trunc128_256(v11);
            v8 = extract128_256(v11, 128);
            v9 = trunc128_256(v12);
            v10 = extract128_256(v12, 128);
        }
        *(v256_u *)local_d8 = concat256_128(v8, v7);
        *(v256_u *)&local_d8[32] = concat256_128(v10, v9);
        v13 = (struct s_141b93180_32 *)sub_14130ca10();
        if (v13 != NULL) {
            sub_140a72ca0(v13, ((struct s_1404f8150_0 *)(local_d8)));
        }
        v13->f0x10_64 = a1->f0x8_64 & 0xfffffffffffffff0;
        VCALL(v13, 41)(v13);
        VCALL(v13, 39)(v13);
        v14 = (void *)a1->f0x2d0_64;
        local_e0 = (uint64_t)v14;
        if (v14 != NULL) {
            VCALL(v14, 1)(v14);
        }
        sub_141c872b0(v13, &local_e0);
        sub_14093db40(a1);
    } else {
        v13 = NULL;
    }
    return (uint64_t)v13;
}
