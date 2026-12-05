#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140115ab0.h"
#include "unsorted/140004330.h"
#include "unsorted/140007b80.h"
#include "unsorted/14004bc60.h"
#include "unsorted/140057650.h"
#include "unsorted/140080df0.h"
#include "unsorted/140087040.h"
#include "unsorted/1400f2190.h"
#include "unsorted/140107ca0.h"
#include "unsorted/14036e810.h"
#include "unsorted/14044fdf0.h"
#include "unsorted/141ded1f0.h"
#include "unsorted/144064ab0.h"
#include "unsorted/144efce80.h"
#include "unsorted/14553b9c0.h"
#include "unsorted/1455c9180.h"

void class_14659e650::vf3(struct s_140115ab0_1 *a2, uint64_t a3)
{
    struct class_14659e650 *self = this;
    uint16_t v1, v3, v45, v55;
    struct s_140115ab0_33 *v2;
    uint32_t v4, v34, v51, v61;
    uint8_t v5, v36, v38;
    uint64_t v6, v10, v12, v13, v17, v20, v22, v24, v26, v28, v29, v30, v37, v42, v47, v49, v52, v57,
        v59;
    struct s_140115ab0_34 *v7;
    int32_t v8, v15, v25;
    int64_t v9, v16, v43;
    struct s_140115ab0_47 *v11;
    struct s_140115ab0_35 *v14, *v23, *v44;
    struct s_140115ab0_46 *v18;
    void *v19, *v40, *v50, *v53, *v60, *v62;
    struct s_144efce80_2 *v21;
    struct s_140115ab0_37 *v27;
    struct s_140115ab0_38 *v31;
    struct s_140115ab0_39 *v32, *v35;
    struct s_140115ab0_40 *v33;
    struct s_140115ab0_41 *v39;
    struct s_144064d70_0 *v41;
    struct s_140115ab0_44 *v46, *v48, *v56, *v58;
    struct s_140115ab0_45 *v54, *v63;
    uint8_t local_218[64];
    uint8_t local_1d8[72];
    uint64_t local_190;
    uint64_t local_188;
    uint8_t local_180[42];
    uint8_t local_150[268];

    v1 = self->f0x74_16;
    *(uint64_u *)&local_218[56] = a3;
    if (v1 != 0) {
        v2 = (struct s_140115ab0_33 *)sub_14044fdf0(a2, ((void *)(&g_14677967d)));
        if (v2 == NULL) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v2->f0x10_8;
            if (v5 > 3) {
                v3 = 0;
                v4 = 0;
            } else {
                switch ((uint64_t)v5) {
                case 0:
                    sub_144064ae0(((struct s_14025a090_1 *)(local_150)), ((void *)(v2->f0x8_64)));
                    v3 = *(uint16_u *)local_150;
                    v4 = (uint32_t)*(uint16_u *)&local_150[2] << 16;
                    break;
                case 1:
                    v3 = v2->f0x8_16;
                    v4 = 0;
                    break;
                case 2:
                    v3 = f64_to_i64_trunc(as_f64(v2->f0x8_64));
                    v4 = 0;
                    break;
                case 3:
                    v3 = (uint32_t)v2->f0x8_8 ^ 1;
                    v4 = 0;
                    break;
                default:
                    __unreachable();
                }
            }
        }
        if ((uint8_t)sub_144064b70(self->f0x74_16, self->f0x76_16, v3 | v4) == 0) {
            return;
        }
    }
    v6 = *(uint64_u *)&local_218[56];
    sub_141ded1f0(self, v6, 0x4049095c, a2);
    *(uint32_u *)&local_150[128] = 0;
    *(uint32_u *)&local_150[264] = 0;
    sub_14553b9c0(((struct s_143446540_2 *)(local_150)), self, v6);
    v7 = (struct s_140115ab0_34 *)a2->f0x48_64;
    *(ptr_u *)local_1d8 = v7;
    if (v7 == NULL) {
        if ((a2->f0x1a_8 & 8) != 0) {
            v8 = *(uint32_u *)&local_150[128];
            if (v8 >= 1) {
                v9 = v8;
                for (;;) {
                    v10 = (uint64_t)local_218 + (v9 << 3);
                    v11 = ((struct s_140080e00_33 *)(*(ptr_u *)(v10 + 328)));
                    if (v11->f0x28_16 == 0) goto continue_b64;
                    v12 = *(uint64_u *)(v10 + 192);
                    v13 = 0;
                    do {
                        sub_144064ba0(a2, ((struct class_14659e760 *)(*(uint64_u *)(v11->f0x20_64 + (v13 << 3)))), v12);
                        v13 = v13 + 1;
                    } while (v13 < v11->f0x28_16);
                continue_b64:
                    if (v9 > 1) {
                        v9 = v9 - 1;
                    } else {
                        break;
                    }
                }
            }
        } else {
            v14 = ((struct s_140115ab0_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696)));
            if ((*(uint8_t *)((v14 != NULL ? (uint64_t)v14 : *(uint64_u *)&g_14abcd240 + 104) + 17) & 0x10) != 0) {
                v15 = *(uint32_u *)&local_150[128];
                if (v15 >= 1) {
                    v16 = v15;
                    for (;;) {
                        v17 = (uint64_t)local_218 + (v16 << 3);
                        v18 = ((struct s_140080e00_33 *)(*(ptr_u *)(v17 + 328)));
                        if (v18->f0x28_16 == 0) goto continue_b58;
                        v19 = *(ptr_u *)(v17 + 192);
                        v20 = 0;
                        do {
                            v21 = ((struct class_14659e760 *)(*(ptr_u *)(v18->f0x20_64 + (v20 << 3))));
                            ((struct class_14659ef10 *)((struct class_14659ef10 *)local_180))->ctor();
                            *(ptr_u *)local_180 = (void *)&g_1465a0890;
                            *(uint16_u *)&local_180[40] = 0;
                            class_1465a0890__vf71((struct class_1465a0890 *)local_180, v19, v21);
                            v20 = v20 + 1;
                        } while (v20 < v18->f0x28_16);
                    continue_b58:
                        if (v16 > 1) {
                            v16 = v16 - 1;
                        } else {
                            break;
                        }
                    }
                }
            }
        }
    } else {
        local_188 = (uint64_t)v7;
        local_190 = 0;
        *(ptr_u *)&local_1d8[16] = self;
        v22 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
        v23 = ((struct s_140115ab0_35 *)(*(ptr_u *)v22));
        v24 = *(uint64_u *)((v23 != NULL ? (uint64_t)v23 : *(uint64_u *)&g_14abcd240 + 104) + 16);
        *(uint64_u *)&local_1d8[56] = v24;
        if (((uint8_t)v24 & 0x40) != 0) {
            do {
                v7->f0x1a_8 = v7->f0x1a_8 & 0xfb;
                v7 = (struct s_140115ab0_34 *)v7->f0x30_64;
            } while (v7 != NULL);
        }
        v25 = *(uint32_u *)&local_150[128];
        if (v25 >= 1) {
            *(ptr_u *)&local_1d8[24] = a2;
            *(uint64_u *)&local_1d8[48] = v22;
            v26 = v25;
            do {
                v27 = ((struct s_140080e00_33 *)(*(ptr_u *)(local_218 + (v26 << 3) + 328)));
                *(uint64_u *)&local_1d8[8] = v26;
                if (v27->f0x28_16 == 0) goto continue_b28;
                v28 = *(uint64_u *)&local_1d8[8];
                *(ptr_u *)&local_1d8[40] = v27;
                v29 = *(uint64_u *)(local_218 + (v28 << 3) + 192);
                *(uint64_u *)&local_1d8[32] = v29;
                v30 = 0;
                do {
                    v31 = ((struct class_14659e760 *)(*(ptr_u *)(v27->f0x20_64 + (v30 << 3))));
                    if ((uint8_t)sub_144064ba0(a2, v31, v29) != 0) goto continue_b27;
                    v32 = ((struct s_140115ab0_39 *)(*(ptr_u *)local_1d8));
                    *(ptr_u *)local_180 = v32;
                    v33 = (struct s_140115ab0_40 *)v31->f0x8_64;
                    v34 = v33->f0x18_32;
                    *(ptr_u *)&local_1d8[64] = v33;
                    v35 = v32;
                    v36 = 0;
                    while (v35->f0x20_32 != v34) {
                        v37 = sub_1455c9180(local_180, &local_188, &local_190);
                        v35 = ((struct s_140115ab0_39 *)(*(ptr_u *)local_180));
                        v38 = v36 | (uint8_t)v37;
                        if (((v35 == v32) & v38) == 1) {
                            sub_1455c9180(local_1d8, &local_188, &local_190);
                            a2 = ((struct s_140115ab0_1 *)(*(ptr_u *)&local_1d8[24]));
                            v27 = ((struct s_140080e00_33 *)(*(ptr_u *)&local_1d8[40]));
                            v29 = *(uint64_u *)&local_1d8[32];
                            v39 = ((struct s_140004330_32 *)(*(ptr_u *)*(uint64_u *)&local_1d8[48]));
                            if ((*(uint8_t *)((v39 != NULL ? (uint64_t)v39 : *(uint64_u *)&g_14abcd240 + 104) + 17) & 0x10) == 0) goto continue_b27;
                            ((struct class_14659ef10 *)((struct class_14659ef10 *)local_180))->ctor();
                            v40 = *(ptr_u *)&local_218[56];
                            *(ptr_u *)local_180 = (void *)&g_1465a0890;
                            *(uint16_u *)&local_180[40] = 0;
                            class_1465a0890__vf71((struct class_1465a0890 *)local_180, v40, v31);
                            goto continue_b27;
                        }
                        v36 = v38;
                    }
                    v29 = *(uint64_u *)&local_1d8[32];
                    v41 = ((struct s_144064d70_0 *)(*(ptr_u *)&local_1d8[16]));
                    v42 = *(uint64_u *)(*(uint64_u *)&local_1d8[64] + 16) + v29;
                    sub_144064d70(v41, v29, 0xb13f2c2f, v35, ((uint64_t)(v31)), v42);
                    VCALL(v31, 2)(v31, v35, v29);
                    sub_144064d70(v41, v29, 0x49e5d899, v35, ((uint64_t)(v31)), v42);
                    if ((*(uint8_t *)&local_1d8[56] & 0x40) != 0) {
                        v35->f0x1a_8 = v35->f0x1a_8 | 4;
                    }
                    sub_1455c9180(local_1d8, &local_188, &local_190);
                    v27 = ((struct s_140080e00_33 *)(*(ptr_u *)&local_1d8[40]));
                    a2 = ((struct s_140115ab0_1 *)(*(ptr_u *)&local_1d8[24]));
                continue_b27:
                    v30 = v30 + 1;
                } while (v30 < v27->f0x28_16);
            continue_b28:
                v43 = *(uint64_u *)&local_1d8[8];
                v26 = v43 - 1;
            } while (v43 > 1);
        }
        self = ((struct class_14659e650 *)(*(ptr_u *)&local_1d8[16]));
    }
    v44 = ((struct s_140115ab0_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696)));
    if ((*(uint8_t *)((v44 != NULL ? (uint64_t)v44 : *(uint64_u *)&g_14abcd240 + 104) + 20) & 2) != 0) {
        return;
    }
    if ((*(uint8_t *)(*(uint64_u *)&local_150[136] + 122) & 2) == 0) {
        return;
    }
    if (*(uint64_u *)&local_218[56] == 0) {
        for (;;) {
            v45 = self->f0x60_16;
            if (v45 == 0) goto continue_b49;
            v46 = (struct s_140115ab0_44 *)self->f0x58_64;
            v47 = v45;
            v48 = v46;
            do {
                v49 = v47 >> 1;
                v50 = ((char *)((void *)v48)) + (v49 << 4);
                v51 = *(uint32_u *)v50;
                v47 = v51 > 0xa5434113 ? v49 : ~v49 + v47;
                v48 = (struct s_140115ab0_44 *)(v51 < 0xa5434114 ? (uint64_t)v50 + 16 : (uint64_t)v48);
            } while ((int64_t)v47 > 0);
            v52 = (uint32_t)v45 << 4;
            v53 = ((char *)((void *)v46)) + v52;
            if (v48 == v53 || v48->f0x0_32 != 0xa5434114) goto continue_b49;
            v54 = (struct s_140115ab0_45 *)v48->f0x8_64;
            if (v54 != NULL) {
                ((fn_t)v54->f0x8_64)(v52, v53, v47, v49);
            }
        continue_b49:
            self = (struct class_14659e650 *)self->f0x8_64;
            if (self == NULL) {
                return;
            }
        }
    }
    do {
        v55 = self->f0x60_16;
        if (v55 == 0) goto continue_b40;
        v56 = (struct s_140115ab0_44 *)self->f0x58_64;
        v57 = v55;
        v58 = v56;
        do {
            v59 = v57 >> 1;
            v60 = ((char *)((void *)v58)) + (v59 << 4);
            v61 = *(uint32_u *)v60;
            v57 = v61 > 0xa5434113 ? v59 : ~v59 + v57;
            v58 = (struct s_140115ab0_44 *)(v61 < 0xa5434114 ? (uint64_t)v60 + 16 : (uint64_t)v58);
        } while ((int64_t)v57 > 0);
        v62 = ((char *)((void *)v56)) + ((uint32_t)v55 << 4);
        if (v58 == v62 || v58->f0x0_32 != 0xa5434114) goto continue_b40;
        v63 = (struct s_140115ab0_45 *)v58->f0x8_64;
        if (v63 != NULL) {
            ((fn_t)v63->f0x8_64)(*(uint64_u *)&local_218[56], v62, v57, v59);
        }
    continue_b40:
        self = (struct class_14659e650 *)self->f0x8_64;
    } while (self != NULL);
    return;
}
