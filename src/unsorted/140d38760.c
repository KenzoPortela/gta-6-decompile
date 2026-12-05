#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d38760.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c20.h"
#include "unsorted/140080b90.h"
#include "unsorted/140080df0.h"
#include "unsorted/140090e10.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/1402ee070.h"
#include "unsorted/140358c00.h"
#include "unsorted/140430870.h"
#include "unsorted/1446929b0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e72170.h"
#include "unsorted/144e92640.h"
#include "unsorted/144eda820.h"
#include "unsorted/144ef6110.h"
#include "unsorted/144ef6ee0.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/144f81f90.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fe0120.h"
#include "unsorted/14501bf10.h"
#include "unsorted/1450e52e0.h"
#include "unsorted/1451d0260.h"
#include "unsorted/145311f50.h"

int32_t sub_140d38760(struct s_140d38760_0 *a1, struct s_144fe0120_1 *a2, uint64_t a3, void *a4)
{
    uint32_t v1, v3, v7, v13, v24, v27, v28, v31;
    uint64_t v2, v5, v10, v22, v25, v33, v35;
    struct s_140d38760_32 *v4;
    struct s_140d38760_39 *v6;
    struct s_140d38760_33 *v8;
    uint8_t v9, v14, v18, v19, v30;
    struct s_140d38760_40 *v11;
    struct s_140d38760_34 *v12;
    struct s_140d38760_35 *v15;
    struct s_140d38760_36 *v16;
    int32_t v17, v23;
    struct s_140d38760_38 *v20, *v29;
    void *v21, *v32;
    struct s_140d38760_37 *v26;
    bool v34;
    struct s_1451d0260_0 *v36;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)((void *)a1 + 16 + (v2 << 4) + 8);
        if (v4 != NULL) {
            if (!((a3 >> 22) & 1)) {
                if ((uint8_t)sub_144e23920(v4->f0x9c_32) != 0) goto L_b44;
            }
            if ((a3 >> 9) & 1) {
                if ((uint8_t)sub_144e72540(v4->f0x9c_32) != 0) goto L_b44;
            }
            if (!((a3 >> 14) & 1) || (v4->f0xe8_32 & 0x380000) != 0x180000) {
                if ((a3 >> 8) & 1) {
                    if ((uint8_t)sub_144e72540(v4->f0x9c_32) == 0) goto L_b44;
                }
                if (((uint8_t)a3 & 1) != 0) {
                    if ((uint8_t)sub_1400825f0(v4) == 0) goto L_b44;
                    v5 = __clobbered_r9;
                } else {
                    v5 = (uint64_t)a4;
                }
                if ((a3 >> 25) & 1) {
                    v6 = (struct s_140d38760_39 *)sub_144ef6110(v4->f0x9c_32);
                    if (v6 == NULL) goto L_b44;
                    if (sub_144f81f90(v6->f0x128_32) == 0) goto L_b44;
                    v5 = __clobbered_r9;
                }
                v7 = v4->f0x9c_32;
                v8 = (struct s_140d38760_33 *)sub_144fa1860(v7);
                if (v8 == NULL) {
                    v9 = 0;
                } else {
                    v9 = v8->f0xe42_8 >> 7;
                }
                if (!((a3 >> 17) & 1) || v9 != 0) {
                    if ((a3 >> 18) & 1) {
                        v10 = sub_144f3aef0(v7);
                        if (v10 != 0) {
                            if ((uint32_t)sub_1450e52e0(v10 + 16, 35) != 0) goto L_b44;
                        }
                    }
                    if ((a3 >> 13) & 1) {
                        v11 = (struct s_140d38760_40 *)sub_144ef6110(v4->f0x9c_32);
                        if ((uint8_t)sub_1400825f0(v4) != 0) {
                            v5 = __clobbered_r9;
                        } else {
                            if (v11 == NULL) goto L_b44;
                            if (sub_144f81f90(v11->f0x128_32) == 0) goto L_b44;
                            v5 = __clobbered_r9;
                        }
                    }
                    if (((uint8_t)a3 & 8) != 0) {
                        if ((uint8_t)sub_144efae10(v4->f0x9c_32) == 0) goto L_b44;
                        v5 = __clobbered_r9;
                    }
                    if ((a3 & 0x800001060) != 0) {
                        v12 = (struct s_140d38760_34 *)sub_144dd7540(v4->f0x9c_32);
                        if (((uint8_t)a3 & 0x20) != 0) {
                            if (v12 == NULL) goto L_b44;
                            if ((uint8_t)sub_14501bf10(v12) == 0) goto L_b44;
                        } else if (v12 == NULL) {
                            if ((a3 >> 12) & 1) goto L_b44;
                            goto L_b22;
                        }
                        v13 = v12->f0x10_32;
                        if (((uint8_t)v13 & 0x20) == 0) {
                            v14 = (v12->f0x8e8_64 != 0) & (uint8_t)(v13 >> 11);
                        } else {
                            v14 = 1;
                            if (v12->f0x898_64 == 0) {
                                v14 = (v12->f0x8e8_64 != 0) & (uint8_t)(v13 >> 11);
                            }
                        }
                        if (((uint8_t)a3 & 0x40) != 0 && v14 != 0) goto L_b44;
                        if ((a3 >> 12) & 1) {
                            if (!((v13 >> 11) & 1)) goto L_b44;
                            if (v12->f0x8e8_64 == 0) goto L_b44;
                        }
                    }
                L_b22:
                    if ((v4->f0xed_8 & 1) == 0) {
                        v15 = (struct s_140d38760_35 *)sub_144eda820(v4->f0x9c_32);
                        if (v15 == NULL || (v15->f0x41_8 & 0x20) == 0) {
                            if (!((a3 >> 23) & 1)) {
                                if ((uint8_t)sub_140430870(v4, (uint8_t)((uint32_t)(uint16_t)a3 >> 15), (uint8_t)(((uint32_t)a3 >> 19) & 1), 0, 1, 0) == 0) goto L_b44;
                                v5 = __clobbered_r9;
                            }
                            if ((uint8_t)sub_144fe0120(v4, a2, 1, (v5 & 0xffffffffffffff00) | 1, 1, 1) == 0) {
                                v16 = (struct s_140d38760_36 *)sub_144da10f0(v4->f0x9c_32);
                                v17 = v16->f0x1a4_32;
                                if (v17 < 1) {
                                    v18 = 0;
                                    v19 = 0;
                                    v20 = NULL;
                                } else {
                                    v21 = (void *)v16 + 424;
                                    v22 = (uint32_t)v17;
                                    for (;;) {
                                        v23 = *(uint32_u *)(v21 + 4);
                                        if (((uint32_t)v23 & 0x7fffffff) == 0x6f175677) break;
                                        if (v22 == 1) {
                                            v18 = 0;
                                            v19 = 0;
                                            v20 = NULL;
                                            goto L_b38;
                                        }
                                        v21 = v21 + 16;
                                        v22 = v22 - 1;
                                    }
                                    if (v23 < 0) {
                                        v18 = 0;
                                        v19 = 0;
                                        v20 = NULL;
                                    } else {
                                        v24 = *(uint32_u *)(v21 + 8);
                                        v25 = (uint64_t)v24 & 0x1ffff;
                                        if (v25 == 0x1ffff) {
                                            v18 = 0;
                                            v19 = 0;
                                            v20 = NULL;
                                        } else {
                                            v26 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3));
                                            if (v26 == NULL) {
                                                v18 = 0;
                                                v19 = 0;
                                                v20 = NULL;
                                            } else {
                                                v27 = v26->f0x30_32;
                                                v28 = *(uint32_u *)(v26->f0x28_64 + (v25 << 2));
                                                v29 = (struct s_140d38760_38 *)(v26->f0x8_32 * (uint32_t)v25 + v26->f0x0_64);
                                                v20 = (((v24 >> 22) ^ ((v28 >> 17) & 0x3ff)) | ((v28 & v27) ^ v27)) == 0 ? v29 : NULL;
                                                v30 = (void *)v20 == a2;
                                                if (((v20 == NULL) | v30 | ((int8_t)a3 > -1)) == 0) {
                                                    if (v20->f0x30_8 != 3) {
                                                        v18 = 0;
                                                        v19 = 0;
                                                        v20 = v29;
                                                    } else {
                                                        v18 = (uint8_t)sub_144fe0120(v20, a2, 1, ((uint64_t)v26 & 0xffffffffffffff00) | 1, 1, 1);
                                                        v19 = 0;
                                                        v20 = v29;
                                                    }
                                                } else {
                                                    v18 = 0;
                                                    v19 = v30;
                                                }
                                            }
                                        }
                                    }
                                }
                            L_b38:
                                v31 = v3;
                                v32 = a4 + (int64_t)(int32_t)v3 * 24;
                                *(uint8_t *)(v32 + 16) = v18;
                                if (((uint32_t)a3 & 0x8000800) != 0) {
                                    v33 = sub_144e92640((void *)v16 + 288, 398);
                                    if ((uint32_t)v33 == -1) {
                                        v34 = (a3 >> 27) & 1;
                                    } else if ((uint8_t)sub_1400824e0(v4->f0x9c_32, ((uint32_t)(int8_t)v33 & 0xffffff00) | (uint8_t)v33) == 0) {
                                        v34 = (a3 >> 27) & 1;
                                    } else {
                                        v34 = (a3 >> 11) & 1;
                                    }
                                    if (v34) {
                                        v3 = v31;
                                        goto L_b46;
                                    }
                                }
                                if ((a3 >> 12) & 1) {
                                    v35 = sub_144e92640((void *)v16 + 288, 399);
                                    if ((uint32_t)v35 != -1) {
                                        if ((uint8_t)sub_1446929b0(((uint32_t)(int8_t)v35 & 0xffffff00) | (uint8_t)v35) != 0) {
                                            v3 = v31;
                                            goto L_b46;
                                        }
                                    }
                                }
                                if ((v19 | v18) == 0) {
                                    if (!((a3 >> 10) & 1)) {
                                        v3 = v31;
                                        goto L_b46;
                                    }
                                    v36 = (struct s_1451d0260_0 *)sub_145311f50(v4->f0x9c_32);
                                    if (v36 == NULL) {
                                        v3 = v31;
                                        goto L_b46;
                                    }
                                    if (sub_1451d0260(v36, a2) == 0) {
                                        v3 = v31;
                                        goto L_b46;
                                    }
                                }
                                if (((uint8_t)a3 & 4) != 0) {
                                    if ((uint8_t)sub_140082c10(v4->f0x9c_32, v20, (uint8_t)(((uint32_t)a3 >> 26) & 1)) == 0) {
                                        if (!((a3 >> 16) & 1)) {
                                            v3 = v3;
                                            goto L_b46;
                                        }
                                        if ((uint8_t)sub_140082520(v4, a2) == 0) {
                                            v3 = v31;
                                            goto L_b46;
                                        }
                                    }
                                }
                                *(ptr_u *)v32 = v4;
                                *(ptr_u *)(v32 + 8) = v20;
                                v3 = v3 + 1;
                                goto L_b46;
                            }
                        }
                    }
                }
            }
        L_b44:
            v3 = v3;
        }
    L_b46:
        v2 = v2 + 1;
        if (v2 == (v1 < 64 ? v1 : 64)) break;
    }
    return v3;
}
