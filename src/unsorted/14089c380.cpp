#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14089c380.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/14013fb30.h"
#include "unsorted/1401a1ca0.h"
#include "unsorted/1401ff310.h"
#include "unsorted/1402648b0.h"
#include "unsorted/14027f120.h"
#include "unsorted/140350610.h"
#include "unsorted/14044d3a0.h"
#include "unsorted/14089cc30.h"
#include "unsorted/140ea71a0.h"
#include "unsorted/1442192d0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/145073c10.h"
#include "unsorted/145162240.h"
#include "unsorted/14520b510.h"
#include "unsorted/1453e9f50.h"
#include "unsorted/145406da0.h"

void class_1465b77f0::vf5()
{
    uint8_t v1, v2, v6, v8, v9, v10, v11, v13, v19, v20, v23, v24, v28, v29, v30, v32, v34, v37, v38,
        v39, v40, v53, v58, v59;
    struct s_14089c380_32 *v3;
    uint64_t v4, v12, v14, v15, v16, v17, v18, v21, v22, v25, v26, v27, v31, v33, v35, v36, v51, v56,
        v60;
    struct s_140066b50_0 *v5;
    void *v7, *v41;
    float v42, v46, v48, v49, v52, v54, v55;
    uint128_t v43, v44, v45, v50;
    struct s_14089c380_35 *v47;
    struct s_14089c380_34 *v57;
    uint32_t local_8c;
    uint8_t local_88[12];

    v1 = this->f0x34_8;
    v2 = this->f0x35_8;
    this->f0x34_8 = (v1 & 0xbf) | ((v1 >> 1) & 0x40);
    this->f0x35_8 = (v2 & 0xfb) | ((v2 >> 1) & 4);
    v3 = (struct s_14089c380_32 *)sub_14520d610();
    if (v3 == NULL) {
        this->sub_144219300(); return;
    }
    v4 = sub_144e6ea40(v3->f0x9c_32);
    if (v4 == 0) {
        this->sub_144219300(); return;
    }
    v5 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v4)));
    if (this->f0x10_64 == 0) {
        v6 = 0;
    } else {
        v7 = (void *)this->f0x18_64;
        if (v7 == NULL) {
            v6 = 0;
        } else {
            v6 = *(uint8_t *)v7;
        }
    }
    if ((uint8_t)sub_14044d3a0(v5, 0x85f13c30) != 0) {
        if ((uint8_t)sub_140066b50(v5, 0x85f13c30) != 0) {
            this->f0x34_8 = this->f0x34_8 | 1;
            goto L_b57;
        }
    }
    if ((uint8_t)sub_14044d3a0(v5, 0x2e5e37fd) == 0) {
        v8 = this->f0x34_8 & 0xfe;
        v9 = 0;
        goto L_b9;
    }
    v10 = (uint8_t)sub_140066b50(v5, 0x2e5e37fd);
    v11 = (this->f0x34_8 & 0xfe) | v10;
    this->f0x34_8 = v11;
    if (v10 == 0) {
        v8 = v11;
        v9 = 0;
        goto L_b9;
    }
L_b57:
    if ((uint8_t)sub_14044d3a0(v5, 0x1ee336fc) == 0) {
        v8 = this->f0x34_8;
        v9 = 0;
    } else {
        v12 = sub_140066b50(v5, 0x1ee336fc);
        v8 = this->f0x34_8;
        if ((uint8_t)v12 == 0) {
            v9 = 0;
        } else {
            v9 = 2;
        }
    }
