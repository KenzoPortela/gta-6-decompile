#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140669640.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/physics/physics_140053840.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/scene/scene_14025f740.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405de930.h"
#include "americas/src/sub_story/game/renderer/renderer_140a05900.h"
#include "americas/src/sub_story/game/system/system_140b20480.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"
#include "americas/src/sub_story/game/audio/audio_145359a20.h"

int8_t sub_140669640(void)
{
    sub_140669650();
    return 1;
}

void sub_140669650(void)
{
    sub_140669670();
    sub_140669680(); return;
}

void sub_140669670(void)
{
    sub_1406696f0(); return;
}

void sub_140669680(void)
{
    sub_145359a20();
    sub_1406696a0(); return;
}

void sub_1406696a0(void)
{
    uint32_t v1;
    uint64_t local_8;

    sub_140347fd0(&local_8, &g_14ab50990);
    if (*(int32_u *)&g_14ab509c8 >= 1) {
        v1 = atomic_add32((uint64_t)&g_14ab56360, 1);
        sub_1450f6bb0(&g_14ab562f0);
    }
    sub_1402c59f0(local_8);
    return;
}

void sub_1406696f0(void)
{
    uint32_t v1;
    struct s_140669860_0 *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_149defc84;
    if (v1 != 0) {
        v2 = (struct s_140669860_0 *)&g_149defc90;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6);
        do {
            sub_140669760(v2);
            v2 = (void *)v2 + 80;
            v3 = v3 - 80;
        } while (v3 != 0);
    }
    (void)(atomic_xchg32((uint64_t)&g_149defc84, 0));
    return;
}

int8_t sub_140669740(void)
{
    struct s_140669740_32 *v1;

    v1 = (struct s_140669740_32 *)sub_140a05b10();
    return v1->f0x0_32 + v1->f0x4_32 != 0;
}

void sub_140669760(struct s_140669860_0 *a1)
{
    uint64_t v1, v3, v5, v14;
    void *v2, *v4, *v6, *v11, *v12;
    uint32_t v7, v8, v9, v10, v13, v15, v16;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint128_t local_58;

    v1 = *(uint64_u *)&g_14ab83ef0 + 31;
    if ((uint32_t)(v1 >> 5) == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab83ed8;
    v3 = 0;
    v4 = *(ptr_u *)&g_14ab83ed0;
    v5 = (v1 >> 5) & 0xffffffff;
    do {
        v6 = v2 + (v3 << 2);
        v7 = ctz32(*(uint32_u *)v6);
        if (v7 >= 32) goto continue_b3;
        v8 = (uint32_t)v3 << 5;
        v9 = v7;
        v10 = 0xffffffff;
        for (;;) {
            v11 = v4 + (uint64_t)(v9 | v8) * 592;
            v12 = v11 + 292;
            v13 = *(uint32_u *)v12;
            if (!((v13 >> 10) & 1)) {
                local_60 = (uint64_t)a1;
                local_68 = v5;
                local_70 = (uint64_t)v4;
                local_58 = *(uint128_t *)(v11 + 32);
                v14 = sub_140669860(a1, &local_58);
                v4 = (void *)local_70;
                v5 = local_68;
                a1 = (struct s_140669860_0 *)local_60;
                if ((uint8_t)v14 != 0) {
                    *(uint32_u *)v12 = v13 | 8;
                }
            }
            v15 = v10 & ~((uint32_t)1 << (v9 & 0x1f));
            v16 = ctz32(*(uint32_u *)v6 & v15);
            if (v16 > 31) break;
            v9 = v16;
            v10 = v15;
        }
    continue_b3:
        v3 = v3 + 1;
    } while (v3 != v5);
    return;
}

int8_t sub_140669860(struct s_140669860_0 *a1, void *a2)
{
    uint128_t v1;
    float v2;
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    v1 = sub_140b20480(a1, &local_18);
    v2 = a1->f0x44_f32;
    return v2 * v2 >= as_f32((uint32_t)v1);
}
