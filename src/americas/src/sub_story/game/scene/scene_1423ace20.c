#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1423ace20.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/renderer/renderer_140cab0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/scene/flyTargetMax.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"

int8_t sub_1423ace20(struct s_1423ace20_0 *a1, void *a2)
{
    uint64_t v1;
    struct s_1423ace20_32 *v2;
    uint32_t v3;
    uint8_t local_a8[12];
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint8_t local_90[24];
    uint8_t local_78[24];
    uint8_t local_60[32];

    if (*(uint32_u *)a2 == 0) {
        return 0;
    }
    *(uint32_u *)&local_a8[8] = a1->f0x1234_32;
    if (((uint32_t (*)(FD_ANYARGS))VCALL(&a1->f0xed8_64, 15))((void *)a1 + 3800)   != 0) {
        v1 = 0;
        do {
            if (v1 >= ((uint32_t (*)(FD_ANYARGS))VCALL(&a1->f0xed8_64, 15))((void *)a1 + 3800)) goto continue_b6;
            v2 = *(ptr_u *)(a1->f0xef8_64 + (v1 << 3));
            if (v2 == NULL) goto continue_b6;
            local_98 = v2->f0x30_32;
            sub_14239d470((void *)a1 + 4104, &local_98);
            *(uint8_t *)local_a8 = 0;
            *(ptr_u *)local_78 = a2;
            *(ptr_u *)&local_78[8] = local_a8;
            local_9c = 1;
            *(uint8_t *)&local_a8[4] = 0;
            *(ptr_u *)&local_78[16] = &local_9c;
            *(ptr_u *)local_60 = local_90;
            *(ptr_u *)&local_60[8] = (void *)sub_1423acfc0;
            *(ptr_u *)local_90 = local_78;
            *(ptr_u *)&local_90[8] = local_a8;
            *(ptr_u *)&local_90[16] = &local_9c;
            *(ptr_u *)&local_60[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            sub_14239afe0(a1->f0x1224_32, a1->f0x1228_64, local_60);
            if (*(uint8_t *)local_a8 != 1) goto continue_b6;
            sub_1422cd730((void *)a1 + 7020, (uint32_t)v1, 0);
            sub_14239d1b0(a1);
            v3 = *(uint32_u *)&local_a8[4];
            if (a1->f0x112c_32 != v3) {
                a1->f0x112c_32 = v3;
                VCALL(&a1->f0x1008_64, 5)((void *)a1 + 4104, v3);
            }
            return 1;
        continue_b6:
            v1 = v1 + 1;
        } while (v1 < ((uint32_t (*)(FD_ANYARGS))VCALL(&a1->f0xed8_64, 15))((void *)a1 + 3800));
    }
    local_94 = *(uint32_u *)&local_a8[8];
    sub_14239d470((void *)a1 + 4104, &local_94);
    return 0;
}

int32_t sub_1423acfc0(struct s_1423acfc0_0 *a1, struct s_1423acfc0_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint8_t local_28[32];

    if (a2->f0x18_8 != 1) {
        v1 = 0;
    } else {
        *(uint64_u *)local_28 = a1->f0x0_64;
        *(ptr_u *)&local_28[8] = (void *)sub_1423ad030;
        *(ptr_u *)&local_28[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_14239b1a0(a2->f0x4_32, a2->f0x8_64, local_28);
        if (*(uint8_t *)a1->f0x8_64 != 0) {
            v1 = 1;
        } else {
            v2 = (void *)a1->f0x10_64;
            *(uint32_u *)v2 = *(uint32_u *)v2 + 2;
            v1 = 0;
        }
    }
    return v1;
}

int32_t sub_1423ad030(struct s_1423ad030_0 *a1, struct s_1423ad030_1 *a2)
{
    void *v1;
    uint32_t v2;

    if (a2->f0x38_8 != 2) {
        v1 = (void *)a1->f0x10_64;
        v2 = *(uint32_u *)v1;
        if (*(uint32_u *)a1->f0x0_64 == a2->f0x2c_32) {
            *(uint64_u *)a1->f0x8_64 = ((uint64_t)v2 << 32) + 1;
            return 1;
        }
        *(uint32_u *)v1 = v2 + 1;
    }
    return 0;
}

void sub_1423ad070(struct s_1423ad070_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1423ad070_32 *v3;

    if (*(uint32_u *)a2 == 0) {
        return;
    }
    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(&a1->f0xed8_64, 15))((void *)a1 + 3800);
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        if (v2 >= ((uint32_t (*)(FD_ANYARGS))VCALL(&a1->f0xed8_64, 15))((void *)a1 + 3800)) goto continue_b6;
        v3 = *(ptr_u *)(a1->f0xef8_64 + (v2 << 3));
        if (v3 == NULL) goto continue_b6;
        if (v3->f0x34_32 == *(uint32_u *)a2) {
            sub_1422cd730((void *)a1 + 7020, (uint32_t)v2, 0);
            sub_14239d1b0(a1); return;
        }
    continue_b6:
        v2 = v2 + 1;
    } while (v1 != v2);
    return;
}

void sub_1423ad110(struct s_1423ad110_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t local_18;
    uint32_t local_14;

    local_14 = a3;
    if ((uint8_t)sub_1423ace20(a1, &local_14) == 0) {
        local_18 = a2;
        sub_1423ad070(a1, &local_18);
    }
    a1->f0x1b68_32 = a1->f0x1b6c_32;
    return;
}