L_b9:
    this->f0x34_8 = (v8 & 0xfd) | v9;
    if ((v8 & 1) != 0) {
        v13 = 0;
    } else if ((uint8_t)sub_14044d3a0(v5, 0x7ec24e58) != 0) {
        v13 = (uint8_t)sub_140066b50(v5, 0x7ec24e58);
    } else {
        v13 = 0;
    }
    if ((this->f0x34_8 & 1) != 0) {
        v14 = 0;
    } else if ((uint8_t)sub_14044d3a0(v5, 0xb5ec3e7c) != 0) {
        v14 = sub_140066b50(v5, 0xb5ec3e7c);
    } else {
        v14 = 0;
    }
    this->f0x34_8 = (this->f0x34_8 & 0xfb) | ((v13 | (uint8_t)v14) << 2);
    v15 = sub_14089cab0(v5, 0xb6070d77);
    this->f0x34_8 = (this->f0x34_8 & 0xf7) | ((uint8_t)v15 << 3);
    v16 = sub_14089cab0(v5, 0x85f13c30);
    this->f0x35_8 = (this->f0x35_8 & 0xdf) | ((uint8_t)v16 << 5);
    v17 = sub_14089cab0(v5, 0xe8b9f303);
    this->f0x35_8 = (this->f0x35_8 & 0xbf) | ((uint8_t)v17 << 6);
    v18 = sub_14089ca20(v5, 0x6a1a615e, 0x3fa1a332);
    if ((uint8_t)v18 != 0) {
        v19 = this->f0x34_8;
        v20 = 16;
    } else {
        v21 = sub_14089ca20(v5, 0x6a1a615e, 0x63d33609);
        v19 = this->f0x34_8;
        if ((uint8_t)v21 != 0) {
            v20 = 16;
        } else {
            v20 = 0;
        }
    }
    this->f0x34_8 = (v19 & 0xef) | v20;
    v22 = sub_14089ca20(v5, 0x6a1a615e, 0x8da2e8b);
    if ((uint8_t)v22 != 0) {
        v23 = this->f0x34_8;
        v24 = 32;
    } else {
        v25 = sub_14089ca70(v5, 0);
        if ((uint8_t)v25 != 0) {
            v23 = this->f0x34_8;
            v24 = 32;
        } else {
            v26 = sub_14089ca70(v5, 1);
            if ((uint8_t)v26 != 0) {
                v23 = this->f0x34_8;
                v24 = 32;
            } else {
                v27 = sub_14089ca20(v5, 0xdab449e3, 0x35e3552b);
                v23 = this->f0x34_8;
                if ((uint8_t)v27 != 0) {
                    v24 = 32;
                } else {
                    v24 = 0;
                }
            }
        }
    }
    v28 = (v23 & 0xdf) | v24;
    this->f0x34_8 = v28;
    if (v6 != 0) {
        v29 = v28;
        v30 = 0;
    } else {
        v31 = sub_14089caf0(v5, 0);
        v29 = this->f0x34_8;
        if ((uint8_t)v31 != 0) {
            v30 = 128;
        } else {
            v30 = 0;
        }
    }
    this->f0x34_8 = (v29 & 0x7f) | v30;
    if ((~v29 & 0x30) == 0) {
        v32 = (v29 >> 3) & 1;
    } else {
        v32 = 0;
    }
    this->f0x35_8 = (this->f0x35_8 & 0xfe) | v32;
    v33 = sub_14089ca20(v5, 0x6a1a615e, 0x7fe3323f);
    v34 = 2;
    if ((uint8_t)v33 == 0) {
        if ((uint8_t)sub_14089ca70(v5, 2) == 0) {
            if ((uint8_t)sub_14089ca70(v5, 3) == 0) {
                v35 = sub_14089ca20(v5, 0xdab449e3, 0x301e1365);
                v34 = (uint8_t)v35 << 1;
            }
        }
    }
    this->f0x35_8 = (this->f0x35_8 & 0xfd) | v34;
    v36 = sub_140066b50(v5, 0x18e456fcb);
    if ((v6 | (uint8_t)v36) == 0) {
        if ((uint8_t)sub_14089caf0(v5, 2) != 0) {
            v37 = this->f0x35_8;
            v38 = 8;
            goto L_b36;
        }
        v36 = sub_14089caf0(v5, 1);
    }
    v37 = this->f0x35_8;
    if ((uint8_t)v36 == 0) {
        v38 = 0;
    } else {
        v38 = 8;
    }
