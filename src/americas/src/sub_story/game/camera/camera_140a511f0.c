#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a511f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"

int8_t sub_140a511f0(struct s_145454950_0 *a1, void *a2)
{
    uint64_t rax;
    void *v1, *v2, *v8, *v14, *v16, *v34;
    uint32_t v3, v6, v7, v15, v19, v22, v23, v25, v28, v29, v32, v33;
    uint64_t v4, v11, v13, v17, v20, v26, v30;
    struct s_140a511f0_32 *v5;
    struct s_140a511f0_33 *v9;
    struct s_140a511f0_34 *v10;
    int32_t v12, v18, v24;
    struct s_140a511f0_37 *v21;
    struct s_140a511f0_35 *v27;
    struct s_140a511f0_36 *v31;
    uint64_t local_60;
    uint8_t local_58[24];

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 1;
    }
    sub_145454950(a1, local_58);
    v1 = *(ptr_u *)&local_58[8];
    v2 = *(ptr_u *)&local_58[16];
    if (v1 == v2) {
        return 0;
    }
    do {
        v3 = *(uint32_u *)v1;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) goto continue_140a5151d;
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v5 == NULL) goto continue_140a5151d;
        v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
        if (((v6 >> 17) & 0x3ff) != v3 >> 22) goto continue_140a5151d;
        v7 = v5->f0x30_32;
        if ((v6 & v7) != v7) goto continue_140a5151d;
        v8 = (void *)v5->f0x0_64;
        if (v8 == NULL) goto continue_140a5151d;
        *(ptr_u *)local_58 = v1;
        v9 = v8 + (uint32_t)v4 * v5->f0x8_32;
        do {
            v10 = (struct s_140a511f0_34 *)sub_144da10f0(v9->f0x9c_32);
            if (v10 != NULL) {
                v11 = sub_144e92640((void *)v10 + 288, 398);
                if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                    v12 = v10->f0x1a4_32;
                    if (v12 < 1) {
                        v13 = 0;
                    } else {
                        v14 = (void *)v10 + 428;
                        local_60 = (uint64_t)v10 + 424;
                        v15 = (uint32_t)v11 & 0xffff0000;
                        v16 = v14;
                        v17 = 0;
                        for (;;) {
                            if ((*(uint32_u *)(v16 - 4) ^ v15) >= 256) goto continue_140a5140c;
                            v18 = *(uint32_u *)v16;
                            if (((uint32_t)v18 & 0x7fffffff) != 0x4210d548) goto continue_140a5140c;
                            if (__builtin_expect(!!(v18 <= -1), 1)) {
                                v13 = 0;
                                break;
                            }
                        L_b36:
                            v19 = *(uint32_u *)(local_60 + (v17 << 4) + 8);
                            v20 = (uint64_t)v19 & 0x1ffff;
                            if (v20 == 0x1ffff) {
                                v13 = 0;
                                break;
                            }
                            v21 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3));
                            if (v21 == NULL) {
                                v13 = 0;
                                break;
                            }
                            v22 = *(uint32_u *)(v21->f0x28_64 + (v20 << 2));
                            v23 = v21->f0x30_32;
                            v13 = (((v19 >> 22) ^ ((v22 >> 17) & 0x3ff)) | ((v22 & v23) ^ v23)) != 0 ? 0 : v21->f0x8_32 * (uint32_t)v20 + v21->f0x0_64;
                            break;
                        continue_140a5140c:
                            v17 = v17 + 1;
                            if (__builtin_expect(!!((uint64_t)v12 == v17), 0)) {
                                v17 = 0;
                                do {
                                    if ((*(uint32_u *)(v14 - 4) ^ v15) >= 256) goto continue_140a5144b;
                                    v24 = *(uint32_u *)v14;
                                    if (((uint32_t)v24 & 0x7fffffff) != 0x6f175677) goto continue_140a5144b;
                                    if (v24 >= 0) goto L_b36;
                                    v13 = 0;
                                    goto break_b39;
                                continue_140a5144b:
                                    v17 = v17 + 1;
                                    v14 = v14 + 16;
                                } while ((uint64_t)v12 != v17);
                                v13 = 0;
                                break;
                            }
                            v16 = v16 + 16;
                        }
                    }
                break_b39:
                    if (v13 == (uint64_t)a2) {
                        if ((((uint32_t)(int8_t)v11 & 0xffffff00) | (uint8_t)v11) == 10) {
                            rax = (uint8_t)v11;
                            return 1;
                        }
                    }
                }
            }
            v1 = v1 + 4;
            for (;;) {
                if (__builtin_expect(!!(v1 == v2), 1)) {
                    return 0;
                }
                v25 = *(uint32_u *)v1;
                v26 = (uint64_t)v25 & 0x1ffff;
                if (v26 != 0x1ffff) {
                    v27 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3));
                    if (v27 != NULL) {
                        v28 = *(uint32_u *)(v27->f0x28_64 + (v26 << 2));
                        if (((v28 >> 17) & 0x3ff) == v25 >> 22) {
                            v29 = v27->f0x30_32;
                            if ((v28 & v29) != v29) {
                                v30 = 0;
                                goto continue_b18;
                            }
                            v30 = v27->f0x8_32 * (uint32_t)v26 + v27->f0x0_64;
                            goto continue_b18;
                        }
                    }
                }
                v30 = 0;
            continue_b18:
                if (v30 == 0) {
                    v1 = v1 + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v26 == 0x1ffff) {
                return 0;
            }
            v31 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3));
            if (v31 == NULL) {
                return 0;
            }
            v32 = *(uint32_u *)(v31->f0x28_64 + (v26 << 2));
            if (((v32 >> 17) & 0x3ff) != v25 >> 22 || (v33 = v31->f0x30_32, (v32 & v33) != v33)) {
                return 0;
            }
            v34 = (void *)v31->f0x0_64;
            v9 = v34 + v31->f0x8_32 * (uint32_t)v26;
        } while (v34 != NULL);
        return 0;
    continue_140a5151d:
        v1 = v1 + 4;
    } while (v1 != v2);
    return 0;
}
