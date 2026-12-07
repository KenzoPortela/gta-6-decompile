#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1441ad820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b000.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c50.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fd640.h"
#include "americas/src/sub_story/game/peds/peds_140b9e800.h"
#include "americas/src/sub_story/game/stats/stats_140bb91d0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4d0b0.h"
#include "americas/src/sub_story/game/script/script_141793c50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/task/ai_144f91750.h"
#include "americas/src/sub_story/game/task/ai_1452dd7c0.h"
#include "americas/src/sub_story/game/control/control_145357620.h"

struct s_140e2bf30_0 *sub_1441ad820(struct s_1408fddf0_1 *a1, struct s_1441ad820_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint64_t rbx;
    uint8_t v1, v2;
    uint32_t v3;
    struct s_140e2bf30_0 *v4;
    uint32_t local_7c;
    uint8_t local_78[60];

    v1 = a7;
    v2 = a6;
    v3 = (rbx & 0xffffffffffffff00) | a5;
    *(uint128_t *)local_78 = *(uint128_t *)a2;
    *(uint32_u *)&local_78[16] = a2->f0x10_32;
    *(uint64_u *)&local_78[52] = a2->f0x34_64;
    *(v256_u *)&local_78[20] = *(v256_u *)(((char *)((void *)a2)) + 20);
    if ((int8_t)a2->f0x8_8 <= -1) {
        sub_1408fddf0(((struct s_1408fd640_1 *)(local_78)), a1);
    }
    local_7c = a4;
    v4 = (struct s_140e2bf30_0 *)sub_1441ad8e0(a1, ((struct s_1404f8150_0 *)(local_78)), &local_7c, v3, a3, v2, v1);
    if (v4 != NULL) {
        sub_140e2bf30(v4, 1);
    }
    return v4;
}

void *sub_1441ad8e0(struct s_1441ad8e0_0 *a1, struct s_1441ad8e0_1 *a2, void *a3, uint32_t a4, uint32_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2;
    struct s_1452dd7f0_0 *v3;
    uint32_t v4;
    void *v5;
    uint64_t v6;
    uint32_t local_1fc;
    uint128_t local_1f8;
    uint8_t local_1e8[48];
    uint8_t local_178[16];
    uint8_t local_148[258];

    v1 = a7;
    v2 = a6;
    *(uint16_u *)local_148 = 0;
    *(uint8_t *)&local_148[2] = 1;
    *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_148[72] = 0;
    *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_148[112] = 0;
    *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
    ((struct class_146713e68 *)((struct class_146713e68 *)local_1e8))->ctor(((struct s_1453576a0_0 *)(local_148)));
    sub_1404f7fd0(((struct s_14002fbc0_0 *)(local_148)), *(uint32_u *)(a1->f0x20_64 + 92), -1.0f, a2->f0x8_64);
    sub_1404f8150(a2, ((struct s_1401a1ca0_37 *)(&local_1f8)));
    *(uint128_t *)&local_1e8[32] = local_1f8;
    v3 = (struct s_1452dd7f0_0 *)sub_144f91750(a2->f0x10_32);
    if (v3 != NULL) {
        sub_1452dd7c0(((struct s_140e3bba0_1 *)(local_148)), v3);
        sub_1404f8060(v3, ((struct s_140003fc0_0 *)(local_178)));
    }
    *(uint16_u *)local_148 = *(uint16_u *)local_148 | (uint16_t)(((uint32_t)v1 << 7) + ((uint64_t)v2 << 1));
    sub_144ed0120(local_148, 0, a1);
    v4 = a5;
    local_1fc = *(uint32_u *)a3;
    v5 = (void *)sub_1441ada80(a1, ((struct s_140b9e800_0 *)(local_148)), a2, &local_1fc, (uint8_t)a4, v4);
    *(ptr_u *)local_1e8 = (void *)&g_146713e68;
    *(uint32_u *)&local_178[4] = 0;
    v6 = *(uint64_u *)&local_178[8];
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    return v5;
}

uint64_t sub_1441ada80(void *a1, struct s_140b9e800_0 *a2, struct s_1441ada80_2 *a3, void *a4, uint8_t a5, uint32_t a6)
{
    struct s_1441ada80_32 *v1;
    uint32_t v2, v4, v5, v6, v8, v9;
    struct s_1441ada80_33 *v3;
    uint8_t v7, v10;
    uint16_t v11;
    struct s_1441ada80_34 *v12;
    uint32_t local_6c;
    uint8_t local_68[8];
    uint32_t local_5c;
    uint8_t local_58[24];

    v1 = (struct s_1441ada80_32 *)sub_144f1b9b0(a3->f0x0_16);
    if (v1 == NULL) {
        return 0;
    }
    v2 = a6;
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_1441ada80_33 *)sub_140bb9320(((void *)(v1->f0x70_64)), v1->f0x78_16, v2);
        if (v3 != NULL) {
            if ((uint8_t)sub_140b9f010(((struct s_140b9f0b0_0 *)(v3)), a2, 0) != 0) {
                v4 = v2;
                goto L_b13;
            }
        }
    }
    if (v1->f0x78_16 == 0) {
        v4 = 0;
    } else {
        *(uint32_u *)local_68 = 0xffffffff;
        if ((uint8_t)sub_140b9e800(a2, ((struct s_1400682f0_33 *)(((char *)((void *)v1)) + 104)), ((uint64_t)(local_68)), 0) == 0) {
            v4 = 0;
        } else {
            v5 = *(uint32_u *)local_68;
            if (v5 >= v1->f0x78_16) {
                v3 = NULL;
                v4 = 0;
            } else {
                v3 = ((struct s_1441ada80_33 *)(*(ptr_u *)(v1->f0x70_64 + ((uint64_t)v5 << 3))));
                if (v3 == NULL) {
                    v4 = 0;
                } else {
                    v4 = v3->f0x0_32;
                }
            }
        }
    }
L_b13:
    v6 = *(uint32_u *)a4;
    v7 = a5;
    v8 = (uint32_t)sub_140e37200(v6);
    local_6c = v8;
    if (((v3 == NULL) | (v8 != -1)) != 0) {
        v9 = v6;
    } else {
        v10 = v3->f0x1e0_8;
        if (v10 == 0) {
            v9 = v6;
        } else {
            v11 = a3->f0x0_16;
            sub_1404f8150(a3, ((struct s_1401a1ca0_37 *)(local_58)));
            v7 = a5;
            sub_141793c50(local_58, v11, v10, &local_6c, 0);
            v9 = *(uint32_u *)a4;
        }
    }
    *(uint64_u *)local_68 = 0;
    local_5c = v9;
    if ((uint8_t)sub_140e4d0b0(((uint64_t)(local_68)), ((struct s_1400704c0_1 *)(a2)), a3, &local_5c, v7) != 0) {
        v12 = ((struct s_14036b000_0 *)(*(ptr_u *)local_68));
        sub_140e3d230(v12, (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)!((a3->f0x8_32 >> 8) & 1));
        sub_140e3d210(v12, v4);
        sub_140e3d1f0(v12, local_6c);
        if ((uint8_t)sub_140e3d250(v12, ((uint64_t)(a1)), 0, 0) != 0) {
            return (uint64_t)v12;
        }
        VCALL(v12, 0)(v12, 1);
    }
    return 0;
}
