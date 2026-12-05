#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ee2890.h"
#include "unsorted/140007c20.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140039400.h"
#include "unsorted/1400763f0.h"
#include "unsorted/14019bd50.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/144e2b9f0.h"
#include "unsorted/144ee3000.h"
#include "unsorted/1453c6260.h"

uint64_t sub_140ee2890(struct s_140ee2890_0 *a1, struct s_140ee2890_1 *a2)
{
    uint16_t v1, v10, v11, v17, v18, v35;
    uint32_t v2;
    uint64_t v3, v8, v12, v13, v19, v28;
    struct s_140ee2890_32 *v4;
    uint8_t v5, v9, v21, v37, v38;
    struct s_140ee2890_34 *v6;
    struct s_140ee2890_36 *v7;
    void *v14, *v36, *v40;
    struct s_140ee2890_38 *v15;
    struct s_140ee2890_39 *v16;
    struct s_140ee2890_41 *v20, *v22;
    struct s_140ee2890_42 *v23, *v39;
    struct s_140ee2890_1 *v24, *v34;
    int32_t v25, v26;
    struct s_140ee2890_43 *v27, *v29, *v31;
    struct s_140ee2890_44 *v30, *v32;
    int16_t v33;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];

    v1 = a1->f0x18_16;
    v2 = a2->f0x10_32;
    local_60 = (uint64_t)a1;
    if (((v1 == 0xfffe) | (v2 == 0)) == 0) {
        v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
        if (*(uint16_u *)(v3 + 8) != (uint16_t)(v2 >> 16)) {
            v4 = (struct s_140ee2890_32 *)a1->f0x0_64;
            v5 = 0;
        } else {
            v6 = *(ptr_u *)v3;
            if (v6 == NULL) {
                v4 = (struct s_140ee2890_32 *)a1->f0x0_64;
                v5 = 0;
            } else {
                v7 = *(ptr_u *)(v6->f0x8_64 + 32);
                if (v7 == NULL) {
                    v4 = (struct s_140ee2890_32 *)a1->f0x0_64;
                    v5 = 0;
                } else if (v7->f0x10_8 != 6) {
                    v4 = (struct s_140ee2890_32 *)a1->f0x0_64;
                    v5 = v4 != NULL;
                } else {
                    v8 = sub_1403dc2f0(v6, v1);
                    a1 = (struct s_140ee2890_0 *)local_60;
                    if ((uint16_t)v8 == 0xffff) {
                        v4 = (struct s_140ee2890_32 *)a1->f0x0_64;
                        v5 = 0;
                    } else if ((uint16_t)v8 >= v7->f0x9a_16) {
                        v4 = (struct s_140ee2890_32 *)a1->f0x0_64;
                        v5 = 0;
                    } else if (*(uint64_u *)(v7->f0x70_64 + ((uint64_t)(uint16_t)v8 << 3)) != 0) {
                        v4 = (struct s_140ee2890_32 *)a1->f0x0_64;
                        v5 = v4 != NULL;
                    } else {
                        v4 = (struct s_140ee2890_32 *)a1->f0x0_64;
                        v5 = 0;
                    }
                }
            }
        }
    } else {
        v4 = (struct s_140ee2890_32 *)a1->f0x0_64;
        v5 = v4 != NULL;
    }
    if (v4 == NULL || v4->f0x155_8 != 3) {
        v9 = 0;
    } else {
        v10 = a1->f0x22_16;
        v11 = a1->f0x20_16;
        v9 = 1;
        if (v10 != v11) {
            v12 = ((uint32_t)((uint64_t)v11 * 5) << 4) + *(uint64_u *)(a1->f0x10_64 + 32) + 68;
            v13 = 0;
            do {
                v14 = (void *)(v12 + v13);
                *(uint16_u *)v14 = (uint16_t)sub_1403dc2f0(v4, *(uint16_u *)(v14 - 2));
                v13 = v13 + 80;
            } while ((uint64_t)((uint32_t)(uint16_t)(v10 - v11) << 4) * 5 != v13);
        }
    }
    if ((uint8_t)VCALL(a2, 22)(a2)   == 0) {
        v15 = NULL;
    } else {
        v15 = (struct s_140ee2890_38 *)a2->f0x170_64;
    }
    v16 = (struct s_140ee2890_39 *)local_60;
    v17 = v16->f0x22_16;
    v18 = v16->f0x20_16;
    v19 = (uint16_t)(v17 - v18);
    if (v17 == v18) {
        return v19;
    }
    v20 = (struct s_140ee2890_41 *)(((uint32_t)((uint64_t)v18 * 5) << 4) + *(uint64_u *)(v16->f0x10_64 + 32));
    v21 = v15 == NULL;
    v22 = v20;
    v23 = (struct s_140ee2890_42 *)((v19 & 0xffffffffffffff00) | v21);
    do {
        v24 = (struct s_140ee2890_1 *)(((uint64_t)a2 & 0xffffffffffffff00) | 1);
        if ((v9 | v21) == 0) {
            v25 = (int16_t)v22->f0x40_16;
            v26 = v15->f0x1c4_32;
            if (v26 <= v25) {
                v27 = (struct s_140ee2890_43 *)v15->f0x100_64;
                v28 = v27->f0x1a0_64;
                local_58 = v28;
                if (v28 != 0) {
                    v29 = v27;
                } else {
                    v30 = (struct s_140ee2890_44 *)v15->f0x468_64;
                    if (v30 == NULL) {
                        v30 = (struct s_140ee2890_44 *)v15->f0x4a0_64;
                    }
                    v29 = (struct s_140ee2890_43 *)v30->f0x100_64;
                }
                if (*(int32_u *)(v29->f0x178_64 + 468) <= v25) {
                    v23 = (struct s_140ee2890_42 *)(uint64_t)(uint32_t)v25;
                    v24 = (struct s_140ee2890_1 *)(((uint64_t)v24 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v24 ^ 1));
                    goto L_b29;
                }
                v23 = (struct s_140ee2890_42 *)(uint64_t)(uint32_t)v25;
                do {
                    if (local_58 != 0) {
                        v31 = v27;
                    } else {
                        v32 = (struct s_140ee2890_44 *)v15->f0x468_64;
                        if (v32 == NULL) {
                            v32 = (struct s_140ee2890_44 *)v15->f0x4a0_64;
                        }
                        v31 = (struct s_140ee2890_43 *)v32->f0x100_64;
                    }
                    v23 = (struct s_140ee2890_42 *)sub_144e2c200(v31->f0x178_64, (uint32_t)(uint64_t)v23);
                    if ((uint32_t)(uint64_t)v23 != -1) goto continue_140ee2bc3;
                    v16 = (struct s_140ee2890_39 *)local_60;
                    v24 = (struct s_140ee2890_1 *)(((uint64_t)v24 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v24 ^ 1));
                    goto L_b29;
                continue_140ee2bc3:
                    v16 = (struct s_140ee2890_39 *)local_60;
                } while ((int32_t)(uint64_t)v23 >= v26);
            } else {
                v23 = (struct s_140ee2890_42 *)(uint64_t)(uint32_t)v25;
            }
            v33 = *(uint16_u *)(v15->f0x1c8_64 + (uint64_t)(uint32_t)(uint64_t)v23 * 6 + 2);
            if (v33 == -1) {
                v23 = (struct s_140ee2890_42 *)(uint64_t)v33;
                v24 = (struct s_140ee2890_1 *)(((uint64_t)v24 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v24 ^ 1));
            } else {
                v23 = (struct s_140ee2890_42 *)(uint64_t)(uint32_t)v33;
                v34 = (struct s_140ee2890_1 *)(((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)(*(uint16_u *)(v15->f0x180_64 + ((uint64_t)v23 << 1)) == 0xffff));
                v24 = (struct s_140ee2890_1 *)(((uint64_t)v34 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v34 ^ 1));
            }
        }
    L_b29:
        v35 = v22->f0x44_16;
        if (v5 == 0) {
            if (v22->f0x48_8 == 0) {
                a2 = v24;
                goto continue_b43;
            }
            a2 = NULL;
            v36 = (void *)v22 + 72;
        } else {
            v37 = v35 != 0xffff;
            v38 = (uint8_t)(uint64_t)v24 & v37;
            a2 = (struct s_140ee2890_1 *)(((uint64_t)v24 & 0xffffffffffffff00) | v38);
            if (v38 == v22->f0x48_8) {
                v23 = (struct s_140ee2890_42 *)(((uint64_t)v23 & 0xffffffffffffff00) | v37);
                goto continue_b43;
            }
            v36 = (void *)v22 + 72;
        }
        *(uint8_t *)v36 = (uint8_t)(uint64_t)a2;
        v23 = (struct s_140ee2890_42 *)v16->f0x0_64;
        if (v23 == NULL || v35 == 0xffff || v23->f0x155_8 != 4) goto continue_b43;
        v39 = (struct s_140ee2890_42 *)v16->f0x8_64;
        v40 = (void *)v39->f0x88_64;
        if ((uint8_t)(uint64_t)a2 == 0) {
            if (v40 == NULL) {
                sub_1453c6260(v39, v23->f0xf8_64, v23->f0x100_64, 0);
                v16 = (struct s_140ee2890_39 *)local_60;
                v23 = (struct s_140ee2890_42 *)v16->f0x8_64;
                v40 = (void *)v23->f0x88_64;
            }
            *(uint64_u *)(v40 + ((uint32_t)v35 << 4) + 8) = 0;
        } else if (v40 != NULL) {
            sub_144ee3d30(v22->f0x20_64, v22->f0x38_16, local_48, &local_50);
            v23 = (struct s_140ee2890_42 *)local_50;
            v16 = (struct s_140ee2890_39 *)local_60;
            *(ptr_u *)(v40 + ((uint32_t)v35 << 4) + 8) = v23;
        }
    continue_b43:
        v22 = (void *)v22 + 80;
    } while ((uint64_t)v22 != ((uint32_t)(v19 * 5) << 4) + (uint64_t)v20);
    return (uint64_t)v23;
}
