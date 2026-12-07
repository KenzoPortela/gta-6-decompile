#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa4870.h"
#include "americas/src/sub_story/game/renderer/renderer_140137420.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14111c540.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d7800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int32_t sub_141aa4870(uint32_t a1, struct class_1463dd810 *a2)
{
    uint64_t v1, v2, v6;
    uint32_t v3, v4, v5, v7;

    v1 = a1;
    v2 = (v1 << 2) + (uint64_t)g_1497dfe64;
    v3 = *(uint32_u *)v2;
    v4 = *(uint32_u *)(g_14765f5d8 + (v1 << 4)) + v3;
    v5 = v3 + 1;
    *(uint32_u *)v2 = v5;
    *(uint32_u *)&g_1497dfe58 = *(uint32_u *)&g_1497dfe58 + 1;
    v6 = (uint64_t)v4 * 24;
    ((void (*)(FD_ANYARGS))sub_141aa4970)((void *)&g_1497e0060 + v6, a2, v5);
    sub_141aa4970((void *)&g_1497e05a8 + v6, a2);
    v7 = *(uint32_u *)&g_1497dfe8c;
    *(uint32_u *)&g_1497dfe8c = v7 + 1;
    *(ptr_u *)(g_1497dfe90 + ((uint64_t)v7 << 3)) = a2;
    return v4;
}

void sub_141aa4900(struct class_1463dd810 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    struct s_1425d7800_0 *v1;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_1425d7800_0 *)sub_144f97130(416);
    if (v1 != NULL) {
        local_2c = a4;
        local_30 = a3;
        sub_1425d7800(v1, a1, a1->f0x8_32, a2, a1->f0xc_32, &local_30, &local_2c);
    }
    a1->f0x770_64 = (uint64_t)v1;
    return;
}

void sub_141aa4970(struct s_141aa4970_0 *a1, struct class_1463dd810 *a2)
{
    uint64_t v1, v3, v4, v5, v6, v7, v9, v11, v15, v18, v21, v23, v26, v27, v28, v29, v31;
    uint32_t v2, v10, v13, v19;
    void *v8, *v20, *v22, *v24, *v25;
    struct s_141aa4970_32 *v12, *v14, *v16, *v17;
    struct s_141aa4970_33 *v30;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    a1->f0x10_64 = (uint64_t)a2;
    v1 = a2->vt->vf7(a2);
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 >= (uint32_t)v1), 0)) {
        if (v2 <= (uint32_t)v1) {
            a1->f0x4_32 = v1;
            a2->vt->vf20(a2, a1); return;
        }
        v3 = a1->f0x8_64;
        v5 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
        v4 = (uint32_t)v1;
        v6 = (v4 << 4) + (v4 << 5);
        do {
            v7 = v3 + v6;
            *(uint32_u *)(v7 + 36) = 0;
            v8 = (void *)(v7 + 40);
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(v7 + 32) = 0;
            *(uint64_u *)v8 = 0;
            v6 = v6 + 48;
        } while (v5 != v6);
    } else {
        if (__builtin_expect(!!(a1->f0x0_32 >= (uint32_t)v1), 0)) {
            v10 = v2;
            v11 = (uint32_t)v1;
            v12 = (struct s_141aa4970_32 *)a1->f0x8_64;
        } else {
            v11 = (uint32_t)v1;
            v12 = (struct s_141aa4970_32 *)sub_144d9c140(8, (v11 << 4) + (v11 << 5));
            v13 = a1->f0x4_32;
            if (__builtin_expect(!!(v13 != 0), 0)) {
                v14 = (struct s_141aa4970_32 *)a1->f0x8_64;
                v15 = ((uint64_t)v13 << 4) + ((uint64_t)v13 << 5);
                local_78 = (uint64_t)v14;
                local_60 = (uint64_t)v12;
                v16 = v12;
                v17 = v14;
                v18 = v15;
                do {
                    if (v16 == NULL) goto continue_b24;
                    v16->f0x8_64 = 127;
                    v16->f0x10_32 = 0;
                    v16->f0x1c_32 = 1000;
                    *(uint128_u *)&v16->f0x20_32 = 0;
                    v16->f0x0_64 = v17->f0x0_64;
                    if (v16 == v17) goto continue_b24;
                    v19 = v17->f0x24_32;
                    local_80 = v19;
                    if (v19 == 0) goto continue_b24;
                    v20 = (void *)v17->f0x28_64;
                    v16->f0x20_32 = 0;
                    v21 = (uint64_t)v19 << 5;
                    local_70 = (uint64_t)v20;
                    local_68 = v21;
                    v22 = (void *)sub_144d9c140(8, v21);
                    v16->f0x28_64 = (uint64_t)v22;
                    if (v22 == NULL) {
                        __trap("bp");
                    }
                    v16->f0x20_32 = v19;
                    memcpy(v22, v20, v21);
                    v16->f0x24_32 = v19;
                continue_b24:
                    v16 = (void *)v16 + 48;
                    v17 = (void *)v17 + 48;
                    v18 = v18 - 48;
                } while (v18 != 0);
                v23 = 0;
                do {
                    v24 = (void *)v14 + v23;
                    *(uint32_u *)(v24 + 36) = 0;
                    v25 = v24 + 40;
                    v26 = *(uint64_u *)v25;
                    if (v26 != 0) {
                        sub_144d9c130(v26);
                    }
                    *(uint32_u *)(v24 + 32) = 0;
                    *(uint64_u *)v25 = 0;
                    v23 = v23 + 48;
                } while (v15 != v23);
            }
            v27 = a1->f0x8_64;
            if (__builtin_expect(!!(v27 != 0), 0)) {
                sub_144d9c130(v27);
            }
            a1->f0x8_64 = (uint64_t)v12;
            a1->f0x0_32 = v1;
            v10 = a1->f0x4_32;
        }
        if (v10 == (uint32_t)v1) {
            a1->f0x4_32 = v1;
            a2->vt->vf20(a2, a1); return;
        }
        v28 = v10;
        v29 = (v28 << 4) + (v28 << 5);
        v30 = (void *)v12 + v29;
        v31 = (v11 << 4) + (v11 << 5) - v29;
        do {
            if (v30 != NULL) {
                v30->f0x4_32 = 0;
                v30->f0x8_64 = 127;
                v30->f0x10_32 = 0;
                v30->f0x1c_32 = 1000;
                *(uint128_u *)((void *)v30 + 32) = 0;
            }
            v30 = (void *)v30 + 48;
            v31 = v31 - 48;
        } while (v31 != 0);
    }
    a1->f0x4_32 = v1;
    a2->vt->vf20(a2, a1); return;
}
