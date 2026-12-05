#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d88d30.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140253860.h"
#include "unsorted/140260530.h"
#include "unsorted/1402deeb0.h"
#include "unsorted/140317110.h"
#include "unsorted/14040e420.h"
#include "unsorted/1404caea0.h"
#include "unsorted/1405daee0.h"
#include "unsorted/1407aafc0.h"
#include "unsorted/140c07190.h"
#include "unsorted/144d9fbe0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/145254c50.h"
#include "unsorted/145eb1420.h"

void class_1461dcdf0::vf9()
{
    uint8_t v1;
    int32_t v2, v7;
    uint64_t v3, v8;
    float v4, v6;
    uint128_t v5;
    uint32_t v9, v11, v12;
    struct s_140d88d30_32 *v10;
    void *v13;
    struct s_140d88d30_33 *v14;

    sub_140d890a0(this);
    this->sub_140d88f00();
    this->f0xbea0_32 = 0;
    v1 = (uint8_t)sub_140d88f50(((char *)((void *)this)) + 0xd200);
    this->f0xd20e_8 = v1;
    if (v1 != 0) {
        v2 = this->f0xd200_32;
        v3 = (uint32_t)(~(v2 >> 31) & v2);
    } else if (this->f0xd20c_8 != 1) {
        v3 = 0;
    } else {
        this->f0xbea0_32 = *(uint32_u *)&g_1475962c4;
        v4 = (float)(int64_t)(uint64_t)this->f0xcca0_32;
        v5 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + 0xbc48)), insert128(__clobbered_xmm1, as_u32((float)(int64_t)(uint64_t)(uint32_t)sub_1404caea0(0x2c9c4e99) + v4), 0, 32));
        v6 = as_f32((uint32_t)v5) * this->f0xbea0_f32;
        this->f0xbea0_f32 = v6;
        if (v6 >= *(float_u *)(((char *)((void *)this)) + ((uint64_t)this->f0xb694_8 << 2) + 0xb688)) {
            v3 = 3;
        } else if (v6 >= *(float_u *)(((char *)((void *)this)) + ((uint64_t)this->f0xb684_8 << 2) + 0xb678)) {
            v3 = 2;
        } else if (v6 > *(float_u *)(((char *)((void *)this)) + ((uint64_t)this->f0xb674_8 << 2) + 0xb668)) {
            v3 = 1;
        } else {
            v3 = 0;
        }
        if (this->f0xd210_8 != 1) {
            sub_1405daf30(this, v3, this->f0xbea0_32); return;
        }
        v7 = this->f0xcca0_32;
        if (v7 != 0) {
            v8 = 0;
            for (;;) {
                v9 = *(uint32_u *)(((char *)((void *)this)) + v8 + 0xc520);
                if (v9 != 0x1ffff) {
                    v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v11 = v9 & 0x1ffff;
                    v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
                    if ((~v12 & v10->f0x30_32) == 0) {
                        if ((v12 & 0x7fe0000) == (v9 & 0xfffe0000)) {
                            v13 = (void *)v10->f0x0_64;
                            if (v13 != NULL) {
                                v14 = (struct s_140d88d30_33 *)sub_145eb1420(((struct s_14018aa50_32 *)(((char *)(v13)) + v11 * v10->f0x8_32)));
                                if (v14 != NULL) {
                                    v14->f0x74_8 = v14->f0x74_8 & 0xf8;
                                }
                            }
                        }
                    }
                }
                v8 = v8 + 20;
                if ((uint64_t)(((int64_t)v7 << 2) + ((int64_t)v7 << 4)) == v8) break;
            }
        }
        sub_1404cb0f0(this);
        this->f0xd210_8 = 0;
        this->f0xd20c_8 = 0;
        v3 = (uint32_t)v3;
    }
    sub_1405daf30(this, v3, this->f0xbea0_32); return;
}

void class_1461dcdf0::sub_140d88f00()
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    v1 = sub_140d88ff0();
    this->f0xb010_64 = v1;
    if (v1 != 0) {
        return;
    }
    v2 = (uint32_t)this->vt->vf2(this);
    if (v2 > 2) {
        v3 = (void *)&g_1475963a8;
    } else {
        v3 = *(ptr_u *)(g_1461e00d0 + ((uint64_t)v2 << 3));
    }
    this->f0xb010_64 = *(uint64_u *)v3;
    return;
}

