#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14079f5f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/audio/audio_140126df0.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/streaming/streaming_145265e00.h"
#include "americas/src/sub_story/game/peds/peds_145298fc0.h"
#include "americas/src/sub_story/game/network/network_1452d2330.h"
#include "americas/src/sub_story/game/audio/audio_1453cc0e0.h"
#include "americas/src/sub_story/game/peds/peds_1454387b0.h"

int32_t sub_14079f5f0(struct s_14079f5f0_0 *a1)
{
    uint32_t v1, v2, v3, v5;
    struct s_1452d2330_0 *v4;
    uint64_t v6;
    uint8_t local_148[32];
    uint8_t local_128[258];

    v1 = a1->f0x44_32;
    if (__builtin_expect(!!((a1->f0x40_8 & 1) != 0), 0)) {
        if (((uint8_t)v1 & 1) == 0) {
            a1->f0x44_32 = v1 | 1;
        }
        v2 = 0;
    } else {
        if (__builtin_expect(!!(((uint8_t)v1 & 1) != 0), 0)) {
            a1->f0x44_32 = v1 & 0xfffffffe;
        }
        *(uint16_u *)local_128 = 0;
        *(uint8_t *)&local_128[2] = 1;
        *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_128[72] = 0;
        *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_128[112] = 0;
        *(v256_u *)&local_128[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[226] = v256(0, 0, 0, 0);
        ((struct class_146300e48 *)((struct class_146300e48 *)local_148))->ctor_31(0);
        sub_144ed0130(((struct s_14002eb40_45 *)(local_128)), local_148);
        sub_14079f760(a1->f0x8_64, ((struct s_140126df0_0 *)(local_128)));
        v3 = a1->f0x40_32 & 4;
        v2 = v3 >> 2;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            v4 = (struct s_1452d2330_0 *)a1->f0x178_64;
            v5 = a1->f0x174_32;
            if (v5 != 0) {
                v6 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
                do {
                    sub_1452d2330(v4);
                    v4 = ((struct s_1452d2330_0 *)(((char *)((void *)v4)) + 24));
                    v6 = v6 - 24;
                } while (v6 != 0);
                v4 = (struct s_1452d2330_0 *)a1->f0x178_64;
            }
            a1->f0x174_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
            a1->f0x178_64 = 0;
            a1->f0x170_32 = 0;
        } else {
            sub_14079f860(a1, ((uint64_t)(local_128)));
        }
        sub_1453cc0e0(((struct s_1453cc0e0_0 *)(*(uint64_u *)&g_14a952388)), *(uint32_u *)&g_14abbef40);
        a1->f0x44_32 = a1->f0x40_32;
        sub_14079f800(a1);
        sub_14079f780(a1);
    }
    return v2;
}

void sub_14079f760(uint64_t a1, struct s_14079f760_1 *a2)
{
    a2->f0x101_8 = 1;
    sub_144ed0120(a2, 0, ((void *)(a1 & 0xfffffffffffffff0))); return;
}

void sub_14079f780(struct s_14079f780_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)(((char *)(sub_145265e00(a1->f0x8_64))) + 156);
    v2 = sub_14079f7c0(v1);
    if (__builtin_expect(!!(a1->f0x222_8 != (uint8_t)v2), 0)) {
        sub_140424c90(a1);
        v2 = (uint32_t)v2;
    }
    a1->f0x222_8 = v2;
    return;
}

int32_t sub_14079f7c0(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144ef6280(a1);
    if (v1 != 0) {
        if ((*(uint8_t *)(v1 + 136) & 8) != 0 || (*(uint8_t *)(v1 + 276) & 8) != 0) {
            return (v1 & 0xffffffffffffff00) | 1;
        }
    }
    return sub_1454387b0(a1);
}

void sub_14079f800(struct s_14079f800_0 *a1)
{
    struct s_14079f800_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_14079f800_32 *)sub_145265e00(a1->f0x8_64);
    if ((~v1->f0xa4_32 & 0x7ffe) == 0) {
        v2 = 0;
    } else {
        v3 = v1->f0xa0_32;
        v2 = (uint8_t)sub_144d9d7a0((uint16_t)v3, v3 >> 16);
    }
    if (__builtin_expect(!!(a1->f0x221_8 != v2), 0)) {
        sub_140424c20(a1);
    }
    a1->f0x221_8 = v2;
    return;
}

void sub_14079f860(void *a1, uint64_t a2)
{
    struct s_14079f860_32 *v1;
    void *v2;

    v1 = ((struct s_14079f860_32 *)(*(ptr_u *)&g_14a952388));
    v2 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(v1->f0x80_64)), v1->f0x88_16, 0x72138d32);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 13)(v2, a2, ((char *)(a1)) + 368, 0); return;
    }
    return;
}
