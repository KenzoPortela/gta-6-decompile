#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ab710.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/network/network_141ca18e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca1920.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca1950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d49650.h"
#include "americas/src/sub_story/game/renderer/renderer_1432392c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458580a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1459733c0.h"

uint64_t class_1463dbfd0::vf1(struct s_1459ab710_1 *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_118[264];

    v1 = VCALL(a2, 1)(a2);
    if ((uint32_t)v1 != 6) {
        return v1;
    }
    v2 = a2->f0x10_32;
    if (v2 != this->f0x50_32) {
        v1 = v2;
    } else {
        if (a2->f0x131_8 != 1) {
            v1 = v2;
        } else {
            sub_141ca18e0(local_118, 256, ((void *)(a2->f0x118_64)), a2->f0x120_32, 0xf68b1277);
            v1 = sub_1459ab790(this, ((uint64_t)(local_118)));
        }
        this->f0x50_32 = 0xffffffff;
    }
    return v1;
}

uint64_t sub_1459ab790(struct class_1463dbfd0 *a1, uint64_t a2)
{
    struct s_14056eb30_0 *v1;
    struct s_14056eb30_0 *v2;
    void *v3, *v8, *v11, *v15;
    struct s_14056eb30_0 *v4;
    struct s_14056eb30_0 *v5;
    struct s_14056eb30_0 *v6;
    struct s_14056eb30_0 *v7;
    uint16_t v9, v13, v17;
    struct s_1459ab790_32 *v10;
    uint8_t v12;
    struct s_1459ab790_33 *v14;
    uint64_t v16;
    uint8_t local_17c[2];
    uint8_t local_17a[2];
    uint8_t local_178[8];
    uint8_t local_170[36];
    uint8_t local_148[8];

    sub_140004b40(((struct s_140004b40_0 *)(&g_1480183e8)));
    *(uint16_u *)local_178 = 0;
    *(uint32_u *)&local_178[4] = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_170)), 0, 0);
    *(uint32_u *)&local_170[16] = 0;
    *(uint64_u *)&local_170[24] = 0;
    *(uint32_u *)&local_170[32] = 0;
    memset(local_148, 0, 260);
    if (strchr(((void *)(a2)), 46) != 0) {
        sub_140643cd0();
        sub_141d49b50(local_148, 260, ((void *)(a2)));
        a2 = (uint64_t)local_148;
    }
    v1 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v1, ((void *)(a2)), ((void *)("zmt"))) == 0) {
        v2 = (struct s_14056eb30_0 *)sub_140643cd0();
        if ((uint8_t)sub_14056eb10(v2, ((void *)(a2)), ((void *)("meta"))) != 0) {
            v3 = (void *)"meta";
        } else {
            v4 = (struct s_14056eb30_0 *)sub_140643cd0();
            if ((uint8_t)sub_14056eb10(v4, ((void *)(a2)), ((void *)("pso.meta"))) != 0) {
                v3 = (void *)"pso.meta";
            } else {
                v5 = (struct s_14056eb30_0 *)sub_140643cd0();
                if ((uint8_t)sub_14056eb10(v5, ((void *)(a2)), ((void *)("xml"))) != 0) {
                    v3 = (void *)"xml";
                } else {
                    v6 = (struct s_14056eb30_0 *)sub_140643cd0();
                    if ((uint8_t)sub_14056eb10(v6, ((void *)(a2)), ((void *)("json"))) != 0) {
                        v3 = (void *)"json";
                    } else {
                        v7 = (struct s_14056eb30_0 *)sub_140643cd0();
                        if ((uint8_t)sub_14056eb10(v7, ((void *)(a2)), ((void *)(&g_14678d1bb))) == 0) goto L_b19;
                        v3 = (void *)&g_14678d1bb;
                    }
                }
            }
        }
    } else {
        v3 = (void *)"zmt";
    }
    if ((uint8_t)sub_1459aba50(((void *)(a2)), v3, ((uint64_t)(local_178))) == 0) {
    L_b19:
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146adadb0)), 1, 75, 0xdae4cfb2);
    }
    v8 = ((char *)((void *)a1)) + 48;
    a1->f0x48_32 = *(uint32_u *)&local_170[16];
    a1->f0x4c_8 = *(uint8_t *)local_178;
    a1->f0x4d_8 = *(uint8_t *)&local_178[1];
    a1->f0x4e_8 = (uint8_t)sub_141ca1920(*(uint32_u *)&local_178[4], 1);
    sub_1458580a0(((struct s_1400f1680_0 *)(v8)));
    v9 = *(uint16_u *)&local_170[32];
    if (v9 != 0) {
        v10 = ((struct s_1459ab790_32 *)(*(ptr_u *)&local_170[24]));
        v11 = ((char *)((void *)v10)) + (uint64_t)v9 * 24;
        do {
            *(uint32_u *)&local_148[4] = 0;
            *(uint32_u *)local_148 = v10->f0x0_32;
            v12 = a1->f0x4e_8;
            *(uint8_t *)local_17a = v10->f0x4_8;
            *(uint8_t *)&local_17a[1] = v12;
            sub_141ca1950(((struct s_1400f1680_0 *)(v8)), local_148, local_17a);
            v13 = v10->f0x10_16;
            if (v13 == 0) goto continue_b9;
            v14 = (struct s_1459ab790_33 *)v10->f0x8_64;
            v15 = ((char *)((void *)v14)) + (uint64_t)v13 * 12;
            do {
                *(uint32_u *)&local_148[4] = v14->f0x0_32;
                v16 = sub_141ca1920(v14->f0x4_32, a1->f0x4e_8);
                *(uint8_t *)local_17c = v14->f0x8_8;
                *(uint8_t *)&local_17c[1] = v16;
                sub_141ca1950(((struct s_1400f1680_0 *)(v8)), local_148, local_17c);
                v14 = ((struct s_1400601e0_33 *)(((char *)((void *)v14)) + 12));
            } while (v14 != v15);
        continue_b9:
            v10 = ((struct s_1459ab790_32 *)(((char *)((void *)v10)) + 24));
        } while (v10 != v11);
    }
    v17 = *(uint16_u *)&local_170[34];
    if (v17 != 0) {
        sub_1459733c0(((void *)(*(uint64_u *)&local_170[24])), v17);
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_170)));
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1480183e8)))));
}

int8_t sub_1459aba50(void *a1, void *a2, uint64_t a3)
{
    uint8_t local_b8[9];
    uint8_t local_a0[127];

    sub_1459abab0(((struct s_140107cf0_0 *)(local_b8)));
    *(uint8_t *)&local_b8[8] = *(uint8_t *)&local_b8[8] | 1;
    *(uint64_u *)local_a0 = a3;
    *(uint64_u *)&local_a0[8] = 0;
    *(uint32_u *)&local_a0[120] = 0;
    *(uint32_u *)&local_a0[123] = 0;
    return sub_141621a70(((struct s_140107cf0_0 *)(local_b8)), a1, a2, ((struct s_140324330_1 *)(local_a0)));
}

void sub_1459abab0(struct s_1459abab0_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146adad90;
    return;
}