int32_t sub_140d88f50(void *a1)
{
    struct s_140d88f50_32 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint8_t v5, v8;
    struct s_140d88f50_33 *v6;
    struct s_140d88f50_34 *v7;

    v1 = (struct s_140d88f50_32 *)sub_140260900(0, 12, 0xffffffff);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = v1->f0x180_32;
    if (v3 == 0) {
        v2 = 0;
    } else {
        v4 = 0;
        v5 = 0;
        v2 = 0;
        do {
            v6 = ((struct s_140d88f50_33 *)(*(ptr_u *)(((char *)((void *)v1)) + (v4 << 3))));
            if (v6 == NULL) goto continue_b8;
            v7 = (struct s_140d88f50_34 *)v6->f0xe0_64;
            if (v7 != NULL && (v7->f0x1_32 & 0x30) == 16) {
                v8 = v7->f0x25_8;
                v5 = v8 > v5 ? (uint32_t)v8 : (uint32_t)v5;
                v2 = (v2 & 0xffffffffffffff00) | 1;
            }
        continue_b8:
            v4 = v4 + 1;
        } while (v3 != v4);
        if (((uint8_t)v2 & 1) != 0) {
            *(uint32_u *)a1 = v5;
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

uint64_t sub_140d88ff0(void)
{
    struct s_140d88ff0_32 *v1;
    uint32_t v2, v5, v8;
    uint64_t v3, v4;
    struct s_140d88ff0_33 *v6;
    struct s_140d88ff0_34 *v7;
    struct s_144dd3550_0 *v9;
    uint32_t local_2c;

    v1 = (struct s_140d88ff0_32 *)sub_140260900(0, 12, 0xffffffff);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x180_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = 0;
        v3 = 0;
        v5 = v2;
        do {
            v6 = ((struct s_140d88ff0_33 *)(*(ptr_u *)(((char *)((void *)v1)) + (v4 << 3))));
            if (v6 == NULL) goto continue_b8;
            v7 = (struct s_140d88ff0_34 *)v6->f0xe0_64;
            if (v7 != NULL && v3 == 0) {
                v8 = v7->f0x27_32;
                v9 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                sub_144dd3330(((void *)(v8)), &local_2c);
                v3 = ((uint64_t)(sub_144dd3550(v9, local_2c, 165)));
                v5 = v1->f0x180_32;
            }
        continue_b8:
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    return v3;
}

void sub_140d890a0(struct class_1461dcdf0 *a1)
{
    uint32_t v1;
    struct s_140d890a0_32 *v2;
    int32_t v3, v11, v19, v27, v35, v42, v49, v56, v63, v70;
    int64_t v4, v5, v7, v9, v12, v13, v15, v17, v20, v21, v23, v25, v28, v29, v31, v33, v36, v37, v39,
        v41, v43, v44, v46, v48, v50, v51, v53, v55, v57, v58, v60, v62, v64, v65, v67, v69, v71, v72,
        v74, v76;
    struct s_140d890a0_33 *v6, *v8;
    struct s_140d890a0_34 *v10;
    struct s_140d890a0_35 *v14, *v16;
    struct s_140d890a0_36 *v18;
    struct s_140d890a0_37 *v22, *v24;
    struct s_140d890a0_38 *v26;
    struct s_140d890a0_39 *v30, *v32;
    struct s_140d890a0_40 *v34;
    struct s_140d890a0_41 *v38, *v40;
    struct s_140d890a0_42 *v45, *v47;
    struct s_140d890a0_43 *v52, *v54;
    struct s_140d890a0_44 *v59, *v61;
    struct s_140d890a0_45 *v66, *v68;
    struct s_140d890a0_46 *v73, *v75;

    if ((uint8_t)sub_145254c50(0) != 0) {
        a1->f0xd211_8 = 1;
        v1 = *(uint32_u *)&g_14aa31a7c;
        v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_147596370));
        if (v2 != NULL) {
            v3 = a1->f0xb108_32;
            if (v3 >= 1) {
                v4 = v3;
                v5 = (uint32_t)v3;
                v6 = ((struct s_14001b020_1 *)(((char *)((void *)a1)) + (int64_t)v3 * 12 + 0xb018));
                for (;;) {
                    v7 = v4 - 1;
                    if (v2->f0xc_32 + *(uint32_u *)(((char *)((void *)a1)) + 0xb018 + v4 * 12 - 8) >= v1) goto continue_b19;
                    if (v4 >= (int32_t)v5) {
                        v5 = (uint32_t)v5 - 1;
                    } else {
                        v8 = v6;
                        v9 = v7;
                        do {
                            v9 = v9 + 1;
                            *(uint32_u *)(((char *)((void *)v8)) - 4) = v8->f0x8_32;
                            *(uint64_u *)(((char *)((void *)v8)) - 12) = v8->f0x0_64;
                            v5 = (int64_t)(int32_t)a1->f0xb108_32 - 1;
                            v8 = ((struct s_14001b020_1 *)(((char *)((void *)v8)) + 12));
                        } while (v9 < v5);
                    }
                    a1->f0xb108_32 = v5;
                continue_b19:
                    if (v4 > 1) {
                        v4 = v7;
                        v6 = ((struct s_14001b020_1 *)(((char *)((void *)v6)) - 12));
                    } else {
                        break;
                    }
                }
            }
        }
        v10 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_147596378));
        if (v10 != NULL) {
            v11 = a1->f0xb1fc_32;
            if (v11 >= 1) {
                v12 = v11;
                v13 = (uint32_t)v11;
                v14 = ((struct s_14001b020_1 *)(((char *)((void *)a1)) + (int64_t)v11 * 12 + 0xb10c));
                for (;;) {
                    v15 = v12 - 1;
                    if (v10->f0xc_32 + *(uint32_u *)(((char *)((void *)a1)) + 0xb10c + v12 * 12 - 8) >= v1) goto continue_b30;
                    if (v12 >= (int32_t)v13) {
                        v13 = (uint32_t)v13 - 1;
                    } else {
                        v16 = v14;
                        v17 = v15;
                        do {
                            v17 = v17 + 1;
                            *(uint32_u *)(((char *)((void *)v16)) - 4) = v16->f0x8_32;
                            *(uint64_u *)(((char *)((void *)v16)) - 12) = v16->f0x0_64;
                            v13 = (int64_t)(int32_t)a1->f0xb1fc_32 - 1;
                            v16 = ((struct s_14001b020_1 *)(((char *)((void *)v16)) + 12));
                        } while (v17 < v13);
                    }
                    a1->f0xb1fc_32 = v13;
                continue_b30:
                    if (v12 > 1) {
                        v12 = v15;
                        v14 = ((struct s_14001b020_1 *)(((char *)((void *)v14)) - 12));
                    } else {
                        break;
                    }
                }
            }
        }
        v18 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_147596380));
        if (v18 != NULL) {
            v19 = a1->f0xb2f0_32;
            if (v19 >= 1) {
                v20 = v19;
                v21 = (uint32_t)v19;
                v22 = ((struct s_14001b020_1 *)(((char *)((void *)a1)) + (int64_t)v19 * 12 + 0xb200));
                for (;;) {
                    v23 = v20 - 1;
                    if (v18->f0xc_32 + *(uint32_u *)(((char *)((void *)a1)) + 0xb200 + v20 * 12 - 8) >= v1) goto continue_b41;
                    if (v20 >= (int32_t)v21) {
                        v21 = (uint32_t)v21 - 1;
                    } else {
                        v24 = v22;
                        v25 = v23;
                        do {
                            v25 = v25 + 1;
                            *(uint32_u *)(((char *)((void *)v24)) - 4) = v24->f0x8_32;
                            *(uint64_u *)(((char *)((void *)v24)) - 12) = v24->f0x0_64;
                            v21 = (int64_t)(int32_t)a1->f0xb2f0_32 - 1;
                            v24 = ((struct s_14001b020_1 *)(((char *)((void *)v24)) + 12));
                        } while (v25 < v21);
                    }
                    a1->f0xb2f0_32 = v21;
                continue_b41:
                    if (v20 > 1) {
                        v20 = v23;
                        v22 = ((struct s_14001b020_1 *)(((char *)((void *)v22)) - 12));
                    } else {
                        break;
                    }
                }
            }
        }
        v26 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_147596388));
        if (v26 != NULL) {
            v27 = a1->f0xb3e4_32;
            if (v27 >= 1) {
                v28 = v27;
                v29 = (uint32_t)v27;
                v30 = ((struct s_14001b020_1 *)(((char *)((void *)a1)) + (int64_t)v27 * 12 + 0xb2f4));
                for (;;) {
                    v31 = v28 - 1;
                    if (v26->f0xc_32 + *(uint32_u *)(((char *)((void *)a1)) + 0xb2f4 + v28 * 12 - 8) >= v1) goto continue_b52;
                    if (v28 >= (int32_t)v29) {
                        v29 = (uint32_t)v29 - 1;
                    } else {
                        v32 = v30;
                        v33 = v31;
                        do {
                            v33 = v33 + 1;
                            *(uint32_u *)(((char *)((void *)v32)) - 4) = v32->f0x8_32;
                            *(uint64_u *)(((char *)((void *)v32)) - 12) = v32->f0x0_64;
                            v29 = (int64_t)(int32_t)a1->f0xb3e4_32 - 1;
                            v32 = ((struct s_14001b020_1 *)(((char *)((void *)v32)) + 12));
                        } while (v33 < v29);
                    }
                    a1->f0xb3e4_32 = v29;
                continue_b52:
                    if (v28 > 1) {
                        v28 = v31;
                        v30 = ((struct s_14001b020_1 *)(((char *)((void *)v30)) - 12));
                    } else {
                        break;
                    }
                }
            }
        }
        v34 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_147596390));
        if (v34 == NULL) {
            return;
        }
        v35 = a1->f0xb4d8_32;
        if (v35 < 1) {
            return;
        }
        v36 = v35;
        v37 = (uint32_t)v35;
        v38 = ((struct s_14001b020_1 *)(((char *)((void *)a1)) + (int64_t)v35 * 12 + 0xb3e8));
        for (;;) {
            v39 = v36 - 1;
            if (v34->f0xc_32 + *(uint32_u *)(((char *)((void *)a1)) + 0xb3e8 + v36 * 12 - 8) >= v1) goto continue_b63;
            if (v36 >= (int32_t)v37) {
                v37 = (uint32_t)v37 - 1;
            } else {
                v40 = v38;
                v41 = v39;
                do {
                    v41 = v41 + 1;
                    *(uint32_u *)(((char *)((void *)v40)) - 4) = v40->f0x8_32;
                    *(uint64_u *)(((char *)((void *)v40)) - 12) = v40->f0x0_64;
                    v37 = (int64_t)(int32_t)a1->f0xb4d8_32 - 1;
                    v40 = ((struct s_14001b020_1 *)(((char *)((void *)v40)) + 12));
                } while (v41 < v37);
            }
            a1->f0xb4d8_32 = v37;
        continue_b63:
            if (v36 > 1) {
                v36 = v39;
                v38 = ((struct s_14001b020_1 *)(((char *)((void *)v38)) - 12));
            } else {
                break;
            }
        }
    } else {
        if (a1->f0xd211_8 != 1) {
            return;
        }
        v42 = a1->f0xb108_32;
        if (v42 > 0) {
            v43 = v42;
            v44 = (uint32_t)v42;
            v45 = ((struct s_14001b020_1 *)(((char *)((void *)a1)) + (int64_t)v42 * 12 + 0xb018));
            for (;;) {
                v46 = v43 - 1;
                if ((int32_t)v44 <= (int32_t)v43) {
                    v44 = (uint32_t)v44 - 1;
                } else {
                    v47 = v45;
                    v48 = v46;
                    do {
                        v48 = v48 + 1;
                        *(uint32_u *)(((char *)((void *)v47)) - 4) = v47->f0x8_32;
                        *(uint64_u *)(((char *)((void *)v47)) - 12) = v47->f0x0_64;
                        v44 = (int64_t)(int32_t)a1->f0xb108_32 - 1;
                        v47 = ((struct s_14001b020_1 *)(((char *)((void *)v47)) + 12));
                    } while (v48 < v44);
                }
                a1->f0xb108_32 = v44;
                if ((int32_t)v43 < 2) break;
                v43 = v46;
                v45 = ((struct s_14001b020_1 *)(((char *)((void *)v45)) - 12));
            }
        }
        v49 = a1->f0xb1fc_32;
        if (v49 > 0) {
            v50 = v49;
            v51 = (uint32_t)v49;
            v52 = ((struct s_14001b020_1 *)(((char *)((void *)a1)) + (int64_t)v49 * 12 + 0xb10c));
            for (;;) {
                v53 = v50 - 1;
                if ((int32_t)v51 <= (int32_t)v50) {
                    v51 = (uint32_t)v51 - 1;
                } else {
                    v54 = v52;
                    v55 = v53;
                    do {
                        v55 = v55 + 1;
                        *(uint32_u *)(((char *)((void *)v54)) - 4) = v54->f0x8_32;
                        *(uint64_u *)(((char *)((void *)v54)) - 12) = v54->f0x0_64;
                        v51 = (int64_t)(int32_t)a1->f0xb1fc_32 - 1;
                        v54 = ((struct s_14001b020_1 *)(((char *)((void *)v54)) + 12));
                    } while (v55 < v51);
                }
                a1->f0xb1fc_32 = v51;
                if ((int32_t)v50 < 2) break;
                v50 = v53;
                v52 = ((struct s_14001b020_1 *)(((char *)((void *)v52)) - 12));
            }
        }
        v56 = a1->f0xb2f0_32;
        if (v56 > 0) {
            v57 = v56;
            v58 = (uint32_t)v56;
            v59 = ((struct s_14001b020_1 *)(((char *)((void *)a1)) + (int64_t)v56 * 12 + 0xb200));
            for (;;) {
                v60 = v57 - 1;
                if ((int32_t)v58 <= (int32_t)v57) {
                    v58 = (uint32_t)v58 - 1;
                } else {
                    v61 = v59;
                    v62 = v60;
                    do {
                        v62 = v62 + 1;
                        *(uint32_u *)(((char *)((void *)v61)) - 4) = v61->f0x8_32;
                        *(uint64_u *)(((char *)((void *)v61)) - 12) = v61->f0x0_64;
                        v58 = (int64_t)(int32_t)a1->f0xb2f0_32 - 1;
                        v61 = ((struct s_14001b020_1 *)(((char *)((void *)v61)) + 12));
                    } while (v62 < v58);
                }
                a1->f0xb2f0_32 = v58;
                if ((int32_t)v57 < 2) break;
                v57 = v60;
                v59 = ((struct s_14001b020_1 *)(((char *)((void *)v59)) - 12));
            }
        }
        v63 = a1->f0xb3e4_32;
        if (v63 > 0) {
            v64 = v63;
            v65 = (uint32_t)v63;
            v66 = ((struct s_14001b020_1 *)(((char *)((void *)a1)) + (int64_t)v63 * 12 + 0xb2f4));
            for (;;) {
                v67 = v64 - 1;
                if ((int32_t)v65 <= (int32_t)v64) {
                    v65 = (uint32_t)v65 - 1;
                } else {
                    v68 = v66;
                    v69 = v67;
                    do {
                        v69 = v69 + 1;
                        *(uint32_u *)(((char *)((void *)v68)) - 4) = v68->f0x8_32;
                        *(uint64_u *)(((char *)((void *)v68)) - 12) = v68->f0x0_64;
                        v65 = (int64_t)(int32_t)a1->f0xb3e4_32 - 1;
                        v68 = ((struct s_14001b020_1 *)(((char *)((void *)v68)) + 12));
                    } while (v69 < v65);
                }
                a1->f0xb3e4_32 = v65;
                if ((int32_t)v64 < 2) break;
                v64 = v67;
                v66 = ((struct s_14001b020_1 *)(((char *)((void *)v66)) - 12));
            }
        }
        v70 = a1->f0xb4d8_32;
        if (v70 <= 0) {
            a1->f0xd211_8 = 0;
            return;
        }
        v71 = v70;
        v72 = (uint32_t)v70;
        v73 = ((struct s_14001b020_1 *)(((char *)((void *)a1)) + (int64_t)v70 * 12 + 0xb3e8));
        for (;;) {
            v74 = v71 - 1;
            if ((int32_t)v72 <= (int32_t)v71) {
                v72 = (uint32_t)v72 - 1;
            } else {
                v75 = v73;
                v76 = v74;
                do {
                    v76 = v76 + 1;
                    *(uint32_u *)(((char *)((void *)v75)) - 4) = v75->f0x8_32;
                    *(uint64_u *)(((char *)((void *)v75)) - 12) = v75->f0x0_64;
                    v72 = (int64_t)(int32_t)a1->f0xb4d8_32 - 1;
                    v75 = ((struct s_14001b020_1 *)(((char *)((void *)v75)) + 12));
                } while (v76 < v72);
            }
            a1->f0xb4d8_32 = v72;
            if ((int32_t)v71 < 2) break;
            v71 = v74;
            v73 = ((struct s_14001b020_1 *)(((char *)((void *)v73)) - 12));
        }
        a1->f0xd211_8 = 0;
    }
    return;
}
