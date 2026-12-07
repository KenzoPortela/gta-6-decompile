#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14518b340.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144596970.h"

uint64_t sub_14518b340(struct s_14518b340_0 *a1, uint64_t a2)
{
    uint8_t v1, v2, v23, v24;
    int64_t v3, v6, v8, v10, v11, v12, v13, v14, v17, v18, v20, v21, v26, v28, v30;
    struct s_14518b340_32 *v4, *v9, *v25;
    struct class_14663bde0 *v5;
    struct s_14518b340_40 *v7;
    int32_t v15;
    struct s_14518b340_35 *v16;
    struct s_14518b340_37 *v19;
    void *v22, *v27, *v29;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_44;

    v1 = a1->f0x2a_8;
    v2 = v1;
    if (__builtin_expect(!!((v1 & 1) != 0), 0)) {
        v3 = a1->f0x8_64;
        local_58 = (uint64_t)a1;
        v4 = (struct s_14518b340_32 *)a1->f0x18_64;
        local_50 = v3;
        if (__builtin_expect(!!(v3 >= 11), 0)) {
            if (__builtin_expect(!!(v4 == NULL), 0)) {
                v5 = *(ptr_u *)&g_14abcc310;
                v6 = local_58;
                local_44 = 322;
                v4 = (struct s_14518b340_32 *)v5->vt->vf14__purecall(v5, v6, 24, &local_44);
                if (v4 != NULL) {
                    v4->f0x10_64 = 0;
                    *(uint128_u *)v4 = 0;
                }
                v7 = (struct s_14518b340_40 *)local_58;
                v7->f0x18_64 = (uint64_t)v4;
                v8 = v7->f0x8_64;
                local_50 = v8;
                if (v8 == 0) {
                    v9 = v4;
                    goto L_b25;
                }
            }
            v10 = 0xffffffffffffffff;
            v11 = 0;
            v12 = 0;
            v13 = 0;
            v14 = 0;
            do {
                v15 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)local_58 + v12) + 44);
                v10 = v10 != -1 ? v10 : (v15 < (int32_t)a2 ? 0xffffffffffffffff : v11);
                if (v15 == -1) goto continue_b12;
                v16 = *(ptr_u *)(local_58 + 24);
                v17 = v16->f0x8_64;
                if (v17 <= v13) {
                    sub_14459a030(v16, v16, v17 + 1);
                    v18 = v16->f0x0_64 + (v16->f0x8_64 << 3) - 8;
                } else {
                    v18 = (v13 << 3) + v16->f0x0_64;
                }
                *(uint64_u *)v18 = (uint32_t)v15 + v14;
                v13 = v13 + 1;
            continue_b12:
                v11 = v11 + 1;
                v12 = v12 + 16;
                v14 = v14 + 0x100000000;
            } while (local_50 != v11);
            v19 = *(ptr_u *)(local_58 + 24);
            v20 = v19->f0x8_64;
            sub_14459a030(v19, v19, v13);
            v21 = v13 - v20;
            if (v13 > v20) {
                v22 = (void *)((v20 << 3) + v19->f0x0_64);
                do {
                    if (v22 != NULL) {
                        *(uint64_u *)v22 = 0xffffffffffffffff;
                    }
                    v22 = v22 + 8;
                    v21 = v21 - 1;
                } while (v21 != 0);
            }
            a1 = (struct s_14518b340_0 *)local_58;
            v23 = a1->f0x2a_8 & 0xfe;
            v2 = v23;
            a1->f0x2a_8 = v23;
            if (__builtin_expect(!!(v10 != -1), 0)) {
                return v10;
            }
            goto L_b1;
        }
        if (v4 != NULL) {
            v9 = v4;
        L_b25:
            sub_14459a030(v4, v9, 0);
            v2 = *(uint8_t *)(local_58 + 42);
        }
        a1 = (struct s_14518b340_0 *)local_58;
        v24 = v2 & 0xfe;
        a1->f0x2a_8 = v24;
        v2 = v24;
    }
L_b1:
    if ((v2 & 2) == 0) {
        v10 = sub_14518b5c0(a1->f0x0_64, a1->f0x8_64, (uint32_t)a2);
        return v10;
    }
    v10 = a1->f0x8_64;
    v25 = (struct s_14518b340_32 *)a1->f0x18_64;
    if (__builtin_expect(!!(((v10 > 10) & (v25 != NULL)) == 1), 1)) {
        v26 = v25->f0x8_64;
        v27 = (void *)v25->f0x0_64;
        v28 = sub_14459a120(v27, v26, (uint32_t)a2);
        if (v28 == v26) {
            return v10;
        }
        return *(uint32_u *)(v27 + (v28 << 3) + 4);
    }
    if (__builtin_expect(!!(v10 == 0), 1)) {
        return 0;
    }
    v29 = (void *)a1->f0x0_64;
    v30 = 0;
    do {
        if (*(int32_u *)(*(uint64_u *)v29 + 44) >= (int32_t)a2) {
            return v30;
        }
        v30 = v30 + 1;
        v29 = v29 + 16;
    } while (v10 != v30);
    return v10;
}

uint64_t sub_14518b5c0(void *a1, uint64_t a2, int32_t a3)
{
    return sub_14518b5d0(a1, a2, (uint32_t)a3);
}

uint64_t sub_14518b5d0(void *a1, uint64_t a2, int32_t a3)
{
    uint64_t v1, v3;
    int64_t v2;

    if ((int64_t)a2 < 1) {
        return 0;
    }
    v1 = 0;
    v2 = a2;
    do {
        a2 = a2 >> 1;
        v3 = v1 + a2;
        if (*(int32_u *)(*(uint64_u *)(a1 + (v3 << 4)) + 44) < a3) {
            a2 = ~a2 + v2;
            v1 = v3 + 1;
        }
        v2 = a2;
    } while (v2 > 0);
    return v1;
}
