#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405274e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004380.h"
#include "unsorted/14001a900.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140035fd0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401035a0.h"
#include "unsorted/14018d860.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140461c60.h"
#include "unsorted/14050c850.h"
#include "unsorted/1406d91d0.h"
#include "unsorted/140a613e0.h"
#include "unsorted/140f5bc20.h"
#include "unsorted/141460120.h"
#include "unsorted/141961940.h"
#include "unsorted/141b7b630.h"
#include "unsorted/14266d3d0.h"
#include "unsorted/1435fc050.h"
#include "unsorted/143c9a620.h"
#include "unsorted/143c9a830.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144fa9440.h"
#include "unsorted/1450a9db0.h"
#include "unsorted/1450e1520.h"
#include "unsorted/1451540e0.h"
#include "unsorted/1451e71e0.h"
#include "unsorted/1452efd90.h"
#include "unsorted/145307e30.h"
#include "unsorted/1453883a0.h"
#include "unsorted/1455db8cc.h"

void sub_1405274e0(struct s_1405274e0_0 *a1)
{
    struct s_140527560_0 *v1;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = (struct s_140527560_0 *)sub_1452efd90(a1->f0x48_32);
    if (v1 == NULL) {
        return;
    }
    local_38 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
    sub_144dc3790(&local_38, local_28);
    sub_140527650(a1, sub_140527560(v1, local_28, 0, 1));
    sub_140527820(a1); return;
}

uint64_t sub_140527560(struct s_140527560_0 *a1, void *a2, void *a3, uint8_t a4)
{
    uint64_t v1, v3;
    void *v2, *v4;
    struct s_14266d420_0 *v5;
    uint128_t local_58;

    if (a1->f0xac_32 != 0) {
        v1 = 0;
        for (;;) {
            v2 = *(ptr_u *)(a1->f0xb0_64 + (v1 << 3));
            v3 = sub_140a613e0(a1);
            if (v2 != NULL) {
                v4 = (void *)sub_144e3bfa0(v2);
                v5 = (struct s_14266d420_0 *)sub_144e8f430(v4, *(uint32_u *)&g_147bba034);
                if (a4 != 0) {
                    if ((uint32_t)sub_14266e140(v2) != (uint32_t)v3) goto L_b10;
                }
                if (a3 != NULL) {
                    if ((uint8_t)sub_14266d420(v5, *(uint32_u *)a3, (uint32_t)v3, a4) == 0) goto L_b10;
                }
                local_58 = *(uint128_t *)a2;
                if ((uint8_t)VCALL(v2, 22)(v2, &local_58)   != 0) {
                    return (uint64_t)v2;
                }
            }
        L_b10:
            v1 = v1 + 1;
            if (v1 >= a1->f0xac_32) {
                return 0;
            }
        }
    }
    return 0;
}

uint64_t sub_140527650(struct s_140527650_0 *a1, uint64_t a2)
{
    struct s_141961940_0 *v1;
    struct s_140527650_33 *v2;
    uint8_t v3;
    bool v4;
    struct s_140527560_0 *v5;
    void *v6, *v8, *v9, *v15;
    struct s_140527650_34 *v7;
    float v10, v14;
    uint128_t v11, v12, v13;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = *(ptr_u *)&g_14ab56e38;
    v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    if (v2->f0x8_8 == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v2);
    }
    local_9c = 2;
    v3 = a2 == 0;
    v4 = v1 == NULL;
    if ((v4 | v3) == 0) {
        v5 = (struct s_140527560_0 *)sub_1452efd90(a1->f0x48_32);
        v6 = (void *)v1 + 112;
        local_78 = *(uint128_t *)v6;
        sub_144dc3790(&local_78, local_48);
        v7 = (struct s_140527650_34 *)sub_140527560(v5, local_48, &local_9c, 1);
        if (v7 != NULL) {
            local_88 = *(uint128_t *)v6;
            sub_144dc3790(&local_88, &local_58);
            *(uint128_t *)((void *)a1 + 32) = local_58;
            if (a1->f0x11_8 != 0) {
                return (uint64_t)v7;
            }
            a1->f0x11_8 = 1;
            v8 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
            v7 = (struct s_140527650_34 *)sub_1435fe860(*(uint32_u *)(v8 + 156), v1, v8);
            return (uint64_t)v7;
        }
        if (a1->f0x11_8 == 0) {
            return (uint64_t)v7;
        }
        v9 = (void *)a1 + 17;
    } else {
        if (a1->f0x11_8 != 1) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | v3;
        }
        if (v4) {
            v10 = 3.4028235e38f;
            v9 = (void *)a1 + 17;
            goto L_b10;
        }
        v9 = (void *)a1 + 17;
    }
    local_98 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_98, &local_68);
    v11 = v_fsub32x4(*(uint128_t *)((void *)a1 + 32), local_68);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
L_b10:
    v7 = (struct s_140527650_34 *)sub_1453883a0();
    v14 = v7->f0x58_f32;
    if (!(v10 >= v14 * v14)) {
        return (uint64_t)v7;
    }
    *(uint8_t *)v9 = 0;
    if (v4) {
        return (uint64_t)v7;
    }
    v15 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v7 = (struct s_140527650_34 *)sub_1435fe900(*(uint32_u *)(v15 + 156), v1, v15);
    return (uint64_t)v7;
}

