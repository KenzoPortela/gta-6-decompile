#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454e6f10.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"

void sub_1454e6f10(struct class_146560330 *a1)
{
    void *v1, *v5, *v6, *v9, *v13, *v17, *v18, *v21;
    uint32_t v2, v12, v14, v24;
    uint64_t v3, v4, v8, v10, v15, v16, v20, v22;
    uint16_t v7, v19;
    struct s_1454e6f10_33 *v11;
    struct s_1454e6f10_32 *v23;
    uint64_t local_48;

    sub_144e2aa90((void *)a1 + 72);
    v1 = (void *)a1->f0x38_64;
    v2 = a1->f0x30_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 528 + (uint64_t)v1;
        do {
            v4 = 0;
            do {
                v5 = v1 + v4;
                if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b4;
                *(uint8_t *)v5 = 128;
                v6 = v1 + (v4 << 5);
                v7 = *(uint16_u *)(v6 + 34);
                if (v7 == 0) goto continue_b4;
                v8 = (uint32_t)v7 << 3;
                v9 = *(ptr_u *)(v6 + 24);
                v10 = 0;
                do {
                    v11 = *(ptr_u *)(v9 + v10);
                    if (v11 == NULL) goto continue_b32;
                    v12 = atomic_add32((uint64_t)&v11->f0x10_32, 0xffffffff);
                    if (v12 == 1) {
                        VCALL(v11, 0)(v11, 1);
                    }
                continue_b32:
                    v10 = v10 + 8;
                } while (v8 != v10);
                if (v9 != NULL) {
                    sub_144d9c130(v9);
                }
            continue_b4:
                v4 = v4 + 1;
            } while (v4 != 16);
            v1 = v1 + 528;
        } while ((uint64_t)v1 != v3);
        v1 = (void *)a1->f0x38_64;
    }
    a1->f0x34_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    v13 = (void *)a1->f0x28_64;
    v14 = a1->f0x20_32;
    if (v14 != 0) {
        v15 = (uint64_t)v14 * 656 + (uint64_t)v13;
        local_48 = v15;
        do {
            v16 = 0;
            do {
                v17 = v13 + v16;
                if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b13;
                *(uint8_t *)v17 = 128;
                v18 = v13 + v16 * 40;
                v19 = *(uint16_u *)(v18 + 34);
                if (v19 == 0) goto continue_b13;
                v20 = (uint32_t)v19 << 3;
                v21 = *(ptr_u *)(v18 + 24);
                v22 = 0;
                do {
                    v23 = *(ptr_u *)(v21 + v22);
                    if (v23 == NULL) goto continue_b20;
                    v24 = atomic_add32((uint64_t)&v23->f0x30_32, 0xffffffff);
                    if (v24 == 1) {
                        sub_144e3f350(v23);
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v23, 64);
                    }
                continue_b20:
                    v22 = v22 + 8;
                } while (v20 != v22);
                if (v21 != NULL) {
                    sub_144d9c130(v21);
                }
            continue_b13:
                v16 = v16 + 1;
            } while (v16 != 16);
            v13 = v13 + 656;
        } while ((uint64_t)v13 != v15);
        v13 = (void *)a1->f0x28_64;
    }
    a1->f0x24_32 = 0;
    if (v13 != NULL) {
        sub_144d9c130(v13);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    return;
}
