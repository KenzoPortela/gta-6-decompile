#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140bd20a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140018d40.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/1405618f0.h"
#include "unsorted/140668d50.h"
#include "unsorted/140803d40.h"
#include "unsorted/14092db00.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/140a61d90.h"
#include "unsorted/140bd27a0.h"
#include "unsorted/140bd27e0.h"
#include "unsorted/140bd2f80.h"
#include "unsorted/1410eabc0.h"
#include "unsorted/1412af1d0.h"
#include "unsorted/1424b70a0.h"
#include "unsorted/143854460.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e3fa30.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1450563d0.h"
#include "unsorted/145069f10.h"
#include "unsorted/1450a9db0.h"
#include "unsorted/1450e1d70.h"
#include "unsorted/1450e52e0.h"
#include "unsorted/1451540e0.h"
#include "unsorted/1452dd5f0.h"

int8_t class_1464f9470::vf4(struct s_14004dc20_0 *a2)
{
    struct class_1464f9470 *v1, *v5, *v7, *v9, *v10, *v16, *v18, *v40, *v63;
    bool v2, v17, v22, v33, v61;
    void *v3, *v8, *v12, *v34, *v42, *v45, *v57;
    uint32_t v4, v19, v23, v27, v28, v31, v41, v43, v44, v47, v48, v49, v51, v54, v58, v60;
    uint8_t v6, v29, v59, v68;
    uint64_t v11, v13, v14, v15, v20, v21, v25, v30, v32, v37, v38, v50, v52, v55, v64, v65, v66, v67;
    struct s_140bd20a0_32 *v24;
    struct s_140bd20a0_33 *v26;
    struct s_140bd20a0_35 *v35;
    struct s_140bd20a0_36 *v36;
    float v39, v62;
    uint128_t v46;
    struct s_140bd20a0_37 *v53;
    struct s_140bd20a0_34 *v56;

    v1 = (struct class_1464f9470 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = this->f0x15_8 == 0;
        return v2;
    }
    v3 = ((char *)((void *)v1)) + 156;
    v4 = *(uint32_u *)v3;
    v5 = (struct class_1464f9470 *)sub_144dd7510(v4);
    if (v5 == NULL) {
        v1 = v5;
        v2 = this->f0x15_8 == 0;
        return v2;
    }
    v6 = *(uint8_t *)(((char *)((void *)v5)) + 250) - 12;
    if (v6 < 3) {
        v1 = (struct class_1464f9470 *)(((uint64_t)v5 & 0xffffffffffffff00) | v6);
        v2 = this->f0x15_8 == 0;
        return v2;
    }
    v7 = (struct class_1464f9470 *)sub_14096fca0(*(uint32_u *)(((char *)((void *)v5)) + 104));
    if ((uint32_t)(uint64_t)v7 != 0) {
        v1 = v7;
        v2 = this->f0x15_8 == 0;
        return v2;
    }
    v8 = ((char *)((void *)v5)) + 156;
    v9 = (struct class_1464f9470 *)sub_144eb3780(*(uint32_u *)v8);
    if (v9 == NULL) {
        v1 = v9;
        v2 = this->f0x15_8 == 0;
        return v2;
    }
    v10 = (struct class_1464f9470 *)sub_140bd27e0(v1, ((struct s_1400016d0_33 *)(v5)));
    if ((uint32_t)(uint64_t)v10 == -1) {
        v1 = v10;
        v2 = this->f0x15_8 == 0;
        return v2;
    }
    v11 = sub_144da28f0(v4);
    v12 = ((char *)((void *)v9)) + 64;
    v13 = ((uint64_t)(sub_144eb37f0(v12)));
    v14 = sub_14092e600(((struct s_1400016d0_33 *)(v1)), 1, 0, 0);
    v15 = sub_14092e500(((struct s_1400016d0_33 *)(v5)), (uint32_t)(uint64_t)v10, 11);
    v16 = (struct class_1464f9470 *)sub_140bd27a0(((struct s_1400016d0_33 *)(v1)), ((struct s_1400016d0_33 *)(v5)), 0x93eaed9a);
    if ((uint8_t)(uint64_t)v16 == 0) {
        v1 = v16;
        v2 = this->f0x15_8 == 0;
        return v2;
    }
    v17 = v13 != (uint64_t)v1;
    if (((uint8_t)v11 | (uint8_t)v14) == 1 && (v17 | (uint8_t)v15) == 0) {
        v18 = (struct class_1464f9470 *)sub_140bd2f80(((struct s_1400016d0_33 *)(v1)), 0);
        if ((uint8_t)(uint64_t)v18 != 0) {
            v1 = v18;
            v2 = this->f0x15_8 == 0;
            return v2;
        }
    }
    v19 = *(uint32_u *)v3;
    v20 = sub_144ef6280(v19);
    if (v20 != 0) {
        if ((*(uint8_t *)(v20 + 84) & 4) != 0 || (*(uint8_t *)(v20 + 224) & 4) != 0) {
            v2 = this->f0x15_8 == 0;
            v1 = this;
            return v2;
        }
    }
    v21 = sub_144e6ea40(v19);
    v22 = v21 == 0;
    if (v22) {
        v23 = v19;
        v24 = NULL;
    } else {
        v24 = (struct s_140bd20a0_32 *)sub_144e6e9f0(((void *)(v21)));
        if ((uint8_t)sub_140066b50(v24, 0x88f5d200) != 0) {
            v2 = this->f0x15_8 == 0;
            v1 = this;
            return v2;
        }
        v23 = *(uint32_u *)v3;
    }
    if ((uint8_t)sub_144e3fa30(v23) != 0) {
        v2 = this->f0x15_8 == 0;
        v1 = this;
        return v2;
    }
    if ((uint8_t)v11 != 0) {
        if ((uint8_t)sub_1452dd5f0(v23, 0) != 0) {
            if ((uint8_t)sub_1424b70a0(v23) == 0) {
                v2 = this->f0x15_8 == 0;
                v1 = this;
                return v2;
            }
            v23 = *(uint32_u *)v3;
        }
    }
    v25 = sub_1450e1d70(v9, v1);
    v26 = (struct s_140bd20a0_33 *)sub_144dd7540(v23);
    if (v26 != NULL) {
        v27 = v26->f0x10_32;
        if ((v27 & 0x1800000) == 0x800000 || (v27 & 0x200000) != 0) {
            v2 = this->f0x15_8 == 0;
            v1 = this;
            return v2;
        }
        v28 = v26->f0x5f8_32;
        v29 = this->f0x15_8 == 0;
        if ((uint32_t)v25 != v28 && v28 != -1) {
            if ((v26->f0x38_32 & 0x80) != 0) {
                return v29;
            }
        }
    }
    if ((uint8_t)sub_1451540e0(v23, 1) != 0) {
        v2 = this->f0x15_8 == 0;
        v1 = this;
        return v2;
    }
    if ((uint8_t)sub_14092e530(((struct s_1400016d0_33 *)(v5)), (uint32_t)v25, 45) != 0) {
        v2 = this->f0x15_8 == 0;
        v1 = this;
        return v2;
    }
    v30 = sub_140668f90(((struct s_1400b2cf0_1 *)(sub_140669080(((struct s_1400016d0_33 *)(v1)), 0, 0))));
    v31 = *(uint32_u *)v3;
    v32 = sub_144f3aef0(v31);
    v33 = (uint32_t)v30 == 4;
    if (v33) {
        v34 = (void *)sub_144f3a1d0(v31);
        if (v34 != NULL) {
            v35 = (struct s_140bd20a0_35 *)sub_144f3a0a0(v34);
            if (v35 != NULL) {
                if ((uint8_t)sub_1450aae20(v35->f0xc4_32) != 0) {
                    v2 = this->f0x15_8 == 0;
                    v1 = this;
                    return v2;
                }
                v36 = (struct s_140bd20a0_36 *)v35->f0x28_64;
                if (v36 != NULL && v36->f0x4_32 != 1) {
                    v2 = this->f0x15_8 == 0;
                    v1 = this;
                    return v2;
                }
            }
        }
        if (((uint8_t)v15 | (((uint8_t)v14 ^ 1) | (v32 == 0))) == 0) {
            v37 = sub_1450e52e0(((void *)(v32 + 16)), 45);
            if (10.0f > (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0((uint32_t)v37) * 0.001f) {
                v2 = this->f0x15_8 == 0;
                v1 = this;
                return v2;
            }
        }
    }
    if (!v17) {
        if (v32 == 0) {
            v38 = 0;
        } else {
            v38 = (uint32_t)sub_1450e52e0(((void *)(v32 + 16)), 125);
        }
        v39 = (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(v38) * 0.001f;
        if ((uint8_t)v14 != 0) {
            v40 = (struct class_1464f9470 *)sub_1450572a0(*(uint32_u *)v8);
            if (v40 == NULL || (v40->f0x10_8 & 4) == 0) {
                v2 = this->f0x15_8 == 0;
                v1 = v40;
                return v2;
            }
            if (!(v39 > 5.0f)) {
                v2 = this->f0x15_8 == 0;
                v1 = v40;
                return v2;
            }
        }
        v40 = (struct class_1464f9470 *)sub_144fa1860(*(uint32_u *)v3);
        if (v40 != NULL && (*(uint8_t *)(((char *)((void *)v40)) + 3673) & 0x10) != 0) {
            v2 = this->f0x15_8 == 0;
            v1 = v40;
            return v2;
        }
        if (v39 > 5.0f && !v33 && !v22 && (this->f0x14_8 & 1) != 0) {
            v41 = v24->f0x3690_32;
            if (v41 != 0) {
                v42 = (void *)v24->f0x36a0_64;
                v43 = 0x5dc3a;
                for (;;) {
                    v44 = v43 & (v41 - 1);
                    v45 = ((char *)(v42)) + (uint64_t)v44 * 400;
                    v46 = *(uint128_t *)v45;
                    v47 = movemask8x16(v_eq8x16(v46, u128(0x4444444444444444, 0x4444444444444444)));
                    if (v47 != 0) {
                        v48 = (uint16_t)v47;
                        for (;;) {
                            v49 = ctz32(v48);
                            v50 = (uint64_t)v45 + 16 + (uint64_t)v49 * 24;
                            if (*(uint32_u *)(v50 + 4) == 0 && *(uint32_u *)v50 == 0xd58a98c3) {
                                v51 = (v44 << 4) | v49;
                                if (v51 == -1) goto break_b44;
                                v52 = (uint64_t)v42 + (uint64_t)(v51 >> 4) * 400 + (uint64_t)(v49 & 0xf) * 24;
                                if (*(uint16_u *)(v52 + 34) == 0) goto break_b44;
                                v53 = ((struct s_140019090_34 *)(*(ptr_u *)(v52 + 24)));
                                if (v53 == NULL) goto break_b44;
                                v40 = (struct class_1464f9470 *)sub_140a61d90(v53->f0x20_32, ((void *)(v53->f0x28_64)), 0x2fa32d29);
                                if ((uint32_t)(uint64_t)v40 == 0xe2a49ad6) goto break_b44;
                                v2 = this->f0x15_8 == 0;
                                v1 = v40;
                                return v2;
                            }
                            v54 = (v48 - 1) & v48;
                            if (v54 == 0) break;
                            v48 = v54;
                        }
                    }
                    if (movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0)) != 0) break;
                    v43 = v44 + 1;
                }
            }
        }
    }
break_b44:
    if (v32 != 0) {
        v55 = sub_1450e52e0(((void *)(v32 + 16)), 150);
        if ((uint32_t)v55 != 0) {
            v40 = (struct class_1464f9470 *)(uint64_t)(uint32_t)sub_144dc06c0((uint32_t)v55);
            if (60.0f > (float)(int64_t)v40 * 0.001f) {
                v2 = this->f0x15_8 == 0;
                v1 = v40;
                return v2;
            }
        }
    }
    v40 = (struct class_1464f9470 *)sub_14096f9f0(((struct s_1400016d0_33 *)(v5)), (uint32_t)(uint64_t)v10);
    if (v40 == NULL) {
        v2 = this->f0x15_8 == 0;
        v1 = v40;
        return v2;
    }
    v56 = (struct s_140bd20a0_34 *)v40->f0x8_64;
    v57 = ((char *)((void *)v40)) + 88;
    v58 = *(uint32_u *)v57;
    v59 = v56->f0x18_8;
    v60 = v58 & 0x40000;
    v61 = (v59 & 1) != 0;
    if (!v61 && v60 == 0) {
        if ((v59 & 2) != 0 && (v59 & 4) == 0 && (v58 & 0x400000) == 0) {
            v2 = this->f0x15_8 == 0;
            v1 = v40;
            return v2;
        }
        v62 = v56->f0x8_f32;
        if (0.0f > v62) {
            v2 = this->f0x15_8 == 0;
            v1 = v40;
            return v2;
        }
        if (0.01f > f32_min_x86(1.0f, v62)) {
            v2 = this->f0x15_8 == 0;
            v1 = v40;
            return v2;
        }
    }
    if (((uint8_t)v58 & 2) == 0 || v61 || v60 != 0) {
        v2 = this->f0x15_8 == 0;
        v1 = v40;
        return v2;
    }
    v63 = (struct class_1464f9470 *)sub_14092e6e0(((struct s_14092e560_32 *)(v9)), ((struct s_14092e560_32 *)(v40)), 0);
    if ((uint8_t)(uint64_t)v63 != 0) {
        v40 = v63;
        v2 = this->f0x15_8 == 0;
        v1 = v40;
        return v2;
    }
    v64 = sub_1412b1fc0((uint8_t)*(uint32_u *)v57, *(uint32_u *)(((char *)((void *)v40)) + 184));
    if (v64 != 0) {
        v65 = sub_144dc06c0(*(uint32_u *)(((char *)((void *)v40)) + 188));
        if (v64 != (uint64_t)v1 && (uint32_t)v65 < 0x1e8868) {
            v2 = this->f0x15_8 == 0;
            v1 = this;
            return v2;
        }
    }
    if ((uint8_t)sub_140803d40(((struct s_1400016d0_33 *)(v5)), ((struct s_140007de0_32 *)(v40))) != 0) {
        v2 = this->f0x15_8 == 0;
        v1 = this;
        return v2;
    }
    if ((uint8_t)sub_14092e7a0(((struct s_1400016d0_33 *)(v5)), ((struct s_140052c00_37 *)(v40->f0x8_64))) != 0) {
        v2 = this->f0x15_8 == 0;
        v1 = this;
        return v2;
    }
    if (sub_14506c510(v12, (uint32_t)v25) != 0) {
        v2 = this->f0x15_8 == 0;
        v1 = this;
        return v2;
    }
    v66 = sub_140bd2870(v9->f0x8_64, (uint32_t)v25);
    if ((uint32_t)v66 != -1) {
        if (sub_1410eabc0(*(uint32_u *)v8, (uint32_t)v66, v1, 0) != 0) {
            v2 = this->f0x15_8 == 0;
            v1 = this;
            return v2;
        }
    }
    v67 = sub_14385aad0(((struct s_1400016d0_33 *)(v1)), ((struct s_1400016d0_33 *)(v5)), (uint32_t)(uint64_t)v10);
    v68 = this->f0x15_8;
    v1 = (struct class_1464f9470 *)(((uint64_t)this & 0xffffffffffffff00) | v68);
    if ((uint8_t)v67 == 0) {
        return (uint64_t)v1;
    }
    v2 = v68 == 0;
    return v2;
}
