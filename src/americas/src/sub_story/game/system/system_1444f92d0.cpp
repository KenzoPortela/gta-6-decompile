#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1444f92d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/text/text_14153f2e0.h"
#include "americas/src/sub_story/game/system/system_14193cf40.h"
#include "americas/src/sub_story/game/system/system_14193d060.h"
#include "americas/src/sub_story/game/network/network_141a2c290.h"
#include "americas/src/sub_story/game/system/system_141cf4ad0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6ae40.h"
#include "americas/src/sub_story/game/control/control_1422f85a0.h"
#include "americas/src/sub_story/game/text/text_1422f8c70.h"
#include "americas/src/sub_story/game/scene/scene_14238f5a0.h"
#include "americas/src/sub_story/game/scene/scene_14238f610.h"
#include "americas/src/sub_story/game/frontend/frontend_1444f95f0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int32_t sub_1444f92d0(struct s_1444f9330_0 *a1, uint32_t a2)
{
    uint8_t local_e8[212];

    *(v256_u *)&local_e8[180] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    sub_1444f9330(a1, ((struct s_1403873b0_32 *)(local_e8)));
    return sub_14238f610(((struct s_140045f20_0 *)(local_e8)), a2);
}

void sub_1444f9330(struct s_1444f9330_0 *a1, struct s_1444f9330_1 *a2)
{
    void *v1;
    uint32_t v2, v3, v5, v6;
    uint64_t v4;

    v1 = ((char *)((void *)a2)) + 16;
    a2->f0xd0_32 = 0;
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_64 = 0;
    if (a1 == NULL) {
        return;
    }
    v2 = a1->f0x8_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = 0;
    do {
        v5 = *(uint32_u *)(((char *)((void *)a1)) + a1->f0x10_32 * v3 + 40);
        if (v5 != 0) {
            a2->f0xd0_32 = v4 + 1;
            *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)v4 << 2) + 16) = v5;
            v4 = (int32_t)a2->f0xd0_32;
            a2->f0x0_64 = (uint64_t)v1;
            a2->f0x8_64 = v4;
        }
        v6 = v3 + 1;
        v3 = v6;
    } while (v2 != v3);
    return;
}

int32_t sub_1444f93a0(uint32_t a1, uint32_t a2)
{
    return sub_14238f5a0(a1, a2);
}

int32_t sub_1444f93b0(struct s_1444f9330_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_1444f93b0_32 *v1, *v4;
    uint64_t v2, v3, v8;
    struct class_146625220 *v5;
    struct class_146625380 *v6;
    uint32_t v7, v9;
    uint8_t local_179;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint8_t local_168[32];
    uint8_t local_148[32];
    uint8_t local_128[212];

    *(v256_u *)&local_128[180] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_128 = v256(0, 0, 0, 0);
    sub_1444f9330(a1, ((struct s_1403873b0_32 *)(local_128)));
    v1 = ((struct s_141cf4ad0_0 *)(*(ptr_u *)&g_149e24970));
    sub_14193d060(local_168);
    v2 = VCALL(&v1->f0x18_64, 2)(((char *)((void *)v1)) + 24, local_168);
    v3 = *(uint64_u *)&local_128[8];
    local_178 = 0;
    v4 = (uint8_t)v2 == 0 ? NULL : v1;
    if (v3 == 0) {
        v5 = (struct class_146625220 *)sub_144f97130(64);
        if (v5 != NULL) {
            *(v256_u *)&v5->f0x8_32 = v256(0, 0, 0, 0);
            v5->f0x8_32 = 1;
            v5->f0x28_64 = 0;
            *(uint128_u *)(((char *)((void *)v5)) + 16) = 0;
            v5->vt = ((struct class_146625220_vtbl *)((void *)&g_146625220));
            v5->f0x30_64 = (uint64_t)&g_146625250;
            v5->f0x38_32 = a2;
            v6 = (struct class_146625380 *)sub_144f97130(32);
            if (v6 == NULL) {
                v5->f0x28_64 = 0;
                v7 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
                if (v7 != 1) {
                    v5 = NULL;
                } else {
                    ((struct class_146625220 *)(v5))->deleting_dtor(1);
                    v5 = NULL;
                }
            } else {
                *(uint128_u *)v6 = 0;
                v6->f0x10_64 = 0;
                ((struct class_146209118 *)((struct class_146209118 *)v6))->ctor_14();
                v6->f0x18_8 = a3;
                v5->f0x28_64 = (uint64_t)v6;
                v6->vt = ((struct class_146625380_vtbl *)((void *)&g_146625380));
                v6->f0x10_64 = (uint64_t)&g_1461af0a8;
            }
        }
        *(ptr_u *)local_168 = v5;
        sub_141cf4ad0(v4, &local_178, ((struct s_141cf4ad0_2 *)(v4->f0x4c8_64)), local_168);
        v8 = (uint64_t)&local_178;
    } else {
        sub_141541560(v4->f0x4a8_32, &local_16c, ((void *)(*(uint64_u *)local_128)), v3);
        v9 = local_16c;
        if (v9 == 0) {
            return 0;
        }
        *(ptr_u *)local_168 = &local_174;
        local_179 = a3;
        *(ptr_u *)&local_168[8] = &local_179;
        local_174 = a2;
        *(ptr_u *)local_148 = local_168;
        *(ptr_u *)&local_148[8] = (void *)sub_1444f95f0;
        *(ptr_u *)&local_148[16] = (void *)sub_1403a85f0;
        *(ptr_u *)&local_168[16] = &local_170;
        local_170 = 0;
        *(ptr_u *)&local_168[24] = v4;
        *(ptr_u *)&local_148[24] = (void *)sub_140004380;
        sub_141a2c290(((struct class_1461aae90 *)(v4)), v9, ((struct s_140007b80_0 *)(local_148)));
        v8 = (uint64_t)&local_170;
    }
    return *(uint32_u *)v8;
}
