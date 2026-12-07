#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1459221b0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/task/ai_141c38c50.h"
#include "americas/src/sub_story/game/task/ai_141c38d10.h"
#include "americas/src/sub_story/game/task/ai_141c38df0.h"
#include "americas/src/sub_story/game/task/ai_142647580.h"
#include "americas/src/sub_story/game/task/ai_143a92a70.h"
#include "americas/src/sub_story/game/peds/peds_143aa1870.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"

void *sub_1459221b0(void *a1)
{
    *(uint32_u *)a1 = 0x41900000;
    return a1;
}

struct class_146527970 *class_146527970::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_48[47];
    uint8_t local_19[17];

    *(uint64_u *)&local_48[38] = 0x9002f900eddfaaf5;
    *(uint64_u *)&local_48[32] = 0xaaf5e9f9ebf3e9ca;
    *(uint8_t *)&local_48[46] = 1;
    v1 = 0;
    v2 = 125;
    do {
        v3 = (uint64_t)local_48 + v1;
        *(uint8_t *)(v3 + 47) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 14);
    this->vt = ((struct class_146527970_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x184c7b49;
    sub_141279100(this, local_19, 1);
    if (*(uint8_t *)&local_48[46] == 1) {
        v4 = 0xfffffffffffffff2;
        do {
            *(uint8_t *)(local_48 + v4 + 61) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_146527970_vtbl *)((void *)&g_146527970));
    return this;
}

void sub_145922260(void)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;

    v1 = sub_1459223c0(0.0f);
    v2 = sub_1459223c0(0.16666667f);
    v3 = sub_1459223c0(0.33333334f);
    v4 = sub_1459223c0(0.5f);
    v5 = sub_1459223c0(0.6666667f);
    v6 = sub_1459223c0(0.8333334f);
    v7 = sub_1459223c0(1.0f);
    v8 = sub_1459223c0(0.6666665f);
    *(v256_t *)&g_149250f80 = v_fmuladd32x8(concat256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v5, v6, 0, 4, 2, 3), v7, 0, 1, 4, 3), v8, 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1, v2, 0, 4, 2, 3), v3, 0, 1, 4, 3), v4, 0, 1, 2, 4)), *(v256_t *)&g_146176cc0, *(v256_u *)&g_146176ce0);
    *(float_u *)&g_149250fa0 = f32_fma(as_f32((uint32_t)sub_1459223c0(0.33333325f)), 0.6f, 0.4f);
    return;
}

float sub_1459223c0(float a1)
{
    float v1;

    v1 = f32_fma(-0.5f, as_f32((uint32_t)as_u128(cosf(a1 * 3.1415927f))), 0.5f);
    return v1;
}

