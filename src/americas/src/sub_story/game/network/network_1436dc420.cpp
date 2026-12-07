#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1436dc420.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1400fefa0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1436dc420(struct s_1436dc420_0 *a1)
{
    int32_t v1, v5, v17;
    void *v2, *v13, *v18;
    uint64_t v3, v6, v7, v9, v10, v12, v16;
    struct s_1436dc420_32 *v4;
    struct s_1436dc420_33 *v8;
    uint32_t v11, v14, v15;
    int64_t v19;

    v1 = a1->f0x98_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x90_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_1436dc420_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) {
            v5 = v1;
            break;
        }
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return;
        }
    }
    do {
        v4->f0x24_32 = 0;
        v4->f0x8_64 = 0xbf80000000000000;
        v4->f0x31_16 = 0;
        v4->f0x33_8 = 0;
        if (v4->f0x14_32 != 0) {
            v6 = 0;
            do {
                v7 = v4->f0x18_64 + (v6 << 3);
                v8 = ((struct class_1464de9c0 *)(*(ptr_u *)v7));
                if ((v8->f0x88_8 & 8) == 0) goto continue_b23;
                v9 = VCALL(v8, 52)(v8, a1->f0x40138_64);
                if (v8->f0x80_32 == 1) {
                    v10 = VCALL(v8, 53)(v8, a1->f0x40138_64);
                    if ((uint32_t)v10 != 1) {
                        ((struct class_14663e3f0 *)((struct class_14663e3f0 *)v8))->vf7((uint32_t)v10);
                    }
                }
                if ((uint32_t)v9 != 1) {
                    sub_1401ae630(v8, (uint32_t)v9);
                    v8->f0x88_8 = v8->f0x88_8 & 0xf7;
                } else {
                    v11 = v4->f0x24_32;
                    if (v11 != v4->f0x20_32) {
                        v12 = v11;
                        v13 = (void *)v4->f0x28_64;
                    } else {
                        v14 = (v11 < 2 ? 1 : v11 >> 1) + v11;
                        v13 = (void *)sub_144d9c140(8, (uint64_t)v14 << 3);
                        v15 = v4->f0x24_32;
                        if (v15 != 0) {
                            memcpy(v13, ((void *)(v4->f0x28_64)), (uint64_t)v15 << 3);
                        }
                        v16 = v4->f0x28_64;
                        if (v16 != 0) {
                            sub_144d9c130(v16);
                        }
                        v4->f0x28_64 = (uint64_t)v13;
                        v4->f0x20_32 = v14;
                        v12 = v4->f0x24_32;
                    }
                    v4->f0x24_32 = v12 + 1;
                    *(uint64_u *)(((char *)(v13)) + ((uint64_t)(uint32_t)v12 << 3)) = *(uint64_u *)v7;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 135))(v8)   != 0 && v8->f0x78_32 == 1) {
                        sub_1436dc620(((struct s_1436dc620_0 *)(a1)));
                    }
                }
            continue_b23:
                v6 = v6 + 1;
            } while (v6 < v4->f0x14_32);
            v5 = a1->f0x98_32;
        }
        v4 = (struct s_1436dc420_32 *)v4->f0x38_64;
        if (v4 != NULL) continue;
        v17 = v3 + 1;
        if (v17 >= v5) continue;
        v18 = (void *)a1->f0x90_64;
        v19 = (int64_t)v17 + 1;
        for (;;) {
            v4 = ((struct s_1436dc420_32 *)(*(ptr_u *)(((char *)(v18)) + (v19 << 3) - 8)));
            if (v4 != NULL) break;
            if (v19 < v5) {
                v19 = v19 + 1;
            } else {
                break;
            }
        }
        v3 = v19 - 1;
    } while (v4 != NULL);
    return;
}

void sub_1436dc620(struct s_1436dc620_0 *a1)
{
    uint32_t v1;

    v1 = atomic_or32((uint64_t)&a1->f0x1ad8_32, 8);
    return;
}
