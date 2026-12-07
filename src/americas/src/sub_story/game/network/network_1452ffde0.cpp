#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452ffde0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"

void sub_1452ffde0(struct class_14640af60 *a1)
{
    struct s_1452ffde0_34 *v1;
    uint32_t v2, v8, v15, v16, v17, v19;
    void *v3, *v5, *v6, *v7, *v9, *v10, *v12, *v14;
    uint64_t v4, v11, v13;
    bool v18;

    if (*(uint8_t *)(((char *)(((struct class_14640af60 *)(a1))->vf6())) + 136) == 0) {
        return;
    }
    v1 = ((struct s_1400262f0_0 *)(*(ptr_u *)(((char *)(((struct class_14640af60 *)(a1))->vf6())) + 16)));
    v2 = v1->f0x0_32;
    v3 = (void *)v1->f0x8_64;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v4 = 0;
    } else {
        v5 = v3;
        v4 = 0;
        while (*(uint32_u *)v5 == 0) {
            v4 = v4 + 1;
            if (v2 == v4) {
                return;
            }
            v5 = ((char *)(v5)) + 32;
        }
    }
    if ((uint32_t)v4 != v2) {
        for (;;) {
            v6 = ((char *)(v3)) + ((uint64_t)(uint32_t)v4 << 5);
            v7 = ((char *)(v6)) + 16;
            v8 = *(uint32_u *)v7;
            v9 = ((char *)(v6)) + 24;
            v10 = *(ptr_u *)v9;
            if (__builtin_expect(!!(v8 == 0), 0)) {
                v11 = 0;
            } else {
                v12 = v10;
                v11 = 0;
                while (*(uint32_u *)v12 == 0) {
                    v11 = v11 + 1;
                    if (v8 == v11) goto L_b8;
                    v12 = ((char *)(v12)) + 16;
                }
            }
            if ((uint32_t)v11 != v8) {
                v13 = (uint32_t)v11;
                do {
                    v14 = *(ptr_u *)(((char *)(v10)) + (v13 << 4) + 8);
                    VCALL(v14, 8)(v14);
                    if ((uint32_t)v11 == v8) {
                        v13 = v8;
                        v15 = v8;
                        goto continue_b23;
                    }
                    v16 = v11;
                    for (;;) {
                        v17 = v16 + 1;
                        if (v17 >= v8) {
                            v18 = v17 == v8;
                            v15 = v17;
                            if (v18) {
                                v13 = v8;
                                v15 = v8;
                                break;
                            }
                        } else {
                            v15 = v17;
                            v13 = v15;
                            if (*(uint32_u *)(((char *)(v10)) + (v13 << 4)) != 0) break;
                        }
                        v16 = v15;
                    }
                continue_b23:
                    v11 = v15;
                } while ((v13 << 4) + (uint64_t)v10 != ((uint64_t)*(uint32_u *)v7 << 4) + *(uint64_u *)v9);
            }
            for (;;) {
            L_b8:
                v19 = (uint32_t)v4 + 1;
                if (v19 >= v2) {
                    if (v19 == v2) {
                        return;
                    }
                    v4 = v19;
                } else {
                    if (*(uint32_u *)(((char *)(v3)) + ((uint64_t)v19 << 5)) != 0) {
                        v4 = v19;
                        break;
                    }
                    v4 = v19;
                }
            }
        }
    }
    return;
}
