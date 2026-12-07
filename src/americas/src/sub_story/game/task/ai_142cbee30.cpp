#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cbee30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

void *class_146351ac8::sub_142cbee30(void *a2, void *a3, int32_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v5, v7, v10, v11, v14;
    uint16_t v2;
    struct s_142cbee30_32 *v3, *v6;
    void *v4, *v8, *v12;
    int32_t v9;
    struct class_146600350 *v13;
    uint8_t local_138[258];

    v1 = a6;
    *(uint16_u *)local_138 = 0;
    *(uint8_t *)&local_138[2] = 1;
    *(v256_u *)&local_138[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_138[72] = 0;
    *(v256_u *)&local_138[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_138[112] = 0;
    *(v256_u *)&local_138[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_138, 0, a2);
    sub_144ed0120(local_138, 1, a3);
    if (v1 != 0) {
        sub_144ed0120(local_138, 2, ((void *)(v1)));
    }
    v2 = this->f0xe0_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (struct s_142cbee30_32 *)this->f0xd8_64;
    v4 = (void *)a5;
    v5 = v2;
    v6 = v3;
    do {
        v7 = v5 >> 1;
        v8 = ((char *)((void *)v6)) + ((v7 + (v5 & 0xfffffffffffffffe)) << 3);
        v9 = *(uint32_u *)v8;
        v5 = v9 >= a4 ? v7 : ~v7 + v5;
        v6 = (struct s_142cbee30_32 *)(v9 < a4 ? (uint64_t)v8 + 24 : (uint64_t)v6);
    } while ((int64_t)v5 > 0);
    if ((uint64_t)v6 == (uint64_t)v3 + (uint64_t)v2 * 24 || v6->f0x0_32 != (uint32_t)a4) {
        return NULL;
    }
    if (v6->f0x10_16 == 0) {
        return NULL;
    }
    v10 = 0;
    v11 = 0;
    for (;;) {
        v12 = (void *)v6->f0x8_64;
        v13 = ((struct class_146600350 *)(*(ptr_u *)(((char *)(v12)) + v10)));
        if (v13 == NULL) break;
        if ((uint8_t)sub_14519fae0(v13, ((struct s_1400704c0_1 *)(local_138))) != 0) {
            v12 = (void *)v6->f0x8_64;
            break;
        }
        v11 = v11 + 1;
        if (v11 >= v6->f0x10_16) {
            return NULL;
        }
        v10 = v10 + 64;
    }
    v14 = v11 << 6;
    *(uint32_u *)v4 = *(uint32_u *)(((char *)(v12)) + v14 + 60);
    return (void *)(v6->f0x8_64 + v14 + 8);
}
