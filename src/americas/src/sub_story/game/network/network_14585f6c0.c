#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14585f6c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/camera/camera_1410e6690.h"
#include "americas/src/sub_story/game/network/network_141b4b760.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14585f6c0(uint32_t a1)
{
    uint64_t v1, v2, v5, v6, v7, v10, v12, v13;
    uint32_t v3;
    void *v4, *v8, *v9, *v11, *v14;

    v1 = a1;
    v2 = sub_144d9c140(8, (v1 << 4) + (v1 << 5));
    v3 = *(uint32_u *)&g_14ab77c5c;
    v4 = *(ptr_u *)&g_14ab77c60;
    if (v3 != 0) {
        v5 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5);
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v7 = 0;
        do {
            v8 = (void *)(v2 + v7);
            if (v8 == NULL) goto continue_b16;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v6 == 0) {
                *(uint64_u *)v8 = 0;
            }
            v9 = v4 + v7;
            *(uint64_u *)v8 = *(uint64_u *)v9;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v10 = *(uint64_u *)v6;
            if (v10 == 0) {
                *(uint64_u *)(v8 + 8) = 0;
            }
            *(uint64_u *)(v8 + 8) = *(uint64_u *)(v9 + 8);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v10 = *(uint64_u *)v6;
            }
            if (v10 == 0) {
                *(uint64_u *)(v8 + 16) = 0;
            }
            *(uint64_u *)(v8 + 16) = *(uint64_u *)(v9 + 16);
            *(uint64_u *)(v8 + 24) = *(uint64_u *)(v9 + 24);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v10 = *(uint64_u *)v6;
            }
            if (v10 == 0) {
                *(uint32_u *)(v8 + 32) = 0;
            }
            *(uint32_u *)(v8 + 32) = *(uint32_u *)(v9 + 32);
            v11 = v9 + 40;
            v12 = *(uint64_u *)v11;
            *(uint64_u *)v11 = 0;
            *(uint64_u *)(v8 + 40) = v12;
        continue_b16:
            v7 = v7 + 48;
        } while (v5 != v7);
        v13 = 0;
        do {
            v14 = *(ptr_u *)(v4 + v13 + 40);
            if (__builtin_expect(!!(v14 != NULL), 0)) {
                VCALL(v14, 3)(v14, 1);
            }
            v13 = v13 + 48;
        } while (v5 != v13);
        v4 = *(ptr_u *)&g_14ab77c60;
    }
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)&g_14ab77c60 = v2;
    *(uint32_u *)&g_14ab77c58 = a1;
    return;
}
