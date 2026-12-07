#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142f07cd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_141fe8820.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_1463acc80::vf1(struct s_142f07cd0_1 *a2)
{
    uint32_t v1, v4, v6, v9, v12, v14, v18, v24, v27, v28, v30, v34, v36;
    struct s_142f07cd0_32 *v2;
    struct s_142f07cd0_33 *v3;
    uint64_t v5, v17, v20, v22, v25, v32, v33;
    struct s_142f07cd0_1 *v7;
    struct s_142f07cd0_34 *v8;
    bool v10, v13;
    void *v11, *v15, *v16, *v19, *v21, *v23, *v26, *v29, *v31, *v35;

    a2->f0x68_8 = 1;
    a2->f0x6c_32 = this->f0x10_32;
    a2->f0x70_32 = this->f0x14_32;
    a2->f0x54_32 = 0;
    v1 = this->f0x8_32;
    if (v1 != 0) {
        v2 = ((struct s_142f07cd0_32 *)(*(ptr_u *)a2->f0x0_64));
        if (v2 != NULL) {
            v3 = (struct s_142f07cd0_33 *)v2->f0x20_64;
            if (v3 != NULL) {
                v4 = v3->f0x0_32;
                if (v4 != 0) {
                    v5 = v3->f0x8_64;
                    v6 = v4 - 1;
                    v7 = (struct s_142f07cd0_1 *)(uint64_t)(v6 & v1);
                    v8 = (struct s_142f07cd0_34 *)(v5 + ((uint64_t)v7 << 3));
                    v9 = *(uint32_u *)v8;
                    v10 = v9 == 0;
                    if (((v9 == v1) | v10) != 0) {
                        if (v10) goto L_b16;
                    } else {
                        v11 = (void *)(v5 + 8);
                        do {
                            v7 = (struct s_142f07cd0_1 *)(uint64_t)((uint32_t)(((uint64_t)v11 + ((uint64_t)v7 << 3) - v5) >> 3) & v6);
                            v8 = (struct s_142f07cd0_34 *)(v5 + ((uint64_t)v7 << 3));
                            v12 = *(uint32_u *)v8;
                            v13 = v12 == 0;
                        } while (!v13 && v12 != v1);
                        if (v13) goto L_b16;
                        if (v8 == NULL) goto L_b16;
                    }
                    v14 = v8->f0x4_32;
                    if (__builtin_expect(!!(v14 != 0), 0)) {
                        if (a2->f0x50_32 == 0) {
                            v15 = (void *)a2->f0x58_64;
                            v16 = ((char *)((void *)a2)) + 96;
                            if (((v15 == NULL) | (v16 == v15)) != 0) {
                                v17 = 0;
                            } else {
                                sub_144d9c130(((uint64_t)(v15)));
                                v17 = a2->f0x54_32;
                            }
                            a2->f0x58_64 = (uint64_t)v16;
                            a2->f0x50_32 = 1;
                        } else {
                            v17 = 0;
                            v16 = (void *)a2->f0x58_64;
                        }
                        a2->f0x54_32 = v17 + 1;
                        *(uint32_u *)(((char *)(v16)) + ((uint64_t)(uint32_t)v17 << 2)) = v14;
                        goto L_b30;
                    }
                }
            }
        }
    }
L_b16:
    v18 = this->f0x1c_32;
    if (v18 != 0) {
        v19 = ((char *)((void *)a2)) + 96;
        v20 = (uint64_t)v18 << 2;
        v21 = (void *)this->f0x20_64;
        v22 = 0;
        do {
            v23 = ((char *)(v21)) + v22;
            if (*(uint32_u *)v23 == 0) goto continue_b29;
            v24 = a2->f0x54_32;
            if (v24 != a2->f0x50_32) {
                v25 = v24;
                v26 = (void *)a2->f0x58_64;
            } else {
                v27 = (v24 < 2 ? 1 : v24 >> 1) + v24;
                if (v27 < 3) {
                    v28 = v24;
                    v26 = v19;
                } else {
                    v26 = (void *)sub_144d9c140(4, (uint64_t)v27 << 2);
                    v28 = a2->f0x54_32;
                }
                if (v28 != 0) {
                    memcpy(v26, ((void *)(a2->f0x58_64)), (uint64_t)v28 << 2);
                }
                v29 = (void *)a2->f0x58_64;
                if (((v29 == NULL) | (v19 == v29)) == 0) {
                    sub_144d9c130(((uint64_t)(v29)));
                }
                a2->f0x58_64 = (uint64_t)v26;
                a2->f0x50_32 = v27;
                v25 = a2->f0x54_32;
            }
            a2->f0x54_32 = v25 + 1;
            *(uint32_u *)(((char *)(v26)) + ((uint64_t)(uint32_t)v25 << 2)) = *(uint32_u *)v23;
        continue_b29:
            v22 = v22 + 4;
        } while (v20 != v22);
    }
L_b30:
    a2->f0x38_32 = 0;
    v30 = this->f0x2c_32;
    if (v30 == 0) {
        return v30;
    }
    v31 = (void *)this->f0x30_64;
    v32 = (uint64_t)v30 << 2;
    v33 = 0;
    v34 = 0;
    do {
        v35 = ((char *)(v31)) + v33;
        if (*(uint32_u *)v35 != 0) {
            v36 = v34 + 1;
            a2->f0x38_32 = v36;
            *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v34 << 2) + 60) = *(uint32_u *)v35;
            v34 = v36;
        }
        v33 = v33 + 4;
    } while (v32 != v33);
    return v32;
}