void sub_1459223f0(void)
{
    ((struct class_1465283b0 *)((struct class_1465283b0 *)&g_14924d550))->ctor();
    *(uint64_u *)&g_14924d730 = 0;
    ((struct class_1465283b0 *)((struct class_1465283b0 *)&g_14924d550))->vf2();
    *(uint8_t *)&g_14924d720 = *(uint8_t *)&g_14924d720 & 0xfe;
    sub_1450bc1b0(((struct s_140030be0_0 *)(&g_14924d728)), 0);
    ((struct class_1465283b0 *)((struct class_1465283b0 *)&g_14924d740))->ctor();
    *(uint64_u *)&g_14924d920 = 0;
    ((struct class_1465283b0 *)((struct class_1465283b0 *)&g_14924d740))->vf2();
    *(uint8_t *)&g_14924d910 = *(uint8_t *)&g_14924d910 & 0xfe;
    sub_1450bc1b0(((struct s_140030be0_0 *)(&g_14924d918)), 0);
    ((struct class_1465283b0 *)((struct class_1465283b0 *)&g_14924d930))->ctor();
    *(uint64_u *)&g_14924db10 = 0;
    ((struct class_1465283b0 *)((struct class_1465283b0 *)&g_14924d930))->vf2();
    *(uint8_t *)&g_14924db00 = *(uint8_t *)&g_14924db00 & 0xfe;
    sub_1450bc1b0(((struct s_140030be0_0 *)(&g_14924db08)), 0);
    ((struct class_1465283b0 *)((struct class_1465283b0 *)&g_14924db20))->ctor();
    *(uint64_u *)&g_14924dd00 = 0;
    ((struct class_1465283b0 *)((struct class_1465283b0 *)&g_14924db20))->vf2();
    *(uint8_t *)&g_14924dcf0 = *(uint8_t *)&g_14924dcf0 & 0xfe;
    sub_1450bc1b0(((struct s_140030be0_0 *)(&g_14924dcf8)), 0);
    ((struct class_1465283b0 *)((struct class_1465283b0 *)&g_14924dd10))->ctor();
    *(uint64_u *)&g_14924def0 = 0;
    ((struct class_1465283b0 *)((struct class_1465283b0 *)&g_14924dd10))->vf2();
    *(uint8_t *)&g_14924dee0 = *(uint8_t *)&g_14924dee0 & 0xfe;
    sub_1450bc1b0(((struct s_140030be0_0 *)(&g_14924dee8)), 0);
    ((struct class_1465283b0 *)((struct class_1465283b0 *)&g_14924df00))->ctor();
    *(uint64_u *)&g_14924e0e0 = 0;
    ((struct class_1465283b0 *)((struct class_1465283b0 *)&g_14924df00))->vf2();
    *(uint8_t *)&g_14924e0d0 = *(uint8_t *)&g_14924e0d0 & 0xfe;
    sub_1450bc1b0(((struct s_140030be0_0 *)(&g_14924e0d8)), 0);
    ((struct class_1465283b0 *)((struct class_1465283b0 *)&g_14924e0f0))->ctor();
    *(uint64_u *)&g_14924e2d0 = 0;
    ((struct class_1465283b0 *)((struct class_1465283b0 *)&g_14924e0f0))->vf2();
    *(uint8_t *)&g_14924e2c0 = *(uint8_t *)&g_14924e2c0 & 0xfe;
    sub_1450bc1b0(((struct s_140030be0_0 *)(&g_14924e2c8)), 0);
    ((struct class_1465283b0 *)((struct class_1465283b0 *)&g_14924e2e0))->ctor();
    *(uint64_u *)&g_14924e4c0 = 0;
    ((struct class_1465283b0 *)((struct class_1465283b0 *)&g_14924e2e0))->vf2();
    *(uint8_t *)&g_14924e4b0 = *(uint8_t *)&g_14924e4b0 & 0xfe;
    sub_1450bc1b0(((struct s_140030be0_0 *)(&g_14924e4b8)), 0);
    ((struct class_1465283b0 *)((struct class_1465283b0 *)&g_14924e4d0))->ctor();
    *(uint64_u *)&g_14924e6b0 = 0;
    ((struct class_1465283b0 *)((struct class_1465283b0 *)&g_14924e4d0))->vf2();
    *(uint8_t *)&g_14924e6a0 = *(uint8_t *)&g_14924e6a0 & 0xfe;
    sub_1450bc1b0(((struct s_140030be0_0 *)(&g_14924e6a8)), 0);
    ((struct class_1465283b0 *)((struct class_1465283b0 *)&g_14924e6c0))->ctor();
    *(uint64_u *)&g_14924e8a0 = 0;
    ((struct class_1465283b0 *)((struct class_1465283b0 *)&g_14924e6c0))->vf2();
    *(uint8_t *)&g_14924e890 = *(uint8_t *)&g_14924e890 & 0xfe;
    sub_1450bc1b0(((struct s_140030be0_0 *)(&g_14924e898)), 0);
    ((struct class_1465283b0 *)((struct class_1465283b0 *)&g_14924e8b0))->ctor();
    *(uint64_u *)&g_14924ea90 = 0;
    ((struct class_1465283b0 *)((struct class_1465283b0 *)&g_14924e8b0))->vf2();
    *(uint8_t *)&g_14924ea80 = *(uint8_t *)&g_14924ea80 & 0xfe;
    sub_1450bc1b0(((struct s_140030be0_0 *)(&g_14924ea88)), 0);
    ((struct class_1465283b0 *)((struct class_1465283b0 *)&g_14924eaa0))->ctor();
    *(uint64_u *)&g_14924ec80 = 0;
    ((struct class_1465283b0 *)((struct class_1465283b0 *)&g_14924eaa0))->vf2();
    *(uint8_t *)&g_14924ec70 = *(uint8_t *)&g_14924ec70 & 0xfe;
    sub_1450bc1b0(((struct s_140030be0_0 *)(&g_14924ec78)), 0);
    ((struct class_1465283b0 *)((struct class_1465283b0 *)&g_14924ec90))->ctor();
    *(uint64_u *)&g_14924ee70 = 0;
    ((struct class_1465283b0 *)((struct class_1465283b0 *)&g_14924ec90))->vf2();
    *(uint8_t *)&g_14924ee60 = *(uint8_t *)&g_14924ee60 & 0xfe;
    sub_1450bc1b0(((struct s_140030be0_0 *)(&g_14924ee68)), 0);
    ((struct class_1465283b0 *)((struct class_1465283b0 *)&g_14924ee80))->ctor();
    *(uint64_u *)&g_14924f060 = 0;
    ((struct class_1465283b0 *)((struct class_1465283b0 *)&g_14924ee80))->vf2();
    *(uint8_t *)&g_14924f050 = *(uint8_t *)&g_14924f050 & 0xfe;
    sub_1450bc1b0(((struct s_140030be0_0 *)(&g_14924f058)), 0);
    ((struct class_1465283b0 *)((struct class_1465283b0 *)&g_14924f070))->ctor();
    *(uint64_u *)&g_14924f250 = 0;
    ((struct class_1465283b0 *)((struct class_1465283b0 *)&g_14924f070))->vf2();
    *(uint8_t *)&g_14924f240 = *(uint8_t *)&g_14924f240 & 0xfe;
    sub_1450bc1b0(((struct s_140030be0_0 *)(&g_14924f248)), 0);
    ((struct class_1465283b0 *)((struct class_1465283b0 *)&g_14924f260))->ctor();
    *(uint64_u *)&g_14924f440 = 0;
    ((struct class_1465283b0 *)((struct class_1465283b0 *)&g_14924f260))->vf2();
    *(uint8_t *)&g_14924f430 = *(uint8_t *)&g_14924f430 & 0xfe;
    sub_1450bc1b0(((struct s_140030be0_0 *)(&g_14924f438)), 0);
    *(uint32_u *)&g_14924f450 = 0;
    return;
}
