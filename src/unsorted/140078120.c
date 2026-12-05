#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140078120.h"
#include "unsorted/140014c20.h"
#include "unsorted/140077f80.h"
#include "unsorted/1400925e0.h"
#include "unsorted/1443a6b40.h"
#include "unsorted/144d9fb90.h"
#include "unsorted/144e641f0.h"

void class_1465f4fc0__vf5(struct class_1465f4fc0 *self)
{
    uint32_t v1, v10, v11, v12, v14, v15, v16, v18, v20, v22, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v35, v37, v38, v40, v41, v42, v43, v45, v46, v53, v54;
    int32_t v2, v5, v50, v52;
    void *v3, *v4, *v6, *v7, *v19, *v21, *v39, *v44, *v47, *v48, *v51;
    uint64_t v8, v9, v13, v23, v34;
    struct s_140078120_32 *v17;
    bool v36;
    int64_t v49;
    uint64_t local_50;
    uint8_t local_48[8];

    v1 = self->f0x2000_32;
    if (v1 == 2) {
        return;
    }
    v2 = self->f0x1ff8_32;
    v3 = (void *)self + (int64_t)v2 * 72;
    v4 = v3 + 8040;
    v5 = *(uint32_u *)v4;
    v6 = v3 + 8080;
    if (*(uint32_u *)v6 != 0 || *(uint32_u *)(v3 + 8068) < *(uint32_u *)(v3 + 8064)) {
        if (self->f0x2019_8 != 1) {
            v7 = v3 + 8092;
            if (*(uint32_u *)v7 == 0) {
                sub_1443a73e0((uint32_t)v5);
                *(uint32_u *)v7 = 2;
                return;
            }
            self->f0x2018_8 = ((v1 ^ 1) | (v2 ^ self->f0x1ffc_32)) != 0;
            if (v5 == -1) {
                return;
            }
            v8 = (int64_t)v5 << 6;
            v9 = *(uint64_u *)&g_149ae9908 + v8;
            v10 = *(uint32_u *)v9;
            v11 = (*(uint32_u *)(v9 + 36) & 0x1f) << 8;
            v12 = (v10 >> 19) & 0x1f00;
            if (v12 >= v11) {
                if (v12 > v11) {
                    v13 = v12 - v11;
                } else {
                    if (*(int32_u *)(v9 + 4) < 0) {
                        return;
                    }
                    v14 = (v10 >> 14) & 0x1f00;
                    v13 = v14;
                }
            } else {
                v15 = ((v10 >> 14) & 0x1f00) - v11 + v12;
                v13 = v15;
            }
            if ((uint32_t)v13 == 0) {
                return;
            }
            v16 = self->f0x1c_32;
            v17 = (struct s_140078120_32 *)sub_144d9fb90(self->f0x44_32, self->f0x48_64, 0);
            if (v17 == NULL) {
                v18 = 0;
            } else {
                v18 = v17->f0x8_32;
            }
            if (v16 - v18 <= (uint32_t)v13) {
                return;
            }
            v19 = v3 + 8088;
            *(uint32_u *)v19 = v11;
            v20 = *(uint32_u *)(v3 + 8060);
            v21 = v3 + 8068;
            v22 = *(uint32_u *)v21;
            if (v20 <= v22) {
                v23 = v11;
                v24 = 0;
            } else {
                v25 = (v20 - v22) << 1;
                v26 = (uint32_t)v13 < v25 ? (uint32_t)v13 : v25;
                if (v26 + v11 < 5889) {
                    v27 = v26;
                    v23 = v11;
                    v24 = 0;
                } else {
                    *(uint32_u *)v19 = 0;
                    v28 = 5888 - v11;
                    v27 = v26 - v28;
                    v23 = 0;
                    v13 = (uint32_t)v13 - v28;
                    v24 = v28;
                }
                if (v27 != 0) {
                    v29 = (uint32_t)v23 + v27;
                    *(uint32_u *)v19 = v29;
                    v13 = (uint32_t)v13 - v27;
                    v23 = v29;
                    v24 = v24 + v27;
                }
            }
            if ((uint32_t)v13 == 0) {
                v30 = v22;
            } else {
                v31 = *(uint32_u *)v6;
                local_50 = (uint64_t)self + 16;
                v32 = (v24 >> 1) + v22;
                if ((uint32_t)(v23 + v13) < 5889) {
                    v33 = v32;
                    v34 = v31;
                    v30 = v22;
                } else {
                    v35 = *(uint32_u *)(v3 + 8064);
                    v36 = v31 != 0;
                    if (v36 || v35 > v32) {
                        v37 = 5888 - (uint32_t)v23;
                        if (v36 || (v37 >> 1) + v32 <= v35) {
                            v38 = v37;
                        } else {
                            v38 = (v35 - v32) << 1;
                        }
                        v39 = (void *)ApuMapApuAddress(*(uint32_u *)(*(uint64_u *)&g_149ae9908 + v8 + 28), v31, (uint32_t)v5, self);
                        if (v39 != NULL) {
                            sub_144e64f00(local_50, v39 + *(uint32_u *)v19, v38, 0, 1);
                        }
                        *(uint32_u *)v19 = 0;
                        v40 = v24 + v37;
                        v41 = *(uint32_u *)v21;
                        if ((uint32_t)v13 == v37) {
                            v24 = v40;
                            v30 = v41;
                            goto L_b50;
                        }
                        v33 = (v40 >> 1) + v41;
                        v34 = *(uint32_u *)v6;
                        v13 = (uint32_t)v13 - v37;
                        v24 = v40;
                        v30 = v41;
                    } else {
                        v33 = v32;
                        v34 = 0;
                        v30 = v22;
                    }
                }
                v42 = *(uint32_u *)(v3 + 8064);
                if (((v42 <= v33) & ((uint32_t)v34 == 0)) == 0) {
                    v43 = v13;
                    if ((uint32_t)v34 == 0 && ((uint32_t)v13 >> 1) + v33 > v42) {
                        v43 = (v42 - v33) << 1;
                    }
                    v44 = (void *)ApuMapApuAddress(*(uint32_u *)(*(uint64_u *)&g_149ae9908 + v8 + 28), v34, (uint32_t)v5, self);
                    if (v44 == NULL) {
                        v45 = (uint32_t)v13 + *(uint32_u *)v19;
                        *(uint32_u *)v19 = v45 < 5888 ? v45 : 0;
                        v24 = v24 + (uint32_t)v13;
                        v30 = *(uint32_u *)v21;
                    } else {
                        sub_144e64f00(local_50, v44 + *(uint32_u *)v19, v43, 0, 1);
                        v46 = (uint32_t)v13 + *(uint32_u *)v19;
                        *(uint32_u *)v19 = v46 < 5888 ? v46 : 0;
                        v24 = v24 + (uint32_t)v13;
                        v30 = *(uint32_u *)v21;
                    }
                }
            }
        L_b50:
            *(uint32_u *)v21 = (v24 >> 1) / self->f0x2004_32 + v30;
            v47 = v3 + 8104;
            *(uint32_u *)v47 = *(uint32_u *)v47 + v24;
            self->f0x2024_32 = 0;
            *(uint32_u *)local_48 = v5;
            *(uint32_u *)&local_48[4] = v24 >> 8;
            v48 = *(ptr_u *)&g_149ae98b8;
            VCALL(v48, 2)(v48, 18, 0xf1f1f1f1, 0xffffffff, local_48, 0);
            return;
        }
    }
    self->f0x2019_8 = 0;
    if (v5 == -1) {
        v49 = 0xffffffff;
    } else {
        v50 = *(uint32_u *)((void *)self + 8040 + (uint64_t)((uint32_t)~v2 & 1) * 72);
        if (v50 == -1) {
            v49 = (uint32_t)v5;
        } else {
            v51 = *(ptr_u *)&g_149ae9938;
            memcpy(*(uint64_u *)(v51 + ((int64_t)v50 << 5) + 8), *(uint64_u *)(v51 + ((int64_t)v5 << 5) + 8), 512);
            v49 = *(uint32_u *)v4;
        }
    }
    sub_1400925e0(v49);
    *(uint32_u *)(v3 + 8092) = 0;
    *(uint32_u *)v4 = 0xffffffff;
    v52 = self->f0x2014_32;
    if (v52 >= 1) {
        self->f0x2014_32 = v52 - 1;
        v53 = self->f0x2000_32;
        if (((v53 == 2) | ((v52 == 1) | self->f0x2019_8)) == 0) {
            v54 = ~self->f0x1ff8_32 & 1;
            self->f0x1ff8_32 = v54;
            self->f0x2018_8 = ((v53 ^ 1) | (v54 ^ self->f0x1ffc_32)) != 0;
            return;
        }
    }
    self->f0x2000_32 = 2;
    self->f0x1ff8_64 = 0;
    self->f0x2018_8 = 1;
    return;
}
