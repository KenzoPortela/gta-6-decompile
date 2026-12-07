#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14200d230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14200d230(struct s_14200d230_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v6, v8, v10, v15, v16, v17, v21, v23, v24, v25, v26;
    uint32_t v2;
    void *v3, *v5, *v7, *v9, *v11, *v13, *v18, *v19, *v20, *v22;
    v256_t v12, v14;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = sub_144d9c140(8, (uint64_t)a2 * 440);
    v2 = a1->f0x4_32;
    local_48 = (uint64_t)a1;
    if (v2 != 0) {
        v3 = (void *)*(uint64_t __seg_gs *)0x58;
        local_4c = a2;
        v4 = (uint64_t)v2 * 440;
        v5 = (void *)a1->f0x8_64;
        v6 = *(uint64_u *)v3 + 5192;
        v7 = v5 + 432;
        v8 = 0;
        do {
            v9 = (void *)(v1 + v8);
            if (v9 == NULL) goto continue_b16;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v10 = *(uint64_u *)v6;
            if (__builtin_expect(!!(v10 == 0), 0)) {
                *(v256_u *)(v9 + 32) = v256(0, 0, 0, 0);
                *(v256_u *)v9 = v256(0, 0, 0, 0);
            }
            v11 = v7 + v8;
            v12 = *(v256_u *)(v11 - 432);
            *(v256_u *)(v9 + 32) = *(v256_u *)(v11 - 400);
            *(v256_u *)v9 = v12;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v10 = *(uint64_u *)v6;
            }
            v13 = v9 + 64;
            if (v10 == 0) {
                *(v256_u *)(v9 + 96) = v256(0, 0, 0, 0);
                *(v256_u *)v13 = v256(0, 0, 0, 0);
            }
            v14 = *(v256_u *)(v11 - 368);
            *(v256_u *)(v9 + 96) = *(v256_u *)(v11 - 336);
            *(v256_u *)v13 = v14;
            v15 = *(uint64_u *)(v11 - 216);
            if (v15 != 0) {
                ((fn_t)v15)(((uint64_t)v9 + 143) & 0xfffffffffffffff0, ((uint64_t)v5 + v8 + 143) & 0xfffffffffffffff0, 0.0);
            }
            *(uint64_u *)(v9 + 208) = *(uint64_u *)(v11 - 224);
            *(uint64_u *)(v9 + 216) = v15;
            *(uint64_u *)(v9 + 224) = *(uint64_u *)(v11 - 208);
            v16 = *(uint64_u *)(v11 - 112);
            if (v16 != 0) {
                ((fn_t)v16)(((uint64_t)v9 + 247) & 0xfffffffffffffff0, ((uint64_t)v5 + v8 + 247) & 0xfffffffffffffff0);
            }
            *(uint64_u *)(v9 + 312) = *(uint64_u *)(v11 - 120);
            *(uint64_u *)(v9 + 320) = v16;
            *(uint64_u *)(v9 + 328) = *(uint64_u *)(v11 - 104);
            v17 = *(uint64_u *)(v11 - 8);
            if (__builtin_expect(!!(v17 != 0), 1)) {
                ((fn_t)v17)(((uint64_t)v9 + 351) & 0xfffffffffffffff0, ((uint64_t)v5 + v8 + 351) & 0xfffffffffffffff0);
            }
            *(uint64_u *)(v9 + 416) = *(uint64_u *)(v11 - 16);
            *(uint64_u *)(v9 + 424) = v17;
            *(uint64_u *)(v9 + 432) = *(uint64_u *)v11;
        continue_b16:
            v8 = v8 + 440;
        } while (v4 != v8);
        v19 = v5 + 247;
        v18 = v5 + 143;
        v20 = v5 + 351;
        v21 = 0;
        do {
            v22 = v5 + v21;
            v23 = *(uint64_u *)(v22 + 432);
            if (v23 != 0) {
                ((fn_t)v23)(((uint64_t)v20 + v21) & 0xfffffffffffffff0);
            }
            v24 = *(uint64_u *)(v22 + 328);
            if (v24 != 0) {
                ((fn_t)v24)(((uint64_t)v19 + v21) & 0xfffffffffffffff0);
            }
            v25 = *(uint64_u *)(v22 + 224);
            if (v25 != 0) {
                ((fn_t)v25)(((uint64_t)v18 + v21) & 0xfffffffffffffff0);
            }
            v21 = v21 + 440;
        } while (v4 != v21);
    }
    v26 = a1->f0x8_64;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
