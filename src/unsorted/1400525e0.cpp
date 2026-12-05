#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400525e0.h"
#include "unsorted/1400059c0.h"
#include "unsorted/140014c20.h"
#include "unsorted/140092750.h"
#include "unsorted/140092760.h"
#include "unsorted/141fc8860.h"
#include "unsorted/141fc8a50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144da60a0.h"
#include "unsorted/144db7670.h"
#include "unsorted/144db77b0.h"
#include "unsorted/144deb740.h"
#include "unsorted/144f212e0.h"
#include "unsorted/145303990.h"
#include "unsorted/14546e170.h"
#include "unsorted/14556cb00.h"

void class_14633bd80::vf3(uint8_t a2, uint64_t a3, void *a4)
{
    uint32_t v1, v48, v52, v53, v55, v57;
    void *v2, *v6, *v47, *v51, *v54, *v58, *v59, *v62;
    uint8_t v3, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v56, v61, v63;
    struct s_1400525e0_32 *v4;
    uint64_t v5, v38, v40, v41, v42, v43, v44, v49, v50, v60;
    struct s_14556cb00_0 *v9;
    struct s_1400525e0_33 *v20;
    struct s_1400525e0_34 *v23;
    struct s_1400525e0_35 *v24;
    float v25, v26, v27, v29, v30, v32, v37;
    uint128_t v28, v31, v33, v34, v35, v36;
    struct s_1400525e0_36 *v39;
    struct s_140092760_0 *v45;
    struct s_140092760_0 *v46;
    uint64_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint8_t local_f0[32];
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[34];

    v1 = (uint32_t)a2 - 6;
    if (v1 > 4) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        if (*(uint8_t *)a4 == 0) {
            sub_14546e170(((struct s_140327f80_32 *)(sub_144db7870(((void *)(this->f0x8_64))))), 11); return;
        }
        break;
    case 1:
        break;
    case 2:
        sub_145303990(((struct s_1406909c0_0 *)(((char *)((void *)this)) + 168)), (uint32_t)1 << ((uint8_t)a3 & 0x1f)); return;
    case 3:
        v2 = (void *)this->f0x8_64;
        v3 = *(uint8_t *)(((char *)(v2)) + ((int8_t)a3 + (uint64_t)*(uint8_t *)&g_14abbe908 * 6) + 25);
        if (v3 != 30) {
            v4 = ((struct s_1400525e0_32 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)v3 << 3) + 160)));
        } else {
            v4 = NULL;
        }
        v5 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d38 << 1) * 3;
        v6 = ((char *)(v2)) + v5;
        v7 = *(uint8_t *)(((char *)(v6)) + 24);
        if (v7 != 30) {
            v8 = v7;
            v9 = ((struct s_14556cb00_0 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)v8 << 3) + 160)));
        } else {
            v10 = *(uint8_t *)(((char *)(v6)) + 25);
            if (v10 != 30) {
                v11 = v10;
                v9 = ((struct s_14556cb00_0 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)v11 << 3) + 160)));
            } else {
                v12 = *(uint8_t *)(((char *)(v6)) + 26);
                if (v12 != 30) {
                    v13 = v12;
                    v9 = ((struct s_14556cb00_0 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)v13 << 3) + 160)));
                } else {
                    v14 = *(uint8_t *)(((char *)(v6)) + 27);
                    if (v14 != 30) {
                        v15 = v14;
                        v9 = ((struct s_14556cb00_0 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)v15 << 3) + 160)));
                    } else {
                        v16 = *(uint8_t *)(((char *)(v6)) + 28);
                        if (v16 != 30) {
                            v17 = v16;
                            v9 = ((struct s_14556cb00_0 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)v17 << 3) + 160)));
                        } else {
                            v18 = *(uint8_t *)(((char *)(v6)) + 29);
                            if (v18 != 30) {
                                v19 = v18;
                                v9 = ((struct s_14556cb00_0 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)v19 << 3) + 160)));
                            } else {
                                v9 = NULL;
                            }
                        }
                    }
                }
            }
        }
        if (v4 == NULL) {
            return;
        }
        v20 = (struct s_1400525e0_33 *)v4->f0x18_64;
        sub_144da60a0(((struct s_144cd75c0_0 *)(local_c0)), ((char *)((void *)v20)) + (uint64_t)v20->f0x78_32 * 48 + 128, 26, 0x98e522f2);
        if (*(uint8_t *)&local_c0[33] != 0) {
            return;
        }
        *(uint32_u *)&local_f0[12] = a3;
        *(ptr_u *)&local_f0[24] = ((char *)((void *)this)) + 168;
        *(ptr_u *)&local_f0[16] = ((char *)((void *)this)) + 40;
        local_100 = (uint64_t)v9;
        v21 = (uint8_t)(uint64_t)local_c0;
        v22 = 0;
        do {
            v23 = ((struct s_1400525e0_34 *)(*(ptr_u *)&local_c0[8]));
            v24 = (struct s_1400525e0_35 *)v23->f0x28_64;
            if (v24 == NULL) goto continue_b59;
            v25 = v23->f0x18_f32;
            v26 = v24->f0x48_f32;
            v27 = v24->f0x4c_f32;
            if (0.0f > v23->f0x1c_f32 || !(v27 >= v26)) {
                if (v26 > v27) {
                    if (!(v27 > v25)) {
                        v28 = (uint128_t)as_u32(v25);
                    } else {
                        v28 = insert128(0x3f800000, as_u32(1.0f + v25), 0, 32);
                    }
                    v29 = 1.0f + v27;
                    v9 = (struct s_14556cb00_0 *)local_100;
                } else {
                    v28 = (uint128_t)as_u32(v25);
                    v29 = v27;
                }
                if (as_f32((uint32_t)v28) >= v26 && v29 >= as_f32((uint32_t)v28)) {
                    v30 = v29 - v26;
                    if (v30 != 0.0f) {
                        v31 = insert128(v28, as_u32((as_f32((uint32_t)v28) - v26) / v30), 0, 32);
                        goto L_b37;
                    }
                }
                v32 = 0.5f * (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v26 <= v27), (uint128_t)as_u32(v26), insert128(0x3f800000, as_u32(1.0f + v26), 0, 32))) + v27);
                if (!(v27 >= v26)) {
                    v33 = (uint128_t)as_u32(v25);
                    v34 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v25 < v26), (uint128_t)as_u32(v25), v33);
                    v31 = insert128(v34, (uint32_t)-(int32_t)(as_f32((uint32_t)v34) < v32), 0, 32) & 0x3f800000;
                } else {
                    v35 = insert128(0x3f800000, as_u32(1.0f + v25), 0, 32);
                    v36 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v25 < v26), (uint128_t)as_u32(v25), v35);
                    v31 = insert128(v36, (uint32_t)-(int32_t)(as_f32((uint32_t)v36) < v32), 0, 32) & 0x3f800000;
                }
            } else if (v26 > v25) {
                v31 = 0;
            } else {
                v37 = v27 - v26;
                v31 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v27 < v25), 0x3f800000, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v37 == 0.0f), 0x3f800000, (uint128_t)as_u32((v25 - v26) / v37)));
            }
        L_b37:
            v38 = sub_141fc8860(v24, ((struct s_1400716e0_0 *)(*(uint64_u *)&local_f0[24])), v31);
            if (v9 != NULL) {
                sub_14556cb00(v9, v24, v31);
            }
            v39 = (struct s_1400525e0_36 *)sub_144d9e2f0(v24, 0x1e720953);
            if (v39 == NULL) {
                v21 = 0;
            } else if (v39->f0x4_8 != 11) {
                v21 = 0;
            } else {
                v40 = v39->f0x18_64;
                v41 = v40 == 1 ? 0 : v40 + (uint64_t)v39 + 24;
                v42 = *(uint64_u *)(v41 + 32);
                v21 = *(uint8_t *)((v42 == 1 ? 0 : v42 + v41 + 32) + 4);
            }
            sub_144debac0(&local_d0, ((void *)(sub_144d9e2f0(v24, 0xf9555de7))));
            v43 = sub_144f21480(((struct s_140003a10_33 *)(local_d0)), 0);
            if (v24->f0x40_32 != 0x98e522f2) {
                v44 = 0xffffffffffffffff;
            } else {
                sub_140092750(local_f0, sub_144d9e2f0(v24, 0xe6e17f14));
                v45 = ((struct s_140014c20_0 *)(*(ptr_u *)local_f0));
                local_f4 = 0;
                sub_140092760(v45, &local_f4);
                sub_140092750(&local_c8, sub_144d9e2f0(v24, 0xb25e00b2));
                v46 = (struct s_140092760_0 *)local_c8;
                local_f8 = 0;
                sub_140092760(v46, &local_f8);
                v44 = ((uint64_t)local_f8 << 32) | local_f4;
            }
            v22 = v22 | (uint8_t)v38;
            if ((uint8_t)v43 != 0) {
                v9 = (struct s_14556cb00_0 *)local_100;
            } else {
                v47 = (void *)this->f0x20_64;
                v48 = this->f0x1c_32;
                if (v48 != 0) {
                    v49 = 0;
                    do {
                        if (*(uint64_u *)(((char *)(v47)) + v49) == v44) {
                            v9 = (struct s_14556cb00_0 *)local_100;
                            goto continue_b59;
                        }
                        v49 = v49 + 16;
                    } while ((uint64_t)v48 << 4 != v49);
                }
                if (v48 != this->f0x18_32) {
                    v50 = v48;
                    v51 = v47;
                } else {
                    v52 = (v48 < 2 ? 1 : v48 >> 1) + v48;
                    if (v52 < 9) {
                        v53 = v48;
                        v51 = *(ptr_u *)&local_f0[16];
                    } else {
                        v51 = (void *)sub_144d9c140(8, (uint64_t)v52 << 4);
                        v53 = this->f0x1c_32;
                        v47 = (void *)this->f0x20_64;
                    }
                    if (v53 != 0) {
                        memcpy(v51, v47, (uint64_t)v53 << 4);
                        v47 = (void *)this->f0x20_64;
                    }
                    if (((v47 == NULL) | (*(uint64_u *)&local_f0[16] == (uint64_t)v47)) == 0) {
                        sub_144d9c130(((uint64_t)(v47)));
                    }
                    this->f0x20_64 = (uint64_t)v51;
                    this->f0x18_32 = v52;
                    v50 = this->f0x1c_32;
                }
                this->f0x1c_32 = (uint32_t)v50 + 1;
                v54 = ((char *)(v51)) + (v50 << 4);
                *(uint64_u *)v54 = v44;
                *(uint8_t *)(((char *)(v54)) + 8) = v21;
                v55 = *(uint32_u *)&local_f0[3];
                *(uint32_u *)(((char *)(v54)) + 9) = *(uint32_u *)local_f0;
                *(uint32_u *)(((char *)(v54)) + 12) = v55;
                v9 = (struct s_14556cb00_0 *)local_100;
            }
        continue_b59:
            sub_144db7670(((struct s_144cd75c0_0 *)(local_c0)));
        } while (*(uint8_t *)&local_c0[33] != 1);
        v56 = *(uint32_u *)&local_f0[12];
        if ((v22 & 1) != 0) {
            sub_145303990(((struct s_1406909c0_0 *)(*(uint64_u *)&local_f0[24])), (uint32_t)1 << (v56 & 0x1f));
        }
        break;
    case 4:
        if ((uint8_t)a3 != 3) {
            return;
        }
        v57 = this->f0x1c_32;
        if (v57 == 0) {
            this->f0x1c_32 = 0;
            return;
        }
        v58 = (void *)this->f0x20_64;
        v59 = ((char *)((void *)this)) + 168;
        v60 = 0;
        v61 = 0;
        do {
            v62 = ((char *)(v58)) + v60;
            v63 = v61 | (uint8_t)sub_141fc8a50(*(uint64_u *)v62, *(uint8_t *)(((char *)(v62)) + 8), ((struct s_1400716e0_0 *)(v59)));
            v60 = v60 + 16;
            v61 = v63;
        } while ((uint64_t)v57 << 4 != v60);
        if ((v63 & 1) != 0) {
            sub_145303990(((struct s_1406909c0_0 *)(v59)), (__clobbered_rdx & 0xffffffffffffff00) | 8);
        }
        this->f0x1c_32 = 0;
        break;
    default:
        __unreachable();
    }
    return;
}
