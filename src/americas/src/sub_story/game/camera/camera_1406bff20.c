#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1406bff20.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"

int32_t sub_1406bff20(struct class_146186550 *a1, void *a2, int32_t a3, void *a4)
{
    int32_t v1, v9;
    int8_t v2, v3, v5, v11;
    struct s_1406bff20_32 *v4;
    bool v6, v7;
    uint64_t v8, v12, v14, v16;
    struct s_1406bff20_35 *v10;
    struct s_1406bff20_36 *v13;
    struct s_1406bff20_34 *v15;
    struct s_1406bff20_33 *v17;
    struct s_1406c0170_0 *v18;

    v1 = a1->f0x3c_32;
    if (v1 >= 1) {
        v2 = *(uint8_t *)a4;
        v3 = *(uint8_t *)(a4 + 1);
        v4 = (struct s_1406bff20_32 *)a1->f0x468_64;
        v5 = *(uint8_t *)(a4 + 2);
        v6 = v2 != 253;
        v7 = v3 < 254;
        if (v2 == 255) {
            v8 = 0;
            v9 = 0;
            for (;;) {
                v10 = *(ptr_u *)(a1->f0x40_64 + (v8 << 3));
                if (((v10->f0xe0_8 != 0) & v5) != 0) goto continue_b24;
                if (v3 != 255) {
                    if (v4 == NULL) {
                        if (v3 != 254) goto continue_b24;
                    } else if ((uint8_t)sub_1406c0190(v4->f0x8_64, (uint32_t)v8) != v3) goto continue_b24;
                }
                if (v9 >= a3) {
                    return v9;
                }
                *(ptr_u *)(a2 + ((int64_t)v9 << 3)) = v10;
                v9 = v9 + 1;
            continue_b24:
                v8 = v8 + 1;
                if ((uint64_t)v1 == v8) {
                    return v9;
                }
            }
        }
        if (v4 == NULL) {
            v11 = v6 | v7;
            v12 = 0;
            v9 = 0;
            for (;;) {
                v13 = *(ptr_u *)(a1->f0x40_64 + (v12 << 3));
                if ((((v13->f0xe0_8 != 0) & v5) | v11) != 0) goto continue_b29;
                if (v9 >= a3) {
                    return v9;
                }
                *(ptr_u *)(a2 + ((int64_t)v9 << 3)) = v13;
                v9 = v9 + 1;
            continue_b29:
                v12 = v12 + 1;
                if ((uint64_t)v1 == v12) {
                    return v9;
                }
            }
        }
        if (v3 == 255) {
            v14 = 0;
            v9 = 0;
            for (;;) {
                v15 = *(ptr_u *)(a1->f0x40_64 + (v14 << 3));
                if (((v15->f0xe0_8 != 0) & v5) != 0) goto continue_b18;
                if ((uint8_t)sub_1406c0170(v4->f0x8_64, (uint32_t)v14) != v2) goto continue_b18;
                if (v9 >= a3) {
                    return v9;
                }
                *(ptr_u *)(a2 + ((int64_t)v9 << 3)) = v15;
                v9 = v9 + 1;
            continue_b18:
                v14 = v14 + 1;
                if ((uint64_t)v1 == v14) {
                    return v9;
                }
            }
        }
        v16 = 0;
        v9 = 0;
        for (;;) {
            v17 = *(ptr_u *)(a1->f0x40_64 + (v16 << 3));
            if (((v17->f0xe0_8 != 0) & v5) != 0) goto continue_b8;
            v18 = (struct s_1406c0170_0 *)v4->f0x8_64;
            if ((uint8_t)sub_1406c0170(v18, (uint32_t)v16) != v2) goto continue_b8;
            if ((uint8_t)sub_1406c0190(v18, (uint32_t)v16) != v3) goto continue_b8;
            if (v9 >= a3) {
                return v9;
            }
            *(ptr_u *)(a2 + ((int64_t)v9 << 3)) = v17;
            v9 = v9 + 1;
        continue_b8:
            v16 = v16 + 1;
            if ((uint64_t)v1 == v16) {
                return v9;
            }
        }
    }
    return 0;
}

int8_t sub_1406c0170(struct s_1406c0170_0 *a1, int32_t a2)
{
    void *v1;

    if ((int32_t)a1->f0x4_32 <= a2) {
        v1 = (void *)a1 + 16;
    } else {
        v1 = (void *)(((uint64_t)(uint32_t)a2 << 1) + a1->f0x8_64);
    }
    return *(uint8_t *)v1;
}

int8_t sub_1406c0190(struct s_1406c0190_0 *a1, int32_t a2)
{
    void *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x4_32 <= a2), 0)) {
        v1 = (void *)a1 + 17;
    } else {
        v1 = (void *)(a1->f0x8_64 + ((uint64_t)(uint32_t)a2 << 1) + 1);
    }
    return *(uint8_t *)v1;
}