void sub_140527820(struct s_140527820_0 *a1)
{
    uint32_t v1, v2, v5, v7, v8, v9, v15, v19, v26, v30;
    uint64_t v3, v13, v22, v31;
    struct s_140527820_32 *v4;
    struct s_140527820_33 *v6;
    void *v10, *v11, *v12, *v14, *v21;
    struct s_140527820_34 *v16;
    struct s_140527820_35 *v17;
    struct s_140527820_36 *v18;
    struct s_140527820_37 *v20;
    struct s_140527820_38 *v23;
    struct s_140527820_39 *v24;
    struct s_140527820_40 *v25;
    struct s_140527820_41 *v27;
    struct s_140527820_42 *v28, *v29;
    uint128_t v32, v33;
    uint8_t local_70[24];
    uint8_t local_58[32];

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = a1->f0x30_32;
    if (v2 != 0) {
        if ((uint32_t)sub_144dc06c0(v2) < 5251) {
            return;
        }
    }
    a1->f0x30_32 = v1;
    v3 = a1->f0x8_64;
    v4 = (struct s_140527820_32 *)sub_140f5bc20(v3);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x14c_32;
    if (v5 == 0x1ffff) {
        return;
    }
    v6 = *(ptr_u *)&g_14a02ceb0;
    v7 = v5 & 0x1ffff;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    if ((v5 ^ v8) > 0x1ffff || (v9 = v6->f0x30_32, (v8 & v9) != v9)) {
        return;
    }
    v10 = (void *)v6->f0x0_64;
    if (v10 == NULL) {
        return;
    }
    v11 = v10 + v7 * v6->f0x8_32;
    v12 = v11 + 72;
    if (sub_145309310(*(uint32_u *)(v11 + 16), *(uint64_u *)v12) == 0) {
        return;
    }
    v13 = v3 & 0xfffffffffffffff0;
    v14 = (void *)(v13 + 156);
    v15 = *(uint32_u *)v14;
    v16 = (struct s_140527820_34 *)sub_144f3a1d0(v15);
    v17 = (struct s_140527820_35 *)sub_1450ab0f0(v15);
    v18 = (struct s_140527820_36 *)sub_144dd7540(v15);
    if ((uint8_t)sub_1414625a0(v15) != 0) {
        return;
    }
    v19 = *(uint32_u *)v14;
    if ((uint8_t)sub_1451540e0(v19, 1) != 0 || (v16 != NULL && (v16->f0x49_8 & 4) != 0) || (v18 != NULL && (v18->f0x12_8 & 0x10) != 0)) {
        return;
    }
    v20 = (struct s_140527820_37 *)sub_144e23bb0(v19);
    if (v20 == NULL) {
        if (v17 == NULL) {
            return;
        }
    } else {
        if (v17 == NULL) {
            return;
        }
        if ((v20->f0x10_32 & 1) != 0) {
            return;
        }
    }
    v21 = (void *)v17->f0x18_64;
    if (v21 == NULL) {
        return;
    }
    v22 = sub_1451e71e0(v11);
    v23 = *(ptr_u *)v12;
    if (v23 == NULL) {
        v24 = NULL;
    } else {
        v24 = (struct s_140527820_39 *)v23->f0x18_64;
    }
    if (v24->f0x74_32 > (uint32_t)v22) {
        v25 = *(ptr_u *)(v24->f0x78_64 + ((uint64_t)(uint32_t)v22 << 3));
        if (v25 != NULL) {
            v26 = v25->f0x48_32;
            if (v26 != 0) {
                v27 = (struct s_140527820_41 *)sub_1450e1520(*(uint32_u *)v14);
                if (v27 != NULL) {
                    if (a1->f0x34_8 == 0) {
                        v28 = (struct s_140527820_42 *)v27->f0x90_64;
                        *(uint128_u *)&a1->f0x38_64 = *(uint128_u *)(v28 != NULL ? (uint64_t)v28 : (uint64_t)&g_14abb6900);
                    }
                    a1->f0x34_8 = 1;
                    v29 = (struct s_140527820_42 *)v27->f0x90_64;
                    if (v29 == NULL) {
                        v30 = 0;
                    } else {
                        v30 = v29->f0x28_32;
                    }
                    if (v30 == v26) {
                        return;
                    }
                }
                v31 = sub_1406d91d0(v21 + 400, v26);
                if (v31 == 0) {
                    return;
                }
                v32 = *(uint128_u *)(v31 + 32);
                *(ptr_u *)local_58 = local_70;
                *(ptr_u *)&local_58[8] = (void *)sub_143c9a830;
                *(ptr_u *)&local_58[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_58[24] = (void *)sub_140004380;
                *(uint128_u *)&local_70[8] = v32;
                *(uint64_u *)local_70 = v13;
                sub_1402e5b80(4, local_58);
                return;
            }
        }
    }
    a1->f0x34_8 = 0;
    if (a1->f0x38_64 == 0 || a1->f0x40_64 == 0) {
        return;
    }
    v33 = *(uint128_u *)&a1->f0x38_64;
    *(ptr_u *)local_58 = local_70;
    *(ptr_u *)&local_58[8] = (void *)sub_143c9a620;
    *(ptr_u *)&local_58[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    *(uint128_u *)&local_70[8] = v33;
    *(uint64_u *)local_70 = v13;
    sub_1402e5b80(4, local_58);
    sub_144fa99a0((void *)a1 + 56);
    return;
}