L_b36:
    if ((v37 & 2) != 0) {
        v39 = this->f0x34_8;
        if ((v39 & 0x10) == 0) {
            v40 = 0;
        } else {
            v40 = (v39 << 1) & 0x10;
        }
    } else {
        v40 = 0;
    }
    this->f0x35_8 = v40 | ((v37 & 0xe7) | v38);
    v41 = *(ptr_u *)(((char *)(sub_145073c10())) + 2320);
    this->f0x36_8 = this->f0x36_8 | 2;
    if ((uint8_t)sub_14089cc30(local_88) != 0) {
        v42 = *(float_u *)&local_88[8];
        v43 = atan2f((uint128_t)*(uint32_u *)local_88 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_88[4]);
        v44 = (uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v42) ^ 0x80000000), v42) + -1.0f);
        v45 = ~v44 & v43;
        if (v41 == NULL) {
            v46 = 0.0f;
        } else {
            v47 = (struct s_14089c380_35 *)VCALL(v41, 6)(v41, v44);
            v48 = v47->f0x8_f32;
            v46 = as_f32(~(int32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v48) ^ 0x80000000), v48) + -1.0f) & (uint32_t)as_u128(atan2f((uint128_t)v47->f0x0_32 ^ u128(0x8000000080000000, 0x8000000080000000), v47->f0x4_32)));
        }
        v49 = as_f32((uint32_t)v45) - v46;
        v50 = v_select32x4(insert128(v45, (uint32_t)-(int32_t)(v49 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v49 + 3.1415927f), insert128(v45, as_u32(v49), 0, 32), insert128(v45, as_u32(v49 + 6.2831855f), 0, 32)), insert128(v45, as_u32(v49 + -6.2831855f), 0, 32));
        this->f0x36_8 = (this->f0x36_8 & 0xfd) | ((*(float_u *)(this->f0x8_64 + 32) > f32_max_x86(as_f32((uint32_t)(v50 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v50))) << 1);
    }
    local_8c = 0;
    v51 = sub_14027f120(v5, 0xd2658041, &local_8c);
    v52 = this->f0x30_f32;
    if ((uint8_t)v51 == 0) {
        v53 = v52 >= 1e-6f;
    } else {
        v54 = as_f32(local_8c);
        this->f0x30_f32 = v54;
        v55 = v54 - as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v52 < 1e-6f), (uint128_t)as_u32(v54), (uint128_t)as_u32(v52)));
        v53 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v55) ^ u128(0x8000000080000000, 0x8000000080000000))), v55) > 1e-6f;
    }
    if (v41 == NULL) {
        v56 = 0;
    } else {
        v57 = (struct s_14089c380_34 *)sub_145162240(((struct s_1405cb100_0 *)(((char *)(v41)) + 408)));
        if (v57->f0xb04_8 != 0) {
            v56 = ((uint64_t)v57 & 0xffffffffffffff00) | 1;
        } else {
            v56 = sub_145406da0(((struct s_1400095e0_32 *)(((char *)(v41)) + 472)), 1);
        }
    }
    v58 = this->f0x35_8;
    v59 = ((v58 & 0x41) != 0) & (v58 >> 5);
    this->f0x36_8 = (this->f0x36_8 & 0xfe) | v59;
    if ((v58 & 8) != 0 || ((uint8_t)v56 & v59) != 0 || ((int8_t)this->f0x34_8 < 0 && (v58 & 1) == 0) || ((~v59 | (v58 >> 4) | v53) & 1) != 0) {
        sub_1453e9f50();
        *(uint128_t *)(((char *)((void *)this)) + 32) = *(uint128_t *)&g_1498c13b0;
    }
    v60 = sub_140ea73f0(((char *)((void *)this)) + 32);
    this->f0x35_8 = (this->f0x35_8 & 0x7f) | (uint8_t)((uint32_t)((uint8_t)v60 == 0) << 7);
    return;
}

int8_t sub_14089ca20(struct s_14013fb30_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t local_24;

    v1 = a2;
    if ((uint8_t)sub_1401ff310(a1, v1) != 0) {
        sub_14013fb30(a1, &local_24, v1);
        if (local_24 == a3) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_14089ca70(struct s_1401ff310_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if ((uint8_t)sub_1401ff310(a1, 0x15abc0ac) != 0) {
        v1 = sub_1402648b0(a1, 0x15abc0ac);
        if ((uint32_t)v1 == a2) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_14089cab0(struct s_140066b50_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    v1 = a2;
    if ((uint8_t)sub_14044d3a0(a1, v1) != 0) {
        v2 = sub_140066b50(a1, v1);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_14089caf0(struct s_1401ff310_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if ((uint8_t)sub_1401ff310(a1, 0x500ccbdf) != 0) {
        v1 = sub_1402648b0(a1, 0x500ccbdf);
        if ((uint32_t)v1 == a2) {
            return 1;
        }
    }
    return 0;
}
