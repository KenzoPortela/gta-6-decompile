#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411b0bd0.h"
#include "unsorted/140006c10.h"
#include "unsorted/140014c20.h"
#include "unsorted/1400552e0.h"
#include "unsorted/1400b4580.h"
#include "unsorted/140126e10.h"
#include "unsorted/140126f60.h"
#include "unsorted/1401cb460.h"
#include "unsorted/140253860.h"
#include "unsorted/14086eb70.h"
#include "unsorted/140bb1340.h"
#include "unsorted/140bb1390.h"
#include "unsorted/140d6ae60.h"
#include "unsorted/140e0f680.h"
#include "unsorted/14245b170.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144e7e0f0.h"
#include "unsorted/144f86e10.h"
#include "unsorted/144fc2180.h"
#include "unsorted/1453758b0.h"

int8_t class_1461da120::vf22(struct s_1411b0bd0_1 *a2)
{
    struct class_1461da120 *self = this;
    uint64_t v1, v3, v7, v9, v14, v20, v22, v24, v32, v34, v39, v41, v43, v45, v46, v48, v52, v54, v57,
        v58, v61, v63, v64, v66, v70, v72, v73, v75;
    struct s_1411b0bd0_32 *v2;
    double v4, v5, v6;
    struct s_144e7e0f0_0 *v8;
    struct s_1411b0bd0_35 *v10;
    uint32_t v11, v12, v13, v15, v17, v18, v19, v21, v26, v27, v28, v29, v31, v33, v36, v37, v38, v40,
        v47, v50, v51, v53, v65, v68, v69, v74;
    void *v16, *v30, *v35, *v49, *v67, *v76;
    struct s_144e7e0f0_0 *v23;
    struct s_1411b0bd0_36 *v25;
    struct s_144e7e0f0_0 *v42;
    struct s_1411b0bd0_37 *v44;
    struct s_140bb1390_0 *v55;
    struct s_140bb1390_1 *v56;
    struct s_140126e10_0 *v59;
    struct s_144e7e0f0_0 *v60;
    struct s_1411b0bd0_38 *v62;
    struct s_144e7e0f0_0 *v71;
    int32_t v77;
    uint8_t local_68[24];
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = a2->f0x18_64;
    if (v1 == 0) {
        return v1 != 0;
    }
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)self)) + 912)), 0.006666667f, 0);
    *(uint128_t *)&self->f0x2f0_64 = *(uint128_u *)(((char *)((void *)a2)) + 16);
    self->f0x300_64 = a2->f0x20_64;
    self->f0x358_32 = (uint32_t)sub_140126e10(((struct s_1400552e0_1 *)(*(uint64_u *)self->f0x78_64)));
    v2 = (struct s_1411b0bd0_32 *)a2->f0x30_64;
    *(uint128_t *)(((char *)((void *)self)) + 800) = *(uint128_u *)(((char *)((void *)a2)) + 40);
    if (v2 != NULL) {
        sub_144dd3330(((void *)(v2->f0xc_32)), &local_44);
        sub_144f86e10(((struct s_140004c80_0 *)(((char *)((void *)self)) + 592)), local_44);
        sub_144dd3330(((void *)(*(uint32_u *)(self->f0x328_64 + 20))), &local_48);
        sub_144f86e10(((struct s_140004c80_0 *)(((char *)((void *)self)) + 648)), local_48);
    }
    self->f0x3a3_32 = a2->f0x44_32;
    self->f0x3a7_8 = a2->f0x48_8;
    self->f0x3a8_8 = a2->f0x49_8;
    self->f0x3aa_8 = a2->f0x4a_8;
    self->f0x3ab_8 = (uint8_t)sub_14245b170(((struct s_1401cba40_2 *)(self->f0x2f0_64)));
    sub_144dd3330(((void *)(*(uint32_u *)(self->f0x2f8_64 + 12))), &local_4c);
    v3 = ((uint64_t)(sub_140e10050(local_4c)));
    if (v3 != 0) {
        v4 = (double)(int64_t)(uint64_t)*(uint32_u *)v3 * 0.001;
        self->f0x350_f64 = v4;
        v5 = a2->f0x38_f64;
        if (!(v5 > 0.0)) {
            v6 = v4 * (double)a2->f0x40_f32;
            self->f0x88_64 = as_u64(v6);
        } else if (v4 > v5) {
            v7 = as_u64(v5);
            self->f0x88_64 = v7;
        }
    }
    sub_1400b8000(local_68, ((void *)("RTT_%08X")), (uint32_t)sub_144e66270(*(uint32_u *)(self->f0x2f8_64 + 12)));
    v8 = (struct s_144e7e0f0_0 *)sub_144ddb100(2);
    v9 = sub_144fc21d0(local_68, 0);
    v10 = (struct s_1411b0bd0_35 *)sub_144e7e0f0(v8, (uint32_t)v9, 19);
    if (v10 != NULL) {
        self->f0x3a1_8 = 1;
        v11 = v10->f0x8_32;
        if (v11 != 0) {
            v12 = self->f0xbc_32;
            v13 = self->f0xb8_32;
            v14 = 0;
            v15 = v11;
            do {
                if (v12 != v13) {
                    v16 = (void *)self->f0xc0_64;
                    v17 = v13;
                } else {
                    v18 = (v13 < 2 ? 1 : v13 >> 1) + v13;
                    v16 = (void *)sub_144d9c140(4, (uint64_t)v18 << 3);
                    v19 = self->f0xbc_32;
                    if (v19 != 0) {
                        memcpy(v16, ((void *)(self->f0xc0_64)), (uint64_t)v19 << 3);
                    }
                    v20 = self->f0xc0_64;
                    if (v20 != 0) {
                        sub_144d9c130(v20);
                    }
                    self->f0xc0_64 = (uint64_t)v16;
                    self->f0xb8_32 = v18;
                    v12 = self->f0xbc_32;
                    v15 = v10->f0x8_32;
                    v17 = v18;
                }
                v21 = v12 + 1;
                self->f0xbc_32 = v21;
                v22 = v14 + 1;
                *(uint64_u *)(((char *)(v16)) + ((uint64_t)v12 << 3)) = *(uint64_u *)(((char *)((void *)v10)) + (v14 << 3) + 12);
                v12 = v21;
                v13 = v17;
                v14 = v22;
            } while (v14 < v15);
        }
    }
    sub_1400b8000(local_68, ((void *)("RTB_%08X")), (uint32_t)sub_144e66270(*(uint32_u *)(self->f0x2f8_64 + 12)));
    v23 = (struct s_144e7e0f0_0 *)sub_144ddb100(2);
    v24 = sub_144fc21d0(local_68, 0);
    v25 = (struct s_1411b0bd0_36 *)sub_144e7e0f0(v23, (uint32_t)v24, 19);
    if (v25 != NULL) {
        self->f0x3a2_8 = 1;
        v26 = v25->f0x8_32;
        v27 = self->f0xc8_32;
        if (v27 >= v26) {
            v28 = v26;
            v29 = v27;
        } else {
            v30 = (void *)sub_144d9c140(4, (uint64_t)v26 << 3);
            v31 = self->f0xcc_32;
            if (v31 != 0) {
                memcpy(v30, ((void *)(self->f0xd0_64)), (uint64_t)v31 << 3);
            }
            v32 = self->f0xd0_64;
            if (v32 != 0) {
                sub_144d9c130(v32);
            }
            self->f0xd0_64 = (uint64_t)v30;
            self->f0xc8_32 = v26;
            v28 = v25->f0x8_32;
            v29 = v26;
        }
        if (v28 != 0) {
            v33 = self->f0xcc_32;
            v34 = 0;
            do {
                if (v33 != v29) {
                    v35 = (void *)self->f0xd0_64;
                    v36 = v29;
                } else {
                    v37 = (v29 < 2 ? 1 : v29 >> 1) + v29;
                    v35 = (void *)sub_144d9c140(4, (uint64_t)v37 << 3);
                    v38 = self->f0xcc_32;
                    if (v38 != 0) {
                        memcpy(v35, ((void *)(self->f0xd0_64)), (uint64_t)v38 << 3);
                    }
                    v39 = self->f0xd0_64;
                    if (v39 != 0) {
                        sub_144d9c130(v39);
                    }
                    self->f0xd0_64 = (uint64_t)v35;
                    self->f0xc8_32 = v37;
                    v33 = self->f0xcc_32;
                    v28 = v25->f0x8_32;
                    v36 = v37;
                }
                v40 = v33 + 1;
                self->f0xcc_32 = v40;
                v41 = v34 + 1;
                *(uint64_u *)(((char *)(v35)) + ((uint64_t)v33 << 3)) = *(uint64_u *)(((char *)((void *)v25)) + (v34 << 3) + 12);
                v33 = v40;
                v29 = v36;
                v34 = v41;
            } while (v34 < v28);
        }
    }
    sub_1400b8000(local_68, ((void *)("RTMCI_%08X")), (uint32_t)sub_144e66270(*(uint32_u *)(self->f0x2f8_64 + 12)));
    v42 = (struct s_144e7e0f0_0 *)sub_144ddb100(2);
    v43 = sub_144fc21d0(local_68, 0);
    v44 = (struct s_1411b0bd0_37 *)sub_144e7e0f0(v42, (uint32_t)v43, 19);
    if (v44 != NULL) {
        if (v44->f0x8_32 != 0) {
            v45 = 0;
            do {
                v46 = *(uint64_u *)(((char *)((void *)v44)) + (v45 << 3) + 12);
                v47 = self->f0xdc_32;
                if (v47 != self->f0xd8_32) {
                    v48 = v47;
                    v49 = (void *)self->f0xe0_64;
                } else {
                    v50 = (v47 < 2 ? 1 : v47 >> 1) + v47;
                    v49 = (void *)sub_144d9c140(4, (uint64_t)v50 << 3);
                    v51 = self->f0xdc_32;
                    if (v51 != 0) {
                        memcpy(v49, ((void *)(self->f0xe0_64)), (uint64_t)v51 << 3);
                    }
                    v52 = self->f0xe0_64;
                    if (v52 != 0) {
                        sub_144d9c130(v52);
                    }
                    self->f0xe0_64 = (uint64_t)v49;
                    self->f0xd8_32 = v50;
                    v48 = self->f0xdc_32;
                }
                v45 = v45 + 1;
                self->f0xdc_32 = v48 + 1;
                *(uint64_u *)(((char *)(v49)) + ((uint64_t)(uint32_t)v48 << 3)) = v46;
            } while (v45 < v44->f0x8_32);
        }
    }
    sub_144dd3330(((void *)(*(uint32_u *)(self->f0x2f8_64 + 16))), &local_50);
    v53 = local_50;
    v54 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v53, 12)));
    v55 = ((struct s_14086eb70_0 *)(*(ptr_u *)&g_14ab5cdf8));
    v56 = (struct s_140bb1390_1 *)self->f0x2f0_64;
    v57 = self->f0x300_64;
    if (v57 == 0) {
        v57 = self->f0x2f8_64;
    }
    self->f0x308_64 = sub_140bb1340(v55, v56, v54, v57);
    v58 = self->f0x300_64;
    v59 = ((struct s_1400552e0_1 *)(*(ptr_u *)self->f0x78_64));
    if (v58 == 0) {
        v58 = self->f0x2f8_64;
    }
    self->f0x310_64 = sub_140d6ae60(v59, ((struct s_1401cba40_2 *)(self->f0x2f0_64)), v54, v58);
    sub_1400b8000(local_68, ((void *)("RTA_%08X")), (uint32_t)sub_144e66270(*(uint32_u *)(self->f0x2f8_64 + 12)));
    v60 = (struct s_144e7e0f0_0 *)sub_144ddb100(2);
    v61 = sub_144fc21d0(local_68, 0);
    v62 = (struct s_1411b0bd0_38 *)sub_144e7e0f0(v60, (uint32_t)v61, 19);
    if (v62 != NULL) {
        if (v62->f0x8_32 != 0) {
            v63 = 0;
            do {
                v64 = *(uint64_u *)(((char *)((void *)v62)) + (v63 << 3) + 12);
                v65 = self->f0xec_32;
                if (v65 != self->f0xe8_32) {
                    v66 = v65;
                    v67 = (void *)self->f0xf0_64;
                } else {
                    v68 = (v65 < 2 ? 1 : v65 >> 1) + v65;
                    v67 = (void *)sub_144d9c140(4, (uint64_t)v68 << 3);
                    v69 = self->f0xec_32;
                    if (v69 != 0) {
                        memcpy(v67, ((void *)(self->f0xf0_64)), (uint64_t)v69 << 3);
                    }
                    v70 = self->f0xf0_64;
                    if (v70 != 0) {
                        sub_144d9c130(v70);
                    }
                    self->f0xf0_64 = (uint64_t)v67;
                    self->f0xe8_32 = v68;
                    v66 = self->f0xec_32;
                }
                v63 = v63 + 1;
                self->f0xec_32 = v66 + 1;
                *(uint64_u *)(((char *)(v67)) + ((uint64_t)(uint32_t)v66 << 3)) = v64;
            } while (v63 < v62->f0x8_32);
        }
    }
    sub_1400b8000(local_68, ((void *)("RTDJ_%08X")), (uint32_t)sub_144e66270(*(uint32_u *)(self->f0x2f8_64 + 12)));
    v71 = (struct s_144e7e0f0_0 *)sub_144ddb100(2);
    v72 = sub_144fc21d0(local_68, 0);
    v73 = ((uint64_t)(sub_144e7e0f0(v71, (uint32_t)v72, 19)));
    if (v73 == 0) {
        return v1 != 0;
    }
    v74 = *(uint32_u *)(v73 + 8);
    if (v74 != 0) {
        v75 = 0;
        do {
            v76 = (void *)(v73 + (v75 << 3));
            v77 = *(uint32_u *)(((char *)(v76)) + 16);
            if (v77 > 1910037676) {
                if (v77 == 1910037677) {
                    self->f0x380_32 = *(uint32_u *)(((char *)(v76)) + 12);
                } else if (v77 == 2110693280) {
                    self->f0x37c_32 = *(uint32_u *)(((char *)(v76)) + 12);
                }
            } else if (v77 == 751231070) {
                self->f0x378_32 = *(uint32_u *)(((char *)(v76)) + 12);
            } else if (v77 == 1150715834) {
                self->f0x374_32 = *(uint32_u *)(((char *)(v76)) + 12);
            }
            v75 = v75 + 1;
        } while (v74 != v75);
    }
    if (self->f0x378_32 != -1) {
        if (self->f0x374_32 == -1) {
            self->f0x374_32 = 0;
        }
    }
    if (self->f0x37c_32 != -1) {
        if (self->f0x380_32 == -1) {
            self->f0x380_32 = f64_to_i64_trunc(self->f0x350_f64 * 1000.0);
        }
    }
    return v1 != 0;
}
