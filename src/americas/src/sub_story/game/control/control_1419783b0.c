#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1419783b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/physics/physics_143bb5f40.h"

void sub_1419783b0(struct s_141978420_0 *a1, void *a2, int32_t a3, uint8_t a4)
{
    int32_t v1, v4, v6;
    uint64_t v2;
    uint8_t v3;
    struct s_1419783b0_32 *v5;
    uint8_t local_78[40];
    uint8_t local_50[68];

    *(uint32_u *)&local_50[64] = 0;
    v1 = (uint32_t)sub_141978420(a1, local_50, (uint32_t)a3, a4);
    if (v1 < 1) {
        *(uint32_u *)a2 = 0;
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = *(uint32_u *)a2;
    do {
        v5 = *(ptr_u *)(local_78 + (v2 << 3) + 40);
        if (v5 == NULL) goto continue_b5;
        v6 = v5->f0x4_32;
        if ((v3 & 1) == 0 || v6 > v4) {
            *(uint32_u *)a2 = v6;
            if (v6 > 2) {
                return;
            }
            v3 = 1;
            v4 = v6;
        }
    continue_b5:
        v2 = v2 + 1;
    } while ((uint32_t)v1 != v2);
    if ((v3 & 1) != 0) {
        return;
    }
    *(uint32_u *)a2 = 0;
    return;
}

int32_t sub_141978420(struct s_141978420_0 *a1, struct s_141978420_1 *a2, int32_t a3, uint8_t a4)
{
    uint16_t v1, v9;
    uint64_t v2, v3, v5, v10, v12;
    uint32_t v4, v7, v8, v11, v14, v15;
    int32_t v6, v13;

    a2->f0x40_32 = 0;
    if (a4 != 0) {
        v1 = a1->f0x18_16;
        if (v1 == 0) {
            v2 = 0;
            v3 = (int32_t)v2;
            sub_141978530(a2, (void *)a2 + (v3 << 3), v3);
            return a2->f0x40_32;
        }
        v4 = 0;
        v2 = 0;
        do {
            v5 = sub_141978510(a1->f0x10_64, a1->f0x18_16, v4);
            if (v5 != 0 && (v6 = *(uint32_u *)v5, ((v6 != -1) & (v6 < a3)) == 0)) {
                v7 = v2 + 1;
                a2->f0x40_32 = v7;
                *(uint64_u *)((void *)a2 + ((int64_t)(int32_t)v2 << 3)) = v5;
                v2 = v7;
            }
            v8 = v4 + 1;
            v4 = v8;
        } while (v1 != v4);
        v3 = (int32_t)v2;
        sub_141978530(a2, (void *)a2 + (v3 << 3), v3);
        return a2->f0x40_32;
    }
    v9 = a1->f0x8_16;
    if (v9 == 0) {
        v2 = 0;
        v3 = (int32_t)v2;
        sub_141978530(a2, (void *)a2 + (v3 << 3), v3);
        return a2->f0x40_32;
    }
    v10 = a1->f0x0_64;
    v11 = 0;
    v2 = 0;
    for (;;) {
        v12 = sub_141978510(v10, a1->f0x8_16, v11);
        if (v12 != 0 && (v13 = *(uint32_u *)v12, ((v13 != -1) & (v13 < a3)) == 0)) {
            v14 = v2 + 1;
            a2->f0x40_32 = v14;
            *(uint64_u *)((void *)a2 + ((int64_t)(int32_t)v2 << 3)) = v12;
            v10 = a1->f0x0_64;
            v2 = v14;
        }
        v15 = v11 + 1;
        if (v9 == v15) {
            v3 = (int32_t)v2;
            sub_141978530(a2, (void *)a2 + (v3 << 3), v3);
            return a2->f0x40_32;
        }
        v11 = v15;
    }
}

void *sub_141978510(uint64_t a1, uint16_t a2, uint32_t a3)
{
    return (void *)((int32_t)a3 < 0 ? 0 : (a2 <= a3 ? 0 : a1 + (uint64_t)a3 * 12));
}

void sub_141978530(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v5, v6, v18, v20, v26, v33;
    void *v4, *v9, *v12, *v14, *v15, *v16, *v17, *v25, *v28, *v29, *v30, *v31, *v32, *v34, *v35;
    int64_t v7, v8, v10, v11, v13, v19, v21, v22, v23, v24, v27;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 256) {
        local_70 = (uint64_t)a2;
        if ((int64_t)a3 >= 1) {
            v2 = local_70;
            do {
                sub_143bb5f60(local_50, a1, local_70);
                v3 = *(uint64_u *)local_50;
                v4 = *(ptr_u *)&local_50[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)(v3 - (uint64_t)a1) >= (int64_t)(v2 - (uint64_t)v4)) {
                    sub_141978530(v4, local_70, a3);
                    local_70 = v3;
                    v2 = v3;
                } else {
                    sub_141978530(a1, v3, a3);
                    v2 = local_70;
                    a1 = v4;
                }
                v1 = v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 256) {
                    a2 = (void *)local_70;
                    goto L_b1;
                }
            } while (a3 != 0);
        }
        v5 = v1 >> 3;
        v6 = v5 - 1;
        local_68 = v1 >> 4;
        local_58 = v5;
        local_60 = v6;
        v7 = v6 >> 1;
        do {
            v8 = local_68;
            v9 = *(ptr_u *)(a1 + (v8 << 3) - 8);
            v10 = v8 - 1;
            local_68 = v10;
            if (v8 <= v7) {
                v11 = local_68;
                do {
                    v12 = a1 + (v11 << 4);
                    if ((uint8_t)sub_143bb5f40(*(uint64_u *)(v12 + 16), *(uint64_u *)(v12 + 8)) != 0) {
                        v10 = (v11 << 1) + 1;
                    } else {
                        v10 = (v11 << 1) + 2;
                    }
                    *(uint64_u *)(a1 + (v11 << 3)) = *(uint64_u *)(a1 + (v10 << 3));
                    v11 = v10;
                } while (v11 < v7);
            }
            if (((uint8_t)v1 & 8) == 0 && v10 == v7) {
                v10 = local_60;
                *(uint64_u *)(a1 + (v7 << 3)) = *(uint64_u *)(a1 + (local_58 << 3) - 8);
            }
            if (v10 >= v8) {
                for (;;) {
                    v13 = (v10 - 1) >> 1;
                    v14 = *(ptr_u *)(a1 + (v13 << 3));
                    if ((uint8_t)sub_143bb5f40(v14, v9) == 0) break;
                    *(ptr_u *)(a1 + (v10 << 3)) = v14;
                    if (v13 < v8) {
                        v10 = v13;
                        goto continue_b31;
                    }
                    v10 = v13;
                }
            }
        continue_b31:
            *(ptr_u *)(a1 + (v10 << 3)) = v9;
        } while (v8 > 1);
        v15 = (void *)local_70;
        if ((int64_t)((uint64_t)v15 - (uint64_t)a1) < 9) {
            return;
        }
        do {
            v16 = v15 - 8;
            v17 = *(ptr_u *)v16;
            v18 = *(uint64_u *)a1;
            local_70 = (uint64_t)v16;
            v19 = (uint64_t)v16 - (uint64_t)a1;
            v20 = v19 >> 3;
            v21 = v20 - 1;
            *(uint64_u *)v16 = v18;
            v22 = v21 >> 1;
            if (v22 < 1) {
                v23 = 0;
            } else {
                v24 = 0;
                do {
                    v25 = a1 + (v24 << 4);
                    if ((uint8_t)sub_143bb5f40(*(uint64_u *)(v25 + 16), *(uint64_u *)(v25 + 8)) != 0) {
                        v23 = (v24 << 1) + 1;
                    } else {
                        v23 = (v24 << 1) + 2;
                    }
                    *(uint64_u *)(a1 + (v24 << 3)) = *(uint64_u *)(a1 + (v23 << 3));
                    v24 = v23;
                } while (v24 < v22);
            }
            if (((uint8_t)v19 & 8) == 0 && v23 == v22) {
                *(uint64_u *)(a1 + (v22 << 3)) = *(uint64_u *)(a1 + (v20 << 3) - 8);
                v23 = v21;
            }
            if (v23 < 1) goto continue_b50;
            for (;;) {
                v26 = v23 - 1;
                v27 = v26 >> 1;
                v28 = *(ptr_u *)(a1 + (v27 << 3));
                if ((uint8_t)sub_143bb5f40(v28, v17) == 0) break;
                *(ptr_u *)(a1 + (v23 << 3)) = v28;
                if (v26 <= 1) {
                    v23 = 0;
                    break;
                }
                v23 = v27;
            }
        continue_b50:
            v15 = (void *)local_70;
            *(ptr_u *)(a1 + (v23 << 3)) = v17;
        } while (v19 > 8);
        return;
    }
L_b1:
    v29 = a1 + 8;
    if (((v29 == a2) | (a1 == a2)) != 0) {
        return;
    }
    v30 = a1;
    for (;;) {
        v31 = *(ptr_u *)(v30 + 8);
        if ((uint8_t)sub_143bb5f40(v31, *(uint64_u *)a1) == 0) {
            v32 = *(ptr_u *)(v29 - 8);
            v33 = sub_143bb5f40(v31, v32);
            v34 = v29;
            while ((uint8_t)v33 != 0) {
                *(ptr_u *)v34 = v32;
                v32 = *(ptr_u *)(v34 - 16);
                v33 = sub_143bb5f40(v31, v32);
                v34 = v34 - 8;
            }
        } else {
            sub_140301860(a1, v29, v30 + 16);
            v34 = a1;
        }
        v35 = v29 + 8;
        *(ptr_u *)v34 = v31;
        if (v35 == a2) {
            return;
        }
        v30 = v29;
        v29 = v35;
    }
}
