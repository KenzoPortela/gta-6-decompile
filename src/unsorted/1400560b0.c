#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400560b0.h"
#include "unsorted/140007980.h"
#include "unsorted/14003f470.h"
#include "unsorted/14004c030.h"
#include "unsorted/140188d30.h"
#include "unsorted/14256fe30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da40e0.h"
#include "unsorted/144e53470.h"
#include "unsorted/144f4b620.h"
#include "unsorted/1455ad990.h"
#include "unsorted/1455ad9d0.h"
#include "unsorted/1455ada30.h"
#include "unsorted/145647140.h"

void sub_1400560b0(struct s_1400560b0_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    bool v1, v11, v18, v59;
    uint32_t v2, v4, v14, v22, v26, v30, v34, v38, v42, v43, v44, v45, v53, v54, v56, v61, v65;
    struct s_1400560b0_32 *v3;
    struct s_1400560b0_33 *v5, *v7;
    uint64_t v6, v8, v9, v10, v12, v16, v17, v19, v24, v31, v35, v40, v55, v57, v58, v60, v62, v63, v66,
        v67;
    void *v13, *v20, *v21, *v23, *v29, *v32, *v33, *v36, *v37, *v39, *v47, *v48, *v49, *v50, *v51;
    struct s_1400560b0_34 *v15;
    struct s_1400560b0_35 *v25, *v28;
    struct s_1400560b0_36 *v27;
    uint8_t v41;
    struct s_1400560b0_37 *v46;
    struct s_1400560b0_38 *v52;
    struct s_1400560b0_39 *v64;
    struct s_1400560b0_40 *v68;
    uint8_t local_1088[56];
    uint8_t local_1050[2064];
    uint8_t local_840[2048];

    __chkstk();
    *(uint32_u *)&local_1088[52] = a3;
    v1 = a2 == NULL;
    if (!v1) {
        *(uint64_u *)a2 = 0;
    }
    if (a1->f0xa88_64 == 0) {
        if (a1->f0x87c_32 == 0) {
            v2 = a1->f0x4_32;
            if ((a1->f0x66c_32 | a1->f0x45c_32) != 0) {
                if (v2 == 0) {
                    sub_14256fe30(a1);
                    a1->f0xa90_64 = 0;
                    return;
                }
            } else if (v2 == 0) {
                a1->f0xa90_64 = 0;
                return;
            }
        }
    }
    *(uint64_u *)local_1050 = 256;
    *(uint32_u *)&local_1088[48] = a4;
    v3 = (struct s_1400560b0_32 *)a1->f0xa90_64;
    v4 = v3->f0x308_32;
    v3->f0x308_32 = v4 == 0 ? 1 : v4;
    if (-v4 != 0) {
        do {
            if ((a1->f0x66c_32 | a1->f0x45c_32) != 0) goto continue_14005615a;
            v5 = *(ptr_u *)&g_14764a8e8;
            v6 = v5->f0x20_64;
            for (;;) {
                if ((uint32_t)v6 != 0x1fffe) goto continue_1400561bc;
                for (;;) {
                L_140056232:
                    sub_144f4b620();
                    v7 = *(ptr_u *)&g_14764a8e8;
                    v8 = v7->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v8 == 0x1fffe) break;
                        v9 = (uint64_t)(uint32_t)v8 << 2;
                        v10 = v7->f0x20_64;
                        v11 = v8 == v10;
                        v7->f0x20_64 = v11 ? (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000) : v10;
                        if (v8 == v10) {
                            v7->f0x10_32 = v7->f0x10_32 + 1;
                            v12 = v7->f0x28_64 + v9;
                            *(uint32_u *)v12 = *(uint32_u *)v12 | v7->f0x30_32;
                            v13 = (void *)v7->f0x0_64;
                            v14 = v7->f0x8_32;
                            if (v13 == NULL || v7->f0x18_64 == 0) {
                                if (v13 == NULL) break;
                                v15 = v13 + v14 * (uint32_t)v8;
                                goto break_b32;
                            }
                            v15 = v13 + v14 * (uint32_t)v8;
                            sub_14004c030(v7, v15);
                            goto break_b32;
                        }
                        v8 = v11 ? v8 : v10;
                    }
                }
            continue_1400561bc:
                v16 = (uint64_t)(uint32_t)v6 << 2;
                v17 = v5->f0x20_64;
                v18 = v6 == v17;
                v5->f0x20_64 = v18 ? (*(uint32_u *)(v5->f0x28_64 + v16) & 0x1ffff) | (v6 & 0xffffffff00000000) : v17;
                if (v6 == v17) {
                    v5->f0x10_32 = v5->f0x10_32 + 1;
                    v19 = v5->f0x28_64 + v16;
                    *(uint32_u *)v19 = *(uint32_u *)v19 | v5->f0x30_32;
                    v20 = (void *)v5->f0x0_64;
                    v15 = v20 + v5->f0x8_32 * (uint32_t)v6;
                    if (v20 == NULL || v5->f0x18_64 == 0) {
                        if (v20 != NULL) break;
                        goto L_140056232;
                    }
                    sub_14004c030(v5, v15);
                    break;
                }
                v6 = v18 ? v6 : v17;
            }
        break_b32:
            v21 = (void *)v15 + 16;
            v15->f0x8_64 = (uint64_t)v21;
            v15->f0x0_64 = 120;
            v22 = a1->f0x4_32;
            if (v22 != 0) {
                v23 = (void *)a1->f0x8_64;
                v24 = (uint64_t)v22 << 3;
                if (v22 > 120) {
                    *(ptr_u *)&local_1088[40] = v21;
                    v21 = (void *)sub_144d9c140(8, v24);
                    if (v21 == NULL) {
                        v21 = *(ptr_u *)&local_1088[40];
                    }
                    v15->f0x8_64 = (uint64_t)v21;
                    v15->f0x0_32 = v22;
                }
                if (v22 != 1) {
                    if (v22 != 2) {
                        memcpy(v21, v23, v24);
                    } else {
                        *(uint128_u *)v21 = *(uint128_u *)v23;
                    }
                } else {
                    *(uint64_u *)v21 = *(uint64_u *)v23;
                }
                v15->f0x4_32 = v22;
            }
            v25 = (void *)v15 + 992;
            v15->f0x3d8_64 = (uint64_t)v25;
            v15->f0x3d0_64 = 120;
            v26 = a1->f0x3d4_32;
            if (v26 != 0) {
                v27 = (struct s_1400560b0_36 *)a1->f0x3d8_64;
                if (v26 > 120) {
                    v28 = (struct s_1400560b0_35 *)sub_144d9c140(1, v26);
                    if (v28 == NULL) {
                        v28 = v25;
                    }
                    v15->f0x3d8_64 = (uint64_t)v28;
                    v15->f0x3d0_32 = v26;
                    v25 = v28;
                }
                if (v26 != 1) {
                    if (v26 == 2) {
                        v25->f0x0_16 = v27->f0x0_16;
                        v15->f0x3d4_32 = v26;
                    } else if (v26 != 3) {
                        memcpy(v25, v27, v26);
                        v15->f0x3d4_32 = v26;
                    } else {
                        v25->f0x2_8 = v27->f0x2_8;
                        v25->f0x0_16 = v27->f0x0_16;
                        v15->f0x3d4_32 = v26;
                    }
                } else {
                    v25->f0x0_8 = v27->f0x0_8;
                    v15->f0x3d4_32 = v26;
                }
            }
            v29 = (void *)v15 + 1128;
            v15->f0x460_64 = (uint64_t)v29;
            v15->f0x458_64 = 64;
            v30 = a1->f0x45c_32;
            if (v30 != 0) {
                v31 = (uint64_t)v30 << 3;
                *(uint64_u *)&local_1088[40] = a1->f0x460_64;
                if (v30 >= 65) {
                    v15->f0x460_64 = (uint64_t)v29;
                    v15->f0x458_32 = 64;
                    v32 = (void *)sub_144d9c140(8, v31);
                    if (v32 == NULL) {
                        v32 = v29;
                    }
                    v15->f0x460_64 = (uint64_t)v32;
                    v15->f0x458_32 = v30;
                    v29 = v32;
                }
                memcpy(v29, *(uint64_u *)&local_1088[40], v31);
                v15->f0x45c_32 = v30;
            }
            v33 = (void *)v15 + 1656;
            v15->f0x670_64 = (uint64_t)v33;
            v15->f0x668_64 = 64;
            v34 = a1->f0x66c_32;
            if (v34 != 0) {
                v35 = (uint64_t)v34 << 3;
                *(uint64_u *)&local_1088[40] = a1->f0x670_64;
                if (v34 >= 65) {
                    v15->f0x670_64 = (uint64_t)v33;
                    v15->f0x668_32 = 64;
                    v36 = (void *)sub_144d9c140(8, v35);
                    if (v36 == NULL) {
                        v36 = v33;
                    }
                    v15->f0x670_64 = (uint64_t)v36;
                    v15->f0x668_32 = v34;
                    v33 = v36;
                }
                memcpy(v33, *(uint64_u *)&local_1088[40], v35);
                v15->f0x66c_32 = v34;
            }
            v37 = (void *)v15 + 2184;
            v15->f0x880_64 = (uint64_t)v37;
            v15->f0x878_64 = 64;
            v38 = a1->f0x87c_32;
            if (v38 != 0) {
                v39 = (void *)a1->f0x880_64;
                v40 = (uint64_t)v38 << 3;
                if (v38 > 64) {
                    *(ptr_u *)&local_1088[40] = v37;
                    v37 = (void *)sub_144d9c140(8, v40);
                    if (v37 == NULL) {
                        v37 = *(ptr_u *)&local_1088[40];
                    }
                    v15->f0x880_64 = (uint64_t)v37;
                    v15->f0x878_32 = v38;
                }
                if (v38 != 1) {
                    if (v38 == 2) {
                        *(uint128_u *)v37 = *(uint128_u *)v39;
                    } else {
                        memcpy(v37, v39, v40);
                    }
                } else {
                    *(uint64_u *)v37 = *(uint64_u *)v39;
                }
                v15->f0x87c_32 = v38;
            }
            v15->f0xa98_8 = a1->f0xa98_8;
            *(uint128_u *)((void *)v15 + 2696) = *(uint128_u *)&a1->f0xa88_64;
            a1->f0x87c_32 = 0;
            a1->f0x45c_32 = 0;
            a1->f0x66c_32 = 0;
            a1->f0x4_32 = 0;
            a1->f0x3d4_32 = 0;
            *(uint128_u *)&a1->f0xa88_64 = 0;
            sub_1455ad990(v3, v15);
            v41 = 0;
            v42 = *(uint32_u *)&local_1088[48];
            goto L_b46;
        continue_14005615a:
            sub_14256fe30(a1);
            v43 = v3->f0x308_32;
            v3->f0x308_32 = v43 == 0 ? 1 : v43;
        } while (-v43 != 0);
    }
    v44 = *(uint32_u *)&local_1088[48];
    sub_144e53470(a1, local_1050, a2, *(uint32_u *)&local_1088[52], v44);
    v41 = 1;
    if (v1) {
        a2 = NULL;
        v42 = v44;
    } else {
        a2 = *(uint64_u *)a2 != 0 ? NULL : a2;
        v42 = v44;
    }
