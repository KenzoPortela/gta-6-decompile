#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443d54b0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/system/system_14193c290.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e71530.h"
#include "americas/src/sub_story/game/audio/audio_144ead240.h"
#include "americas/src/sub_story/game/audio/audio_144f1e280.h"
#include "americas/src/sub_story/game/audio/audio_144f1e2c0.h"

void class_1465fa0c0::vf13(uint32_t a2, void *a3, uint128_t a4)
{
    uint16_t v1;
    void *v2, *v3, *v4;
    v256_t v5, v6;
    uint8_t local_88[84];

    sub_1443d5570(this, __noarg, ((uint8_t)(a3)), a4);
    v1 = this->f0xb4_16;
    if (v1 != 0xffff) {
        v2 = *(ptr_u *)&g_14ab73aa0;
        if (v2 != NULL) {
            v3 = *(ptr_u *)(((char *)(v2)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v3 != NULL) {
                v4 = ((char *)(v3)) + v1 * *(uint32_u *)&g_14ab73a88;
                *(uint32_u *)(((char *)(v4)) + 76) = (uint32_t)sub_144f1e280(this->f0x40_32, this->f0x58_32, a2);
                sub_144ead240(v4, this->f0x30_64);
                v5 = *(v256_u *)a3;
                v6 = *(v256_u *)(((char *)(a3)) + 32);
                *(v256_u *)&local_88[52] = *(v256_u *)(((char *)(a3)) + 52);
                *(v256_u *)&local_88[32] = v6;
                *(v256_u *)local_88 = v5;
                sub_144f1e2c0(((struct class_1465f7e20 *)(v4)), a2, ((struct s_144ddab50_2 *)(local_88)));
            }
        }
    }
    return;
}

void sub_1443d5570(struct class_1465fa0c0 *a1, uint64_t a2, uint8_t a3, uint128_t a4)
{
    void *v1;
    uint128_t v2;

    if (a1->f0x108_64 == 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 272;
    v2 = sub_144d9ff70(((struct s_140004c80_0 *)(v1)), sub_144ddfdc0(((struct s_1404a5170_0 *)(a1)), ((void *)(a1->f0x100_64)), a3, a4));
    sub_144e72060(((void *)(a1->f0x108_64)), v2, 4); return;
}

int32_t class_1465fa0c0::vf14(uint32_t a2, void *a3, uint128_t a4)
{
    void *v1, *v4;
    v256_t v2, v3;
    uint64_t v5;
    uint8_t local_78[84];

    if (__builtin_expect(!!(this->f0xb4_16 != 0xffff), 1)) {
        v1 = *(ptr_u *)&g_14ab73aa0;
        if (v1 != NULL) {
            if (*(uint64_u *)(((char *)(v1)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8) != 0) {
                sub_1443d5570(this, __noarg, ((uint8_t)(a3)), a4);
                v2 = *(v256_u *)a3;
                v3 = *(v256_u *)(((char *)(a3)) + 52);
                v4 = (void *)(this->f0xb4_16 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8));
                *(v256_u *)&local_78[32] = *(v256_u *)(((char *)(a3)) + 32);
                *(v256_u *)local_78 = v2;
                *(v256_u *)&local_78[52] = v3;
                v5 = sub_144ddab50(((struct class_1465f7e20 *)(v4)), a2, ((struct s_144ddab50_2 *)(local_78)));
                return v5;
            }
        }
    }
    return 0;
}
