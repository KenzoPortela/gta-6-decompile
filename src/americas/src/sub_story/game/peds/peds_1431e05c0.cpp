#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431e05c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_14067a900.h"
#include "americas/src/sub_story/game/system/system_1406f7060.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/network/network_141221ec0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *class_1463d6d70::vf18()
{
    struct s_1431e05c0_33 *v1;
    uint64_t v2, v3, v4, v5, v8, v12;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    uint128_t v11;
    v256_t v13, v14, v15;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012308));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            *(ptr_u *)v10 = (void *)&g_1463d6590;
            v11 = *(uint128_u *)(((char *)((void *)this)) + 8);
            *(uint128_u *)(((char *)(v10)) + 20) = *(uint128_u *)(((char *)((void *)this)) + 20);
            *(uint128_u *)(((char *)(v10)) + 8) = v11;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            if (*(uint64_u *)v12 == 0) {
                *(uint32_u *)(((char *)(v10)) + 36) = 0;
            }
            *(uint32_u *)(((char *)(v10)) + 36) = this->f0x24_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v12 == 0) {
                *(uint32_u *)(((char *)(v10)) + 40) = 0;
            }
            *(uint32_u *)(((char *)(v10)) + 40) = this->f0x28_32;
            *(uint128_t *)(((char *)(v10)) + 48) = *(uint128_t *)(((char *)((void *)this)) + 48);
            *(uint8_t *)(((char *)(v10)) + 64) = this->f0x40_8;
            *(ptr_u *)v10 = (void *)&g_1463d6d70;
            v13 = *(v256_u *)(((char *)((void *)this)) + 72);
            v14 = *(v256_u *)(((char *)((void *)this)) + 104);
            v15 = *(v256_u *)(((char *)((void *)this)) + 154);
            *(v256_u *)(((char *)(v10)) + 136) = *(v256_u *)(((char *)((void *)this)) + 136);
            *(v256_u *)(((char *)(v10)) + 72) = v13;
            *(v256_u *)(((char *)(v10)) + 104) = v14;
            *(v256_u *)(((char *)(v10)) + 154) = v15;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
