#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143532990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/task/ai_142dddbe0.h"
#include "americas/src/sub_story/game/camera/camera_1440f8150.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void sub_143532990(uint32_t a1, struct s_143532990_1 *a2, uint32_t a3, uint8_t a4)
{
    struct s_143532990_32 *v1;
    struct s_1440f8150_0 *v2;
    uint32_t v3, v5;
    struct s_1450caf90_0 *v4;
    void *v6, *v10;
    uint64_t v7, v8, v9, v11;
    struct s_1452e2b10_0 *v12;
    uint8_t local_178[234];
    uint8_t local_88[33];

    v1 = (struct s_143532990_32 *)sub_144da6540(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1440f8150_0 *)v1->f0x10c0_64;
    if (v2 == NULL) {
        return;
    }
    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_178))->ctor();
    *(ptr_u *)local_178 = (void *)&g_1466e4b68;
    *(uint128_t *)&local_178[48] = 0;
    *(uint128_t *)&local_178[64] = *(uint128_t *)(((char *)((void *)a2)) + 64);
    *(uint128_t *)&local_178[80] = 0;
    *(uint32_u *)&local_178[96] = a2->f0x60_32;
    *(uint32_u *)&local_178[100] = a2->f0x64_32;
    *(uint128_u *)&local_178[104] = 0;
    *(uint128_u *)&local_178[120] = *(uint128_u *)(((char *)((void *)a2)) + 120);
    v3 = a2->f0x98_32;
    *(uint128_u *)&local_178[136] = 0;
    *(uint32_u *)&local_178[152] = v3;
    *(uint128_t *)&local_178[160] = 0;
    *(uint8_t *)&local_178[176] = a2->f0xb0_8;
    *(uint128_u *)&local_178[184] = 0;
    *(uint8_t *)&local_178[200] = a2->f0xc8_8;
    *(uint128_t *)&local_178[208] = 0;
    *(uint32_u *)&local_178[224] = a2->f0xe0_32;
    v4 = (struct s_1450caf90_0 *)a2->f0xf0_64;
    *(ptr_u *)local_88 = v4;
    if (v4 != NULL) {
        *(uint16_u *)&local_178[232] = (uint16_t)sub_1450caf90(v4, local_88);
    }
    *(uint128_u *)&local_88[8] = 0;
    v5 = a2->f0xfc_32;
    if (v5 != 0) {
        v6 = (void *)a2->f0x100_64;
        v7 = (uint64_t)v5 << 2;
        v8 = sub_144d9c140(4, v7);
        *(uint64_u *)&local_88[16] = v8;
        if (v8 == 0) {
            __trap("bp");
        }
        *(uint32_u *)&local_88[8] = v5;
        v9 = 0;
        do {
            v10 = (void *)(v8 + v9);
            if (v10 != NULL) {
                *(uint32_u *)v10 = *(uint32_u *)(((char *)(v6)) + v9);
            }
            v9 = v9 + 4;
        } while (v7 != v9);
        *(uint32_u *)&local_88[12] = v5;
    }
    *(uint8_t *)&local_88[32] = a2->f0x110_8;
    *(uint64_u *)&local_88[24] = a2->f0x108_64;
    sub_1440f8150(v2, ((struct class_1466e4b68 *)(local_178)), a3, a4);
    *(ptr_u *)local_178 = (void *)&g_1466e4b68;
    *(uint32_u *)&local_88[12] = 0;
    v11 = *(uint64_u *)&local_88[16];
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    *(uint32_u *)&local_88[8] = 0;
    *(uint64_u *)&local_88[16] = 0;
    v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_88));
    if (v12 != NULL) {
        sub_1452e2b10(v12, *(uint16_u *)&local_178[232]);
    }
    return;
}