L_b46:
    for (;;) {
        if ((v41 & 1) == 0) {
            v45 = v3->f0x308_32;
            v3->f0x308_32 = v45 == 0 ? 1 : v45;
            if (-v45 != 0) {
                return;
            }
        }
        for (;;) {
            if (*(uint32_u *)&local_1050[4] != 0) break;
            v46 = (struct s_1400560b0_37 *)sub_1455ad9d0(v3);
            if (v46 == NULL) break;
            sub_144e53470(v46, local_1050, a2, *(uint32_u *)&local_1088[52], v42);
            if (a2 != NULL) {
                a2 = *(uint64_u *)a2 != 0 ? NULL : a2;
            }
            v46->f0x87c_32 = 0;
            v47 = (void *)v46->f0x880_64;
            if ((uint64_t)v46 + 2184 != (uint64_t)v47 && v47 != NULL) {
                sub_144d9c130(v47);
            }
            v46->f0x878_32 = 64;
            v46->f0x880_64 = 0;
            v46->f0x66c_32 = 0;
            v48 = (void *)v46->f0x670_64;
            if ((uint64_t)v46 + 1656 != (uint64_t)v48 && v48 != NULL) {
                sub_144d9c130(v48);
            }
            v46->f0x668_32 = 64;
            v46->f0x670_64 = 0;
            v46->f0x45c_32 = 0;
            v49 = (void *)v46->f0x460_64;
            if ((uint64_t)v46 + 1128 != (uint64_t)v49 && v49 != NULL) {
                sub_144d9c130(v49);
            }
            v46->f0x458_32 = 64;
            v46->f0x460_64 = 0;
            v46->f0x3d4_32 = 0;
            v50 = (void *)v46->f0x3d8_64;
            if ((uint64_t)v46 + 992 != (uint64_t)v50 && v50 != NULL) {
                sub_144d9c130(v50);
            }
            v46->f0x3d0_32 = 120;
            v46->f0x3d8_64 = 0;
            v46->f0x4_32 = 0;
            v51 = (void *)v46->f0x8_64;
            if ((uint64_t)v46 + 16 != (uint64_t)v51 && v51 != NULL) {
                sub_144d9c130(v51);
            }
            v46->f0x0_32 = 120;
            v46->f0x8_64 = 0;
            v52 = *(ptr_u *)&g_14764a8e8;
            v53 = ((uint64_t)v46 - v52->f0x0_64) / v52->f0x8_32;
            v54 = (*(uint32_u *)(v52->f0x28_64 + ((uint64_t)v53 << 2)) & 0xfffe0000) | v53;
            v55 = v52->f0x20_64;
            v56 = v54 < 0xfffe0000 ? v54 + 0x20000 : (v53 & 0x1ffff) | 0x20000;
            v52->f0x10_32 = v52->f0x10_32 - 1;
            v57 = v56 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v52->f0x28_64 + (v57 << 2)) = ((uint32_t)v55 & 0x1ffff) | (v56 & 0xfffe0000);
                v58 = v52->f0x20_64;
                v59 = v55 == v58;
                v52->f0x20_64 = v59 ? (v55 & 0xffffffff00000000) + v57 + 0x100000000 : v58;
                if (v55 != v58) {
                    v55 = v59 ? v55 : v58;
                } else {
                    break;
                }
            }
            if (v52->f0x18_64 != 0) {
                sub_140189080(v52, v46);
            }
        }
        v3->f0x308_32 = 0;
        v60 = sub_1455ada30(v3);
        v61 = *(uint32_u *)&local_1050[4];
        if (v61 != 0) {
            *(uint32_u *)&local_1050[2056] = 256;
            v62 = 0;
            v63 = 0;
            do {
                v64 = *(ptr_u *)(local_1088 + v62 + 64);
                if (v64->f0xb_8 == 0) {
                    *(ptr_u *)(local_1088 + ((uint64_t)(uint32_t)v63 << 3) + 2120) = v64;
                    v63 = (uint32_t)v63 + 1;
                }
                v62 = v62 + 8;
            } while ((uint64_t)v61 << 3 != v62);
            *(uint32_u *)&local_1050[2060] = v63;
            sub_144da40e0(local_840, v63);
            v65 = *(uint32_u *)&local_1050[4];
            *(uint32_u *)&local_1050[2060] = 0;
            if (v65 == 0) {
                v66 = 0;
            } else {
                v67 = 0;
                v66 = 0;
                do {
                    v68 = *(ptr_u *)(local_1088 + v67 + 64);
                    if (v68->f0xb_8 == 1) {
                        *(ptr_u *)(local_1088 + ((uint64_t)(uint32_t)v66 << 3) + 2120) = v68;
                        v66 = (uint32_t)v66 + 1;
                    }
                    v67 = v67 + 8;
                } while ((uint64_t)v65 << 3 != v67);
                *(uint32_u *)&local_1050[2060] = v66;
            }
            sub_144da40e0(local_840, v66);
            *(uint32_u *)&local_1050[4] = 0;
        }
        v42 = *(uint32_u *)&local_1088[48];
        if ((uint8_t)v60 != 0) {
            return;
        }
        if ((uint8_t)sub_1455ada30(v3) != 0) {
            return;
        }
        v41 = 0;
    }
}
