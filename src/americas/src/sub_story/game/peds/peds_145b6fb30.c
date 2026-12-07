#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b6fb30.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141140650.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/text/text_14153f2e0.h"
#include "americas/src/sub_story/game/peds/peds_141d89540.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"

void *sub_145b6fb30(struct class_1462f6d60 *a1)
{
    void *v1, *v2;
    uint8_t local_f8[16];
    uint8_t local_e8[216];

    sub_145b6fbd0(a1, local_e8);
    sub_145b6fc30(local_f8, local_e8);
    v1 = *(ptr_u *)&local_f8[8];
    if (v1 != NULL) {
        v1 = *(ptr_u *)local_f8;
    }
    v2 = (void *)sub_145b6fb90(v1);
    sub_1405932b0(*(uint64_u *)&local_f8[8]);
    return v2;
}

uint64_t sub_145b6fb90(void *a1)
{
    uint64_t v1;
    uint8_t local_14[4];

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        sub_14066a3d0(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_14)   != 0 ? (uint64_t)a1 : 0;
    }
    return v1;
}

void sub_145b6fbd0(struct class_1462f6d60 *a1, struct s_145b6fbd0_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    uint32_t local_1c;

    v1 = *(uint32_u *)(a1->f0x10_64 + 20);
    sub_141d89540(a2, a1->f0x20_64);
    if (a1->f0x28_8 == 0) {
        v2 = (void *)a2 + 16;
        local_1c = v1;
        sub_1415409c0(v2, v2, &local_1c);
        v3 = (int32_t)a2->f0xd0_32;
        a2->f0x0_64 = (uint64_t)v2;
        a2->f0x8_64 = v3;
    }
    return;
}

void sub_145b6fc30(struct s_140593400_0 *a1, struct s_145b6fc30_1 *a2)
{
    struct s_145b6fc30_32 *v1;
    uint64_t v2, v3;
    int32_t v4;
    uint8_t local_f8[212];

    sub_144ec8b40();
    v1 = (struct s_145b6fc30_32 *)sub_1411407a0();
    *(v256_u *)&local_f8[180] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    if (__builtin_expect(!!((void *)local_f8 == a2), 0)) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = a2->f0xd0_32;
        *(uint32_u *)&local_f8[208] = v4;
        if (__builtin_expect(!!(v4 == 0), 0)) {
            v3 = 0;
        } else {
            memcpy(&local_f8[16], (void *)a2 + 16, (int64_t)v4 << 2);
            v3 = *(int32_u *)&local_f8[208];
        }
        *(ptr_u *)local_f8 = &local_f8[16];
        *(uint64_u *)&local_f8[8] = v3;
        v2 = (uint64_t)&local_f8[16];
    }
    sub_140593210(v1->f0x8_32, v1->f0x10_64, a1, v2, v3);
    return;
}
