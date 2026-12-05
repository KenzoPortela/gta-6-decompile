#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140051f40.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140034db0.h"
#include "unsorted/140062b90.h"
#include "unsorted/1402713e0.h"
#include "unsorted/1402e34b0.h"
#include "unsorted/142ba8e40.h"
#include "unsorted/142ba9000.h"
#include "unsorted/144d9fa60.h"
#include "unsorted/144db77b0.h"
#include "unsorted/144db8e00.h"
#include "unsorted/144ea2f50.h"
#include "unsorted/144eb0900.h"
#include "unsorted/144ede870.h"
#include "unsorted/144f97b70.h"
#include "unsorted/144ffa950.h"
#include "unsorted/14523f9e0.h"
#include "unsorted/14542c600.h"
#include "unsorted/14556ddf0.h"
#include "unsorted/1455b5150.h"
#include "unsorted/1455c9650.h"

void class_14633b850::vf3(uint8_t a2, uint64_t a3, struct s_140051f40_3 *a4)
{
    uint32_t v1, v8, v11, v42, v43;
    struct s_140051f40_34 *v2;
    void *v3, *v21, *v41, *v52, *v56;
    uint8_t v4, v16, v22, v23, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v44, v50, v54, v58, v60,
        v62;
    struct s_140051f40_35 *v5;
    uint64_t v6, v9, v10, v12, v13, v14, v15, v17, v18, v20, v35, v36, v37, v39, v45, v46, v47, v48, v49,
        v53, v59, v61;
    struct s_140051f40_36 *v7;
    struct s_1455c9650_0 *v19;
    struct s_140051f40_39 *v24;
    struct s_1455c9650_0 *v38;
    struct s_140051f40_32 *v40;
    struct s_14542c600_0 *v51;
    bool v55;
    struct s_142ba8e40_2 *v57;
    struct s_144ffb7c0_0 *v63;
    uint8_t local_74c;
    uint8_t local_74b[1];
    uint8_t local_74a[1];
    uint8_t local_749;
    uint8_t local_748[32];
    uint8_t local_728[32];
    uint8_t local_708[64];
    uint8_t local_3b0[64];

    v1 = (uint32_t)a2 - 1;
    if (v1 > 12) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = (struct s_140051f40_34 *)a4->f0x0_64;
        if (v2 != NULL) {
            sub_1402e36e0(this, v2->f0x18_8, v2->f0x19_8, 1, v2->f0x1a_8, v2->f0x10_32, v2->f0x14_32);
        }
        break;
    case 1:
        v3 = (void *)this->f0x8_64;
        v4 = this->f0xfc_8;
        v5 = ((struct s_14000b830_32 *)(*(ptr_u *)(*(uint64_u *)v3 + 32)));
        if (v5 == NULL) {
            v6 = ((uint64_t)(v4 % 5) << 2) + (uint64_t)g_14633dfe4;
        } else {
            v7 = (struct s_140051f40_36 *)sub_144edeed0();
            v8 = v7->f0x78_32;
            a3 = (uint32_t)a3;
            if (v8 == 0) {
                v6 = ((uint64_t)(v4 % 5) << 2) + (uint64_t)g_14633dfe4;
            } else {
                v9 = v5->f0x60_64;
                if (v9 == 0) {
                    v6 = ((uint64_t)(v4 % 5) << 2) + (uint64_t)g_14633dfe4;
                } else {
                    v10 = v7->f0x80_64;
                    v11 = v8 - 1;
                    v12 = ((v9 >> 33) ^ v9) * 0xff51afd7ed558ccd;
                    v13 = ((v12 >> 33) ^ v12) * 0xc4ceb9fe1a85ec53;
                    v14 = ((uint32_t)(v13 >> 33) ^ (uint32_t)v13) & v11;
                    v15 = *(uint64_u *)(v10 + (v14 << 4));
                    v16 = v15 != 0;
                    if (v15 != 0 && v15 != v9) {
                        do {
                            v14 = (uint32_t)(((v14 << 4) + (v10 + 16) - v10) >> 4) & v11;
                            v17 = v14 << 4;
                            v18 = *(uint64_u *)(v10 + v17);
                            v16 = v18 != 0;
                        } while (v18 != 0 && v18 != v9);
                    }
                    if (v16 != 0) {
                        v6 = v10 + (v14 << 4) + 8;
                    } else {
                        v6 = ((uint64_t)(v4 % 5) << 2) + (uint64_t)g_14633dfe4;
                    }
                }
            }
        }
        this->f0xf8_32 = *(uint32_u *)v6;
        if ((uint8_t)a3 == 4) {
            v19 = ((struct s_1455c9650_0 *)(*(ptr_u *)(sub_144db7870(v3) + 128)));
            if (v19 == NULL) {
                return;
            }
            v20 = (uint64_t)((uint32_t)*(uint8_t *)&g_1499a9fe8 << 1) * 3;
            v21 = ((char *)(v3)) + v20;
            v22 = *(uint8_t *)(((char *)(v21)) + 24);
            if (v22 != 30) {
                v23 = v22;
                v24 = ((struct s_140051f40_39 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)v23 << 3) + 160)));
            } else {
                v25 = *(uint8_t *)(((char *)(v21)) + 25);
                if (v25 != 30) {
                    v26 = v25;
                    v24 = ((struct s_140051f40_39 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)v26 << 3) + 160)));
                } else {
                    v27 = *(uint8_t *)(((char *)(v21)) + 26);
                    if (v27 != 30) {
                        v28 = v27;
                        v24 = ((struct s_140051f40_39 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)v28 << 3) + 160)));
                    } else {
                        v29 = *(uint8_t *)(((char *)(v21)) + 27);
                        if (v29 != 30) {
                            v30 = v29;
                            v24 = ((struct s_140051f40_39 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)v30 << 3) + 160)));
                        } else {
                            v31 = *(uint8_t *)(((char *)(v21)) + 28);
                            if (v31 != 30) {
                                v32 = v31;
                                v24 = ((struct s_140051f40_39 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)v32 << 3) + 160)));
                            } else {
                                v33 = *(uint8_t *)(((char *)(v21)) + 29);
                                if (v33 != 30) {
                                    v34 = v33;
                                    v24 = ((struct s_140051f40_39 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)v34 << 3) + 160)));
                                } else {
                                    v24 = NULL;
                                }
                            }
                        }
                    }
                }
            }
            v35 = v24->f0x80_64;
            if (v35 == 0) {
                *(v256_u *)local_748 = v256(0, 0, 0, 0);
            } else {
                v36 = v24->f0x90_64;
                if (v36 == 0) {
                    *(uint64_u *)local_748 = 0;
                    *(uint64_u *)&local_748[8] = *(uint64_u *)(((uint64_t)v24 + 63) & 0xfffffffffffffff0);
                    *(uint128_u *)&local_748[16] = 0;
                } else {
                    *(uint64_u *)local_748 = ((uint64_t)v24 + 63) & 0xfffffffffffffff0;
                    *(uint64_u *)&local_748[8] = v35;
                    *(uint64_u *)&local_748[16] = v24->f0x88_64;
                    *(uint64_u *)&local_748[24] = v36;
                }
            }
            sub_1455c9650(v19, ((struct s_140007b80_0 *)(local_748)));
            v37 = v24->f0x90_64;
            if (v37 != 0) {
                ((fn_t)v37)(((uint64_t)v24 + 63) & 0xfffffffffffffff0);
            }
            v24->f0x90_64 = 0;
            *(uint128_u *)&v24->f0x80_64 = 0;
        } else if ((uint8_t)a3 == 1) {
            v38 = ((struct s_1455c9650_0 *)(*(ptr_u *)(sub_144db7870(v3) + 128)));
            if (v38 != NULL) {
                *(v256_u *)local_728 = v256(0, 0, 0, 0);
                sub_1455c9650(v38, ((struct s_140007b80_0 *)(local_728)));
            }
        }
        break;
    case 2: case 4: case 7: case 11:
        break;
    case 3:
        v39 = (uint32_t)a3;
        v40 = (struct s_140051f40_32 *)sub_144edeed0();
        this->f0x104_16 = *(uint16_u *)(v40->f0x90_64 + ((this->f0xfc_8 % (uint64_t)v40->f0x8c_32) << 1));
        v41 = (void *)sub_144d9fa60(*(uint32_u *)(*(uint64_u *)this->f0x8_64 + 156));
        if ((uint8_t)a3 == 0) {
            v42 = (uint8_t)VCALL(v41, 20)(v41, this->f0x10_8);
        } else if ((uint8_t)a3 == 4) {
            v42 = (uint8_t)VCALL(v41, 20)(v41, this->f0x10_8);
        } else if ((uint8_t)a3 != 3) {
            v42 = 0;
        } else if (this->f0x1c4_8 != 0) {
            v42 = 5;
        } else {
            v42 = (uint8_t)VCALL(v41, 20)(v41, this->f0x10_8);
        }
        v43 = a4->f0x0_32;
        v44 = a4->f0x10_8;
        v45 = VCALL(v41, 21)(v41, v39, (uint32_t)(((uint64_t)a4 & 0xffffffffffffff00) | v44));
        v46 = (v39 & 0xffffffffffffff00) | this->f0x12_8;
        v47 = a4->f0x20_64;
        v48 = sub_1455b5150(v46, this->f0x1a8_32);
        v49 = sub_1455b5150(v46, this->f0x1ac_32);
        v50 = (uint8_t)sub_14556ddf0(((void *)(this->f0x8_64)), this->f0x10b_8, v44);
        *(uint64_u *)local_708 = v47;
        *(uint32_u *)&local_708[8] = v43;
        *(uint32_u *)&local_708[12] = v42;
        *(uint32_u *)&local_708[16] = (uint8_t)a3 == 3 ? 16 : (v44 != 0 ? (uint32_t)16 : 5);
        *(uint32_u *)&local_708[20] = (uint8_t)v45;
        *(uint8_t *)&local_708[24] = (v44 << 3) | ((uint8_t)v48 << 5) | ((uint8_t)v49 << 6) | (v50 << 2) | ((v50 & v44) << 4) | 3;
        sub_144ede870(this, local_708);
        break;
    case 5:
        v51 = ((struct s_1402720a0_2 *)(*(ptr_u *)&g_147c17a00));
        v52 = ((char *)((void *)this)) + 56;
        v53 = sub_14542c600(v51, ((struct s_140096f50_41 *)(v52)), 0);
        v54 = this->f0x1c6_8;
        v55 = v54 == 1;
        this->f0x1c6_8 = v55 ? 4 : v54;
        if ((((uint8_t)(v55 ? (v53 & 0xffffffffffffff00) | 1 : (v53 & 0xffffffffffffff00) | v54) == 0) | v55) == 0) {
            this->f0x1c6_8 = 0;
        }
        sub_144ea2f50(((struct class_14668b1a0 *)(v52)), a4->f0x0_8); return;
    case 6:
        sub_140062cc0(this); return;
    case 8:
        if (this->f0x1c4_8 != 1) {
            return;
        }
        v56 = (void *)this->f0x8_64;
        sub_144f97b70(v56, &local_74c);
        v57 = (struct s_142ba8e40_2 *)sub_144db7870(v56);
        v58 = this->f0x10_8;
        if (v58 == 1) {
            *(uint8_t *)local_3b0 = local_74c;
            ((struct class_14633b870 *)((struct class_14633b870 *)local_708))->ctor(local_3b0, v57);
            *(ptr_u *)local_708 = (void *)&g_14633d1b0;
            v59 = (uint64_t)local_708;
        } else {
            if (v58 != 0) {
                v60 = local_74c;
                v61 = (uint64_t)local_74b;
            } else {
                if (this->f0x1c5_8 != 1) {
                    v62 = local_74c;
                    *(uint8_t *)local_3b0 = v62;
                    ((struct class_14633b870 *)((struct class_14633b870 *)local_708))->ctor(local_3b0, v57);
                    *(ptr_u *)local_708 = (void *)&g_14633d090;
                    sub_144db8e00(((struct class_14668b1a0 *)(((char *)((void *)this)) + 56)), ((uint64_t)(local_708)));
                    v63 = (struct s_144ffb7c0_0 *)sub_142ba9000(((void *)(this->f0x8_64)));
                    if (v63 != NULL) {
                        local_749 = v62;
                        ((struct class_14633b870 *)((struct class_14633b870 *)local_3b0))->ctor(&local_749, v57);
                        *(ptr_u *)local_3b0 = (void *)&g_14633d120;
                        sub_144ffb7c0(v63, local_3b0);
                        *(ptr_u *)local_3b0 = (void *)&g_14633b870;
                        *(uint64_u *)&local_3b0[56] = 48;
                        ((struct class_14667a2e0 *)((struct class_14667a2e0 *)local_3b0))->dtor();
                    }
                    *(ptr_u *)local_708 = (void *)&g_14633b870;
                    *(uint64_u *)&local_708[56] = 48;
                    v59 = (uint64_t)local_708;
                    goto L_b59;
                }
                v60 = local_74c;
                v61 = (uint64_t)local_74a;
            }
            *(uint8_t *)v61 = v60;
            ((struct class_14633b870 *)((struct class_14633b870 *)local_708))->ctor(((void *)(v61)), v57);
            v59 = (uint64_t)local_708;
        }
        sub_144db8e00(((struct class_14668b1a0 *)(((char *)((void *)this)) + 56)), v59);
        *(ptr_u *)v59 = (void *)&g_14633b870;
        *(uint64_u *)(v59 + 56) = 48;
    L_b59:
        ((struct class_14667a2e0 *)((struct class_14667a2e0 *)v59))->dtor();
        this->f0x1c4_8 = 0;
        break;
    case 9:
        if ((uint8_t)a3 == 0) {
            sub_144eb0900(this); return;
        }
        break;
    case 10: case 12:
        this->f0x1c4_8 = 1;
        break;
    default:
        __unreachable();
    }
    return;
}
