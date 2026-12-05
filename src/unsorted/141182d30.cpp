#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141182d30.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140006c10.h"
#include "unsorted/140007980.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000eac0.h"
#include "unsorted/1400400b0.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400525e0.h"
#include "unsorted/14006d200.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400b18d0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401139d0.h"
#include "unsorted/1401175d0.h"
#include "unsorted/140117740.h"
#include "unsorted/140117760.h"
#include "unsorted/14011d5f0.h"
#include "unsorted/1401e8110.h"
#include "unsorted/1402ef830.h"
#include "unsorted/140358c00.h"
#include "unsorted/14037f560.h"
#include "unsorted/14038d530.h"
#include "unsorted/1403a85f0.h"
#include "unsorted/14055f9b0.h"
#include "unsorted/140643e70.h"
#include "unsorted/140661a20.h"
#include "unsorted/1407bb7b0.h"
#include "unsorted/140874510.h"
#include "unsorted/140890e50.h"
#include "unsorted/140989c90.h"
#include "unsorted/140c4c140.h"
#include "unsorted/140dcac40.h"
#include "unsorted/1413fe190.h"
#include "unsorted/14153c960.h"
#include "unsorted/1416e7ca0.h"
#include "unsorted/1427a6fc0.h"
#include "unsorted/142968880.h"
#include "unsorted/142bdc110.h"
#include "unsorted/1435a1af0.h"
#include "unsorted/143997450.h"
#include "unsorted/1439974a0.h"
#include "unsorted/143997920.h"
#include "unsorted/143997e40.h"
#include "unsorted/143e46030.h"
#include "unsorted/143e46520.h"
#include "unsorted/143e46560.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144da2350.h"
#include "unsorted/144db77b0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e72170.h"
#include "unsorted/144fc3c00.h"
#include "unsorted/144fc3ce0.h"
#include "unsorted/1450a1260.h"
#include "unsorted/14537e320.h"
#include "unsorted/1453c8060.h"
#include "unsorted/145520220.h"
#include "unsorted/145647140.h"

void sub_141182d30(struct s_141182d30_0 *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2, *v3;

    if (a1->f0x160_32 != 0) {
        v1 = a2;
        v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        v3 = *(ptr_u *)(((char *)(v2)) + 40);
        VCALL(v3, 53)(v3, v2, ((char *)((void *)a1)) + 200, v1);
        sub_141182dc0(v3, ((struct s_1400016d0_33 *)(v2)), a2);
        if ((uint8_t)a2 != 0) {
            sub_141183000(a1);
            sub_141183650(a1);
            sub_141182ee0(((struct s_141182ee0_0 *)(sub_144e726b0(*(uint32_u *)(((char *)(v2)) + 156))))); return;
        }
    }
    return;
}

void sub_141182dc0(void *a1, struct s_141182dc0_1 *a2, uint8_t a3)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v2;
    void *v3;
    uint8_t v4, v5, v6, v7, v8, v9, v10;
    struct s_142bde1f0_0 *v11;
    uint8_t local_138[256];
    uint8_t local_38[16];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    sub_142968880(((struct s_142968880_0 *)(sub_144e726b0(a2->f0x9c_32))));
    v1 = sub_144d9fa40(a2->f0x9c_32);
    if (v1 != 0) {
        __chkstk();
        *(ptr_u *)&local_38[8] = local_138;
        *(uint64_u *)local_38 = 64;
        if ((uint8_t)sub_1435b8640(((void *)(a2->f0x28_64)), ((struct s_1400095e0_32 *)(local_38))) != 0) {
            v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e40e50 << 1) * 3;
            v3 = (void *)(v1 + v2);
            v4 = *(uint8_t *)(((char *)(v3)) + 24);
            if (v4 != 30) {
                v5 = v4;
            } else {
                v6 = *(uint8_t *)(((char *)(v3)) + 25);
                if (v6 != 30) {
                    v5 = v6;
                } else {
                    v7 = *(uint8_t *)(((char *)(v3)) + 26);
                    if (v7 != 30) {
                        v5 = v7;
                    } else {
                        v8 = *(uint8_t *)(((char *)(v3)) + 27);
                        if (v8 != 30) {
                            v5 = v8;
                        } else {
                            v9 = *(uint8_t *)(((char *)(v3)) + 28);
                            if (v9 != 30) {
                                v5 = v9;
                            } else {
                                v10 = *(uint8_t *)(((char *)(v3)) + 29);
                                if (v10 == 30) goto L_b10;
                                v5 = v10;
                            }
                        }
                    }
                }
            }
            v11 = ((struct s_142bde1f0_0 *)(*(ptr_u *)(v1 + ((uint64_t)v5 << 3) + 160)));
            if (v11 != NULL) {
                sub_142bde1f0(v11, ((struct s_1400095e0_32 *)(local_38)));
            }
        }
    }
L_b10:
    a2->f0x32_8 = a2->f0x32_8 | 1;
    sub_1427ab9e0(a2);
    sub_140dcac40(a1, a2, a3);
    return;
}

int8_t sub_141182ee0(struct s_141182ee0_0 *a1)
{
    struct s_141182ee0_32 *v1;
    uint32_t v2;
    void *v3;

    v1 = (struct s_141182ee0_32 *)sub_1450a16e0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 != NULL) {
        v2 = v1->f0x2e0_32;
        v3 = (void *)v1->f0x2e8_64;
        if ((uint8_t)sub_1401e8110(v2, v3, 0xdb298236) != 0) {
            a1->f0x374_f32 = (float)(int32_t)sub_1411844a0(v2, v3, 0xdb298236) * 0.01f;
            a1->f0x36c_8 = 0;
            v3 = (void *)v1->f0x2e8_64;
        }
        if ((uint8_t)sub_1401e8110(v2, v3, 0x78649bf3) != 0) {
            a1->f0x370_f32 = (float)(int32_t)sub_1411844a0(v2, v3, 0x78649bf3) * 0.01f;
            v3 = (void *)v1->f0x2e8_64;
        }
        if ((uint8_t)sub_1401e8110(v2, v3, 0xf86d796d) != 0) {
            a1->f0x378_f32 = (float)(int32_t)sub_1411844a0(v2, v3, 0xf86d796d) * 0.01f;
        }
    }
    a1->f0x124_8 = 1;
    a1->f0x3c5_8 = 1;
    return 1;
}

uint64_t sub_141183000(struct s_141183000_0 *a1)
{
    struct s_141183000_33 *v1;
    uint32_t v2, v5, v8, v12, v13, v25;
    void *v3, *v14, *v15, *v23, *v24;
    uint64_t v4, v7, v9, v10, v11, v18, v19, v20, v22, v26;
    struct s_141183000_32 *v6;
    struct s_141183000_35 *v16;
    struct s_140666ae0_1 *v17;
    bool v21;
    uint32_t local_5c;

    v1 = (struct s_141183000_33 *)sub_14098c500(a1);
    v2 = a1->f0x160_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v4 = 0;
    do {
        v5 = (uint32_t)sub_144da2350(((void *)(v4)));
        v6 = ((struct s_140c4c5a0_33 *)(*(ptr_u *)(*(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)(v5 / 3) << 3) + 360) + (uint64_t)(v5 % 3) * 40)));
        v7 = sub_14537e320(a1->f0x154_32, ((void *)(a1->f0x158_64)));
        v1 = (struct s_141183000_33 *)sub_143e496f0(v6->f0x3c_32, v6->f0x50_32, (uint8_t)v7);
        if (v1 == NULL) goto continue_b19;
        v8 = v1->f0x8_32;
        v9 = v1->f0x10_64;
        v10 = sub_144e238f0(*(uint32_u *)(((char *)(v3)) + 156));
        local_5c = v8;
        if (v8 == 0 || v9 == 0) {
            v1 = (struct s_141183000_33 *)v10;
            goto continue_b19;
        }
        v11 = (uint8_t)v10 ^ 1;
        v12 = *(uint32_u *)(((char *)((void *)v1)) + (v11 << 2) + 24);
        if (v12 == 0) {
            v1 = (struct s_141183000_33 *)v11;
            goto continue_b19;
        }
        v1 = (struct s_141183000_33 *)sub_1407bb7b0(v9, v12);
        if (v1 == NULL) goto continue_b19;
        v13 = *(uint32_u *)(((char *)((void *)v1)) + 12);
        if (v13 != 0) {
            v14 = (void *)v1->f0x10_64;
            v15 = v14;
            do {
                v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_149fd66a8));
                v17 = ((struct s_14011d5f0_0 *)(*(ptr_u *)v15));
                v18 = v16->f0x20_64;
                for (;;) {
                    if ((uint32_t)v18 != 0x1fffe) goto continue_14118311e;
                    __trap("bp");
                continue_14118311e:
                    v19 = (uint64_t)(uint32_t)v18 << 2;
                    v20 = v16->f0x20_64;
                    v21 = v18 == v20;
                    v16->f0x20_64 = v21 ? (*(uint32_u *)(v16->f0x28_64 + v19) & 0x1ffff) | (v18 & 0xffffffff00000000) : v20;
                    if (v18 != v20) {
                        v18 = v21 ? v18 : v20;
                    } else {
                        break;
                    }
                }
                v16->f0x10_32 = v16->f0x10_32 + 1;
                v22 = v16->f0x28_64 + v19;
                *(uint32_u *)v22 = *(uint32_u *)v22 | v16->f0x30_32;
                v23 = (void *)v16->f0x0_64;
                if (v23 == NULL) {
                    __trap("bp");
                }
                v24 = ((char *)(v23)) + v16->f0x8_32 * (uint32_t)v18;
                if (v16->f0x18_64 != 0) {
                    sub_14004c030(v16, v24);
                }
                sub_1453c8060(v24);
                sub_140666ae0(((struct s_14011d5f0_0 *)(v24)), v17);
                *(uint32_u *)(((char *)(v24)) + 272) = v8;
                v25 = a1->f0x14_32;
                a1->f0x14_32 = v25 + 1;
                v26 = (uint64_t)a1 + 24 + (uint64_t)v25 * 24;
                *(uint64_u *)v26 = v9;
                *(uint32_u *)(v26 + 8) = v12;
                *(ptr_u *)(v26 + 16) = v24;
                v15 = ((char *)(v15)) + 8;
            } while ((uint64_t)v15 != (uint64_t)v14 + ((uint64_t)v13 << 3));
            v1 = (struct s_141183000_33 *)((uint64_t)v25 * 3);
        }
        if (a1->f0x14_32 != 0) {
            v1 = (struct s_141183000_33 *)sub_1416e7f10(((struct class_1462e68f0 *)(v3)));
        }
    continue_b19:
        v4 = v4 + 1;
    } while (v4 != v2);
    return (uint64_t)v1;
}

void class_14646e7e0::vf53(struct s_1427bb3b0_1 *a2, struct s_1402ef830_32 *a3, uint32_t a4)
{
    uint64_t r15;
    uint64_t v1, v5, v6, v7, v9, v17, v19;
    uint8_t v2;
    uint32_t v3, v14, v15;
    struct s_141183200_33 *v4;
    bool v8;
    void *v10, *v11, *v12, *v13, *v20;
    int32_t v16;
    uint16_t v18;
    uint32_t local_9c;
    uint8_t local_98[32];
    uint8_t local_78[32];

    v1 = a4;
    if ((uint8_t)a4 != 0) {
        v2 = 0;
    } else if (this->f0x150_64 == 0) {
        v2 = 0;
    } else {
        v2 = (*(uint8_t *)(this->f0x150_64 + 929) & 2) >> 1;
    }
    if (this->f0x150_64 == 0 || (*(uint8_t *)(this->f0x150_64 + 929) & 2) == 0) {
        v3 = 0;
    } else {
        v3 = (r15 & 0xffffffffffffff00) | (uint8_t)(a3->f0x228_8 == 3);
    }
    if ((uint8_t)a4 != 0) {
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_148d7aa50));
        local_9c = v3;
        v5 = v4->f0x20_64;
        for (;;) {
            if ((uint32_t)v5 == 0x1fffe) break;
            v6 = (uint64_t)(uint32_t)v5 << 2;
            v7 = v4->f0x20_64;
            v8 = v5 == v7;
            v4->f0x20_64 = v8 ? (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000) : v7;
            if (v5 == v7) {
                v4->f0x10_32 = v4->f0x10_32 + 1;
                v9 = v4->f0x28_64 + v6;
                *(uint32_u *)v9 = *(uint32_u *)v9 | v4->f0x30_32;
                v10 = (void *)v4->f0x0_64;
                if (v10 == NULL) break;
                v11 = ((char *)(v10)) + v4->f0x8_32 * (uint32_t)v5;
                if (v4->f0x18_64 != 0) {
                    sub_14004c030(v4, v11);
                }
                *(uint32_u *)v11 = 1;
                *(v256_u *)(((char *)(v11)) + 8) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v11)) + 29) = v256(0, 0, 0, 0);
                v12 = ((char *)(v11)) + 61;
                *(uint8_t *)v12 = *(uint8_t *)v12 & 0xc0;
                *(uint128_u *)(((char *)(v11)) + 64) = 0;
                *(uint32_u *)(((char *)(v11)) + 80) = 0;
                v13 = ((char *)(v11)) + 84;
                *(uint8_t *)v13 = *(uint8_t *)v13 & 0xc0;
                *(uint64_u *)(((char *)(v11)) + 96) = 0;
                *(uint32_u *)(((char *)(v11)) + 104) = 0;
                *(uint8_t *)(((char *)(v11)) + 88) = 1;
                *(uint64_u *)(((char *)(v11)) + 120) = 0;
                *(uint32_u *)(((char *)(v11)) + 128) = 0;
                *(uint8_t *)(((char *)(v11)) + 112) = 1;
                *(v256_u *)(((char *)(v11)) + 136) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v11)) + 168) = v256(0, 0, 0, 0);
                *(uint64_u *)(((char *)(v11)) + 200) = 0x3fffff003fffff;
                *(uint64_u *)(((char *)(v11)) + 208) = 0x3fffff003fffff;
                *(uint16_u *)(((char *)(v11)) + 216) = 0xffff;
                *(uint32_u *)(((char *)(v11)) + 220) = 0xffffffff;
                *(uint64_u *)(((char *)(v11)) + 224) = 0;
                *(uint32_u *)(((char *)(v11)) + 232) = 0;
                *(uint32_u *)(((char *)(v11)) + 328) = 0;
                *(uint32_u *)(((char *)(v11)) + 368) = 0;
                *(uint32_u *)(((char *)(v11)) + 408) = 0;
                *(v256_u *)(((char *)(v11)) + 252) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v11)) + 240) = v256(0, 0, 0, 0);
                memset(((char *)(v11)) + 416, 0, 296);
                *(uint32_u *)(((char *)(v11)) + 720) = 0xffffffff;
                *(uint64_u *)(((char *)(v11)) + 712) = 0xffffffffffffffff;
                *(uint64_u *)(((char *)(v11)) + 724) = 0xffffffff00000000;
                *(uint64_u *)(((char *)(v11)) + 732) = 0xffffffff;
                *(uint32_u *)(((char *)(v11)) + 740) = 0;
                *(uint64_u *)(((char *)(v11)) + 744) = 0xffffffffffffffff;
                *(uint64_u *)(((char *)(v11)) + 752) = 0xffffffffffffffff;
                *(uint64_u *)(((char *)(v11)) + 760) = 0;
                *(uint32_u *)(((char *)(v11)) + 768) = 0;
                *(uint128_u *)(((char *)(v11)) + 856) = 0;
                *(uint64_u *)(((char *)(v11)) + 872) = 0;
                *(uint64_u *)(((char *)(v11)) + 880) = 0x1ffffffffffff;
                *(uint64_u *)(((char *)(v11)) + 888) = 0;
                *(uint32_u *)(((char *)(v11)) + 896) = 0xffffffff;
                *(uint64_u *)(((char *)(v11)) + 932) = 0;
                *(v256_u *)(((char *)(v11)) + 900) = v256(0, 0, 0, 0);
                *(uint8_t *)(((char *)(v11)) + 940) = 0;
                *(uint8_t *)(((char *)(v11)) + 941) = 0;
                *(uint8_t *)(((char *)(v11)) + 942) = 0;
                v14 = this->f0xac8_16;
                sub_1427bfb60(((struct s_140391380_0 *)(v11)), a2, ((struct s_1407c6c60_1 *)(a3)), (v14 >> 8) & 1, (uint8_t)((v14 >> 9) & 1));
                sub_1435b4d30(this, ((struct s_1403ae7e0_32 *)(v11)));
                v3 = local_9c;
                goto L_b18;
            }
            v5 = v8 ? v5 : v7;
        }
        __trap("bp");
    }
    v15 = this->f0xac8_16;
    sub_1427bfb60(((struct s_140391380_0 *)(this->f0x150_64)), a2, ((struct s_1407c6c60_1 *)(a3)), (v15 >> 8) & 1, (uint8_t)((v15 >> 9) & 1));
L_b18:
    v16 = *(uint32_u *)(this->f0x150_64 + 368);
    this->f0xac8_16 = ((uint32_t)(v16 > 0) << 6) | ((this->f0xac8_32 & 0xffffff3f) | ((uint32_t)(v16 < 1) << 7));
    if (v2 != 0) {
        v17 = (v1 & 0xffffffffffffff00) | ((uint8_t)a4 | (uint8_t)v3);
    } else if ((*(uint8_t *)(this->f0x150_64 + 929) & 2) != 0) {
        v17 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
    } else {
        v17 = (v1 & 0xffffffffffffff00) | ((uint8_t)a4 | (uint8_t)v3);
    }
    sub_1435b4d50(this, ((struct s_1400016d0_33 *)(a2)), ((struct s_140391380_0 *)(this->f0x150_64)), (v17 & 0xffffffffffffff00) | ((uint8_t)v17 & 1));
    *(ptr_u *)local_98 = this;
    *(ptr_u *)&local_98[8] = a2;
    *(ptr_u *)&local_98[16] = a3;
    *(uint8_t *)&local_98[24] = a4;
    v18 = this->f0xac8_32;
    if ((v18 >> 8) & 1) {
        v19 = this->f0xa38_64;
        v20 = (void *)(((uint64_t)this + 2535) & 0xfffffffffffffff0);
        if (v19 != 0) {
            ((fn_t)v19)(v20);
        }
        if (v20 != NULL) {
            *(v256_u *)v20 = *(v256_u *)local_98;
        }
        this->f0xa28_64 = (uint64_t)sub_1435b4eb0;
        this->f0xa30_64 = (uint64_t)sub_1403a85f0;
        this->f0xa38_64 = (uint64_t)sub_140004380;
    } else if ((v18 >> 9) & 1) {
        *(ptr_u *)local_78 = local_98;
        *(ptr_u *)&local_78[8] = (void *)sub_1435b4eb0;
        *(ptr_u *)&local_78[16] = (void *)sub_1403a85f0;
        *(ptr_u *)&local_78[24] = (void *)sub_140004380;
        sub_1435b4ec0(local_78);
    } else {
        sub_1435b4f20(((struct s_1435b4f20_0 *)(local_98)));
    }
    if (*(uint8_t *)(this->f0x150_64 + 929) != 1) {
        this->f0x8e0_8 = this->f0x8e0_8 & 0xfe;
    }
    return;
}

void sub_141183650(struct s_141183650_0 *a1)
{
    uint64_t v1, v2, v11, v12, v21, v25, v36, v37, v41, v42, v44, v49, v59, v65, v66, v70, v71, v76, v77,
        v82, v83, v88, v89, v94, v95, v99, v101, v105, v106, v115, v120, v121, v123, v124, v125, v128,
        v132, v133, v136, v146, v150;
    void *v3, *v13, *v22, *v39, *v58, *v60, *v63, *v69, *v72, *v75, *v78, *v81, *v84, *v87, *v90, *v93,
        *v96, *v98, *v100, *v103, *v108, *v109, *v110, *v114, *v116, *v118, *v126, *v135, *v137;
    uint8_t v4, v5, v6, v7, v8, v9, v10, v14, v15, v16, v17, v18, v19, v20, v23, v24, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v48, v129, v138, v139, v140, v141, v142, v143, v144;
    uint32_t v38, v40, v43, v46, v47, v51, v52, v57, v62, v68, v74, v80, v86, v92, v97, v102, v107, v111,
        v112, v113, v117, v122, v127, v131, v134, v145, v149;
    struct s_141183650_32 *v45;
    struct s_141183650_34 *v50;
    struct s_141183650_35 *v53, *v54;
    uint16_t v55;
    struct s_141183650_36 *v56;
    struct s_141183650_38 *v61;
    struct s_1413fe190_0 *v64;
    struct s_142bddef0_1 *v67;
    struct s_141183650_41 *v73;
    struct s_141183650_43 *v79;
    struct s_141183650_45 *v85;
    struct s_141183650_47 *v91;
    struct s_1413fe190_0 *v104;
    struct s_1413fe190_0 *v119;
    struct s_14153c960_0 *v130;
    struct s_141183650_51 *v147;
    struct s_141183650_52 *v148;
    uint8_t local_5bc8[128];
    uint8_t local_5b48[128];
    uint8_t local_5ac8[128];
    uint8_t local_5a48[128];
    uint8_t local_59c8[128];
    uint8_t local_5948[80];
    uint8_t local_58f8[8];
    uint8_t local_58e8[112];
    uint8_t local_5878[16280];
    uint8_t local_18e0[8];
    uint8_t local_18d8[6144];
    uint8_t local_d8[40];
    uint8_t local_b0[40];
    uint8_t local_84[68];

    __chkstk();
    v1 = sub_144d9fa40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v3 = (void *)(v1 + v2);
    v4 = *(uint8_t *)(((char *)(v3)) + 24);
    if (v4 != 30) {
        v5 = v4;
    } else {
        v6 = *(uint8_t *)(((char *)(v3)) + 25);
        if (v6 != 30) {
            v5 = v6;
        } else {
            v7 = *(uint8_t *)(((char *)(v3)) + 26);
            if (v7 != 30) {
                v5 = v7;
            } else {
                v8 = *(uint8_t *)(((char *)(v3)) + 27);
                if (v8 != 30) {
                    v5 = v8;
                } else {
                    v9 = *(uint8_t *)(((char *)(v3)) + 28);
                    if (v9 != 30) {
                        v5 = v9;
                    } else {
                        v10 = *(uint8_t *)(((char *)(v3)) + 29);
                        if (v10 == 30) {
                            return;
                        }
                        v5 = v10;
                    }
                }
            }
        }
    }
    v11 = *(uint64_u *)(v1 + ((uint64_t)v5 << 3) + 160);
    if (v11 == 0) {
        return;
    }
    *(uint64_u *)&local_d8[32] = v11;
    v12 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e40e50 << 1) * 3;
    v13 = (void *)(v1 + v12);
    v14 = *(uint8_t *)(((char *)(v13)) + 24);
    if (v14 != 30) {
        v15 = v14;
        *(uint64_u *)&local_84[28] = *(uint64_u *)(v1 + ((uint64_t)v15 << 3) + 160);
    } else {
        v16 = *(uint8_t *)(((char *)(v13)) + 25);
        if (v16 != 30) {
            v15 = v16;
            *(uint64_u *)&local_84[28] = *(uint64_u *)(v1 + ((uint64_t)v15 << 3) + 160);
        } else {
            v17 = *(uint8_t *)(((char *)(v13)) + 26);
            if (v17 != 30) {
                v15 = v17;
                *(uint64_u *)&local_84[28] = *(uint64_u *)(v1 + ((uint64_t)v15 << 3) + 160);
            } else {
                v18 = *(uint8_t *)(((char *)(v13)) + 27);
                if (v18 != 30) {
                    v15 = v18;
                    *(uint64_u *)&local_84[28] = *(uint64_u *)(v1 + ((uint64_t)v15 << 3) + 160);
                } else {
                    v19 = *(uint8_t *)(((char *)(v13)) + 28);
                    if (v19 != 30) {
                        v15 = v19;
                        *(uint64_u *)&local_84[28] = *(uint64_u *)(v1 + ((uint64_t)v15 << 3) + 160);
                    } else {
                        v20 = *(uint8_t *)(((char *)(v13)) + 29);
                        v15 = v20;
                        if (v20 != 30) {
                            *(uint64_u *)&local_84[28] = *(uint64_u *)(v1 + ((uint64_t)v15 << 3) + 160);
                        } else {
                            *(uint64_u *)&local_84[28] = 0;
                        }
                    }
                }
            }
        }
    }
    v21 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d38 << 1) * 3;
    v22 = (void *)(v1 + v21);
    v23 = *(uint8_t *)(((char *)(v22)) + 24);
    if (v23 != 30) {
        v24 = v23;
        v25 = *(uint64_u *)(v1 + ((uint64_t)v24 << 3) + 160);
    } else {
        v26 = *(uint8_t *)(((char *)(v22)) + 25);
        if (v26 != 30) {
            v27 = v26;
            v25 = *(uint64_u *)(v1 + ((uint64_t)v27 << 3) + 160);
        } else {
            v28 = *(uint8_t *)(((char *)(v22)) + 26);
            if (v28 != 30) {
                v29 = v28;
                v25 = *(uint64_u *)(v1 + ((uint64_t)v29 << 3) + 160);
            } else {
                v30 = *(uint8_t *)(((char *)(v22)) + 27);
                if (v30 != 30) {
                    v31 = v30;
                    v25 = *(uint64_u *)(v1 + ((uint64_t)v31 << 3) + 160);
                } else {
                    v32 = *(uint8_t *)(((char *)(v22)) + 28);
                    if (v32 != 30) {
                        v33 = v32;
                        v25 = *(uint64_u *)(v1 + ((uint64_t)v33 << 3) + 160);
                    } else {
                        v34 = *(uint8_t *)(((char *)(v22)) + 29);
                        if (v34 != 30) {
                            v35 = v34;
                            v25 = *(uint64_u *)(v1 + ((uint64_t)v35 << 3) + 160);
                        } else {
                            v25 = 0;
                        }
                    }
                }
            }
        }
    }
    __chkstk();
    *(ptr_u *)&local_b0[8] = local_5948;
    *(uint32_u *)local_b0 = 5;
    __chkstk();
    *(uint32_u *)&local_b0[4] = 2;
    *(uint32_u *)&local_b0[4] = 5;
    *(uint32_u *)&local_5948[12] = 0;
    *(uint64_u *)&local_5948[4] = 0;
    *(ptr_u *)&local_5948[8] = local_5bc8;
    *(uint32_u *)local_5948 = 32;
    *(uint64_u *)local_18e0 = 256;
    *(v256_u *)&local_5948[20] = v256(0x2000000000, 0x0, 0x2000000000, 0x0);
    *(ptr_u *)&local_5948[24] = local_5b48;
    *(uint32_u *)&local_5948[16] = 32;
    *(ptr_u *)&local_5948[40] = local_5ac8;
    *(uint64_u *)&local_5948[52] = 0;
    *(uint32_u *)&local_5948[60] = 0;
    *(ptr_u *)&local_5948[56] = local_5a48;
    *(uint32_u *)&local_5948[76] = 0;
    *(uint64_u *)&local_5948[68] = 0;
    *(ptr_u *)&local_5948[72] = local_59c8;
    *(uint32_u *)&local_5948[64] = 32;
    v36 = 8;
    do {
        *(uint64_u *)(local_5878 + v36 + 0x3f98) = 0;
        v36 = v36 + 24;
    } while ((uint32_t)v36 != 6152);
    *(uint64_u *)local_58f8 = 256;
    v37 = 16;
    do {
        *(uint64_u *)(local_5878 + v37 - 128) = 0;
        v37 = v37 + 64;
    } while ((uint32_t)v37 != 0x4010);
    v38 = a1->f0x154_32;
    v39 = (void *)a1->f0x158_64;
    *(uint64_u *)&local_b0[32] = __clobbered_r10;
    *(uint8_t *)&local_84[67] = (uint8_t)sub_14537e320(v38, v39);
    v40 = a1->f0x160_32;
    *(ptr_u *)&local_84[52] = local_5948;
    *(uint64_u *)&local_84[20] = v25;
    *(uint64_u *)&local_d8[24] = v40;
    if (v40 == 0) {
        *(uint64_u *)&local_84[12] = 0;
        v41 = (uint64_t)local_5948;
    } else {
        *(uint64_u *)&local_84[12] = 0;
        *(ptr_u *)&local_84[4] = a1;
        v42 = 0;
        v41 = (uint64_t)local_5948;
        do {
            v43 = (uint32_t)sub_144da2350(((void *)(v42)));
            v44 = *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)(v43 / 3) << 3) + 360) + (uint64_t)(v43 % 3) * 40;
            v45 = ((struct s_140082520_32 *)(*(ptr_u *)v44));
            if (v45 == NULL) goto continue_b92;
            v46 = v45->f0x50_32;
            *(uint64_u *)&local_b0[16] = v42;
            v47 = *(uint32_u *)(*(uint64_u *)(v44 + 8) + 8);
            v48 = *(uint8_t *)&local_84[67];
            *(uint32_u *)&local_84[36] = v47;
            sub_143e47ab0(local_d8, v48, v46, v47);
            v49 = sub_143e46520(*(uint32_u *)local_d8);
            v50 = ((struct s_141183650_34 *)(*(ptr_u *)(v44 + 24)));
            *(uint32_u *)&local_84[48] = v46;
            if (v50 == NULL) {
                v51 = v46;
                v41 = *(uint64_u *)&local_84[52];
                v52 = *(uint32_u *)&local_84[36];
            } else {
                v53 = (struct s_141183650_35 *)v50->f0x0_64;
                if ((uint8_t)sub_143997450(a1->f0x8_64, v46) != 0) {
                    v54 = (struct s_141183650_35 *)v50->f0x8_64;
                    v53 = v54 != NULL ? v54 : v53;
                }
                if (v53 == NULL) {
                    v51 = *(uint32_u *)&local_84[48];
                    v41 = *(uint64_u *)&local_84[52];
                    v52 = *(uint32_u *)&local_84[36];
                } else {
                    v55 = v53->f0x1c_16;
                    *(ptr_u *)&local_b0[24] = v53;
                    v56 = (struct s_141183650_36 *)sub_140874510(v55, 0x179c8d5c);
                    if (v56 != NULL) {
                        v57 = v56->f0x4_32;
                        if (v57 != 0) {
                            v58 = (void *)v56->f0x8_64;
                            v59 = 0;
                            do {
                                v60 = ((char *)(v58)) + v59;
                                sub_1439974a0(((struct s_140005030_32 *)(local_18e0)), (uint32_t)v49, 1, *(uint32_u *)v60);
                                sub_143997920(((struct s_140005030_32 *)(local_58f8)), (uint32_t)v49, 1, *(uint32_u *)v60);
                                v59 = v59 + 4;
                            } while ((uint64_t)v57 << 2 != v59);
                        }
                    }
                    if (*(uint64_u *)&local_84[20] == 0) {
                        v41 = *(uint64_u *)&local_84[52];
                        v52 = *(uint32_u *)&local_84[36];
                    } else {
                        v61 = (struct s_141183650_38 *)sub_140874510(*(uint16_u *)(*(uint64_u *)&local_b0[24] + 28), 0xa2c6e7b9);
                        v52 = *(uint32_u *)&local_84[36];
                        if (v61 == NULL) {
                            v41 = *(uint64_u *)&local_84[52];
                        } else {
                            v62 = v61->f0x4_32;
                            if (v62 == 0) {
                                v41 = *(uint64_u *)&local_84[52];
                            } else {
                                v63 = (void *)v61->f0x8_64;
                                v64 = ((struct s_1413fe190_0 *)(*(ptr_u *)&local_84[20]));
                                v65 = 0;
                                do {
                                    v66 = sub_1413fe190(v64, *(uint32_u *)(((char *)(v63)) + v65));
                                    v65 = v65 + 4;
                                } while ((uint64_t)v62 << 2 != v65);
                                v41 = *(uint64_u *)&local_84[52];
                                a1 = ((struct class_14651ead0 *)(*(ptr_u *)&local_84[4]));
                                *(uint64_u *)&local_84[12] = (v66 & 0xffffffffffffff00) | 1;
                                v52 = *(uint32_u *)&local_84[36];
                            }
                        }
                    }
                    if (*(uint64_u *)&local_84[28] == 0) {
                        v51 = *(uint32_u *)&local_84[48];
                    } else {
                        v67 = (struct s_142bddef0_1 *)sub_140874510(*(uint16_u *)(*(uint64_u *)&local_b0[24] + 28), 0x424402fa);
                        v51 = *(uint32_u *)&local_84[48];
                        if (v67 != NULL) {
                            sub_142bddef0(((struct s_140ddd730_0 *)(*(uint64_u *)&local_84[28])), v67);
                        }
                    }
                }
            }
            if ((uint8_t)sub_143e47f90(*(uint8_t *)&local_84[67], v51, ((struct s_1400095e0_32 *)(local_b0))) != 0) {
                v68 = *(uint32_u *)(v41 + 4);
                if (v68 != 0) {
                    v69 = *(ptr_u *)(*(uint64_u *)&local_84[52] + 8);
                    v70 = sub_143997e40(0, (uint32_t)v49);
                    v71 = 0;
                    do {
                        v72 = ((char *)(v69)) + v71;
                        sub_1439974a0(((struct s_140005030_32 *)(local_18e0)), (uint32_t)v70, 2, *(uint32_u *)v72);
                        sub_143997920(((struct s_140005030_32 *)(local_58f8)), (uint32_t)v70, 2, *(uint32_u *)v72);
                        v71 = v71 + 4;
                    } while ((uint64_t)v68 << 2 != v71);
                }
                v73 = ((struct s_140006d10_37 *)(*(ptr_u *)&local_84[52]));
                v73->f0x4_32 = 0;
                v74 = v73->f0x14_32;
                if (v74 != 0) {
                    v75 = *(ptr_u *)(*(uint64_u *)&local_84[52] + 24);
                    v76 = sub_143997e40(1, (uint32_t)v49);
                    v77 = 0;
                    do {
                        v78 = ((char *)(v75)) + v77;
                        sub_1439974a0(((struct s_140005030_32 *)(local_18e0)), (uint32_t)v76, 2, *(uint32_u *)v78);
                        sub_143997920(((struct s_140005030_32 *)(local_58f8)), (uint32_t)v76, 2, *(uint32_u *)v78);
                        v77 = v77 + 4;
                    } while ((uint64_t)v74 << 2 != v77);
                }
                v79 = ((struct s_14037f780_34 *)(*(ptr_u *)&local_84[52]));
                v79->f0x14_32 = 0;
                v80 = v79->f0x24_32;
                if (v80 != 0) {
                    v81 = *(ptr_u *)(*(uint64_u *)&local_84[52] + 40);
                    v82 = sub_143997e40(2, (uint32_t)v49);
                    v83 = 0;
                    do {
                        v84 = ((char *)(v81)) + v83;
                        sub_1439974a0(((struct s_140005030_32 *)(local_18e0)), (uint32_t)v82, 2, *(uint32_u *)v84);
                        sub_143997920(((struct s_140005030_32 *)(local_58f8)), (uint32_t)v82, 2, *(uint32_u *)v84);
                        v83 = v83 + 4;
                    } while ((uint64_t)v80 << 2 != v83);
                }
                v85 = ((struct s_1408925f0_16 *)(*(ptr_u *)&local_84[52]));
                v85->f0x24_32 = 0;
                v86 = v85->f0x34_32;
                if (v86 != 0) {
                    v87 = *(ptr_u *)(*(uint64_u *)&local_84[52] + 56);
                    v88 = sub_143997e40(3, (uint32_t)v49);
                    v89 = 0;
                    do {
                        v90 = ((char *)(v87)) + v89;
                        sub_1439974a0(((struct s_140005030_32 *)(local_18e0)), (uint32_t)v88, 2, *(uint32_u *)v90);
                        sub_143997920(((struct s_140005030_32 *)(local_58f8)), (uint32_t)v88, 2, *(uint32_u *)v90);
                        v89 = v89 + 4;
                    } while ((uint64_t)v86 << 2 != v89);
                }
                v91 = ((struct s_14055f9e0_32 *)(*(ptr_u *)&local_84[52]));
                v91->f0x34_32 = 0;
                v92 = v91->f0x44_32;
                if (v92 != 0) {
                    v93 = *(ptr_u *)(*(uint64_u *)&local_84[52] + 72);
                    v94 = sub_143997e40(4, (uint32_t)v49);
                    v95 = 0;
                    do {
                        v96 = ((char *)(v93)) + v95;
                        sub_1439974a0(((struct s_140005030_32 *)(local_18e0)), (uint32_t)v94, 2, *(uint32_u *)v96);
                        sub_143997920(((struct s_140005030_32 *)(local_58f8)), (uint32_t)v94, 2, *(uint32_u *)v96);
                        v95 = v95 + 4;
                    } while ((uint64_t)v92 << 2 != v95);
                }
                v41 = *(uint64_u *)&local_84[52];
                a1 = ((struct class_14651ead0 *)(*(ptr_u *)&local_84[4]));
                v51 = *(uint32_u *)&local_84[48];
                v52 = *(uint32_u *)&local_84[36];
                *(uint32_u *)(v41 + 68) = 0;
            }
            if (*(uint64_u *)&local_84[28] != 0) {
                if ((uint8_t)sub_143e46150(*(uint8_t *)&local_84[67], v51, 0x424402fa, ((struct s_140003fc0_0 *)(v41))) != 0) {
                    sub_142bddef0(((struct s_140ddd730_0 *)(*(uint64_u *)&local_84[28])), ((struct s_1400095e0_32 *)(v41)));
                    *(uint32_u *)(v41 + 4) = 0;
                }
            }
            if ((uint8_t)sub_143e48f50(*(uint8_t *)&local_84[67], v51, v52, 0x179c8d5c, v41) != 0) {
                v97 = *(uint32_u *)(v41 + 4);
                if (v97 != 0) {
                    v98 = *(ptr_u *)(*(uint64_u *)&local_84[52] + 8);
                    v99 = 0;
                    do {
                        v100 = ((char *)(v98)) + v99;
                        sub_1439974a0(((struct s_140005030_32 *)(local_18e0)), (uint32_t)v49, 4, *(uint32_u *)v100);
                        sub_143997920(((struct s_140005030_32 *)(local_58f8)), (uint32_t)v49, 4, *(uint32_u *)v100);
                        v99 = v99 + 4;
                    } while ((uint64_t)v97 << 2 != v99);
                }
                v41 = *(uint64_u *)&local_84[52];
                a1 = ((struct class_14651ead0 *)(*(ptr_u *)&local_84[4]));
                v51 = *(uint32_u *)&local_84[48];
                *(uint32_u *)(v41 + 4) = 0;
            }
            if (*(uint64_u *)&local_84[20] == 0) {
                v42 = *(uint64_u *)&local_b0[16];
            } else {
                v101 = sub_143e48f50(*(uint8_t *)&local_84[67], v51, v52, 0xa2c6e7b9, v41);
                v42 = *(uint64_u *)&local_b0[16];
                if ((uint8_t)v101 != 0) {
                    v102 = *(uint32_u *)(v41 + 4);
                    if (v102 != 0) {
                        v103 = *(ptr_u *)(v41 + 8);
                        v104 = ((struct s_1413fe190_0 *)(*(ptr_u *)&local_84[20]));
                        v105 = 0;
                        do {
                            v106 = sub_1413fe190(v104, *(uint32_u *)(((char *)(v103)) + v105));
                            v105 = v105 + 4;
                        } while ((uint64_t)v102 << 2 != v105);
                        v41 = *(uint64_u *)&local_84[52];
                        a1 = ((struct class_14651ead0 *)(*(ptr_u *)&local_84[4]));
                        v52 = *(uint32_u *)&local_84[36];
                        *(uint64_u *)&local_84[12] = (v106 & 0xffffffffffffff00) | 1;
                    }
                    v51 = *(uint32_u *)&local_84[48];
                    *(uint32_u *)(v41 + 4) = 0;
                }
            }
            if (*(uint64_u *)&local_84[28] == 0) goto continue_b92;
            if ((uint8_t)sub_143e48f50(*(uint8_t *)&local_84[67], v51, v52, 0x424402fa, v41) != 0) {
                sub_142bddef0(((struct s_140ddd730_0 *)(*(uint64_u *)&local_84[28])), ((struct s_1400095e0_32 *)(v41)));
            }
            *(uint32_u *)(v41 + 4) = 0;
        continue_b92:
            v42 = v42 + 1;
        } while (v42 != *(uint64_u *)&local_d8[24]);
    }
    v107 = a1->f0x2c4_32;
    if (v107 != 0) {
        v108 = (void *)a1->f0x2c8_64;
        v109 = ((char *)(v108)) + ((uint64_t)v107 << 3);
        *(ptr_u *)&local_84[36] = v109;
        do {
            v110 = *(ptr_u *)v108;
            if (v110 == NULL) goto continue_b113;
            v111 = *(uint32_u *)v110;
            if ((uint8_t)sub_143e48270(*(uint8_t *)&local_84[67], v111, 0x179c8d5c, ((struct s_140003fc0_0 *)(v41))) == 0) {
                v112 = v111;
            } else {
                *(uint32_u *)&local_84[48] = v111;
                v113 = *(uint32_u *)(v41 + 4);
                if (v113 != 0) {
                    v114 = *(ptr_u *)(*(uint64_u *)&local_84[52] + 8);
                    v115 = 0;
                    do {
                        v116 = ((char *)(v114)) + v115;
                        sub_1439974a0(((struct s_140005030_32 *)(local_18e0)), 0x7fffffff, 3, *(uint32_u *)v116);
                        sub_143997920(((struct s_140005030_32 *)(local_58f8)), 0x7fffffff, 3, *(uint32_u *)v116);
                        v115 = v115 + 4;
                    } while ((uint64_t)v113 << 2 != v115);
                }
                v41 = *(uint64_u *)&local_84[52];
                v109 = *(ptr_u *)&local_84[36];
                v112 = *(uint32_u *)&local_84[48];
                *(uint32_u *)(v41 + 4) = 0;
            }
            if (*(uint64_u *)&local_84[20] != 0) {
                if ((uint8_t)sub_143e48270(*(uint8_t *)&local_84[67], v112, 0xa2c6e7b9, ((struct s_140003fc0_0 *)(v41))) != 0) {
                    v117 = *(uint32_u *)(v41 + 4);
                    if (v117 != 0) {
                        v118 = *(ptr_u *)(v41 + 8);
                        v119 = ((struct s_1413fe190_0 *)(*(ptr_u *)&local_84[20]));
                        v120 = 0;
                        do {
                            v121 = sub_1413fe190(v119, *(uint32_u *)(((char *)(v118)) + v120));
                            v120 = v120 + 4;
                        } while ((uint64_t)v117 << 2 != v120);
                        v41 = *(uint64_u *)&local_84[52];
                        v109 = *(ptr_u *)&local_84[36];
                        *(uint64_u *)&local_84[12] = (v121 & 0xffffffffffffff00) | 1;
                    }
                    *(uint32_u *)(v41 + 4) = 0;
                }
            }
            if (*(uint64_u *)&local_84[28] == 0) goto continue_b113;
            if ((uint8_t)sub_143e48270(*(uint8_t *)&local_84[67], *(uint32_u *)v110, 0x424402fa, ((struct s_140003fc0_0 *)(v41))) != 0) {
                sub_142bddef0(((struct s_140ddd730_0 *)(*(uint64_u *)&local_84[28])), ((struct s_1400095e0_32 *)(v41)));
                *(uint32_u *)(v41 + 4) = 0;
            }
        continue_b113:
            v108 = ((char *)(v108)) + 8;
        } while (v108 != v109);
    }
    v122 = *(uint32_u *)local_18e0;
    if (v122 == 0) {
        v123 = 0;
    } else {
        v124 = (uint64_t)local_18d8;
        v123 = 0;
        while (*(uint64_u *)v124 == 0) {
            v123 = v123 + 1;
            if (v122 == v123) goto L_b120;
            v124 = v124 + 24;
        }
    }
    if ((uint32_t)v123 != v122) {
        v125 = *(uint64_u *)&local_d8[32] + 168;
        for (;;) {
            v126 = *(ptr_u *)(local_18d8 + (uint64_t)(uint32_t)v123 * 24 + 16);
            VCALL(v126, 1)(v126, v125);
            for (;;) {
                v127 = (uint32_t)v123 + 1;
                if (v127 >= v122) {
                    if (v127 == v122) goto L_b120;
                    v123 = v127;
                } else {
                    if (*(uint64_u *)(local_18d8 + (uint64_t)v127 * 24) != 0) break;
                    v123 = v127;
                }
            }
            v123 = v127;
        }
    }
L_b120:
    v128 = sub_144db7870(((void *)(*(uint64_u *)&local_b0[32])));
    v129 = *(uint8_t *)(v128 + *(uint8_t *)&g_14a95df30 + 192);
    if (v129 == 255) {
    } else {
        v130 = ((struct s_14153c960_0 *)(*(ptr_u *)(v128 + ((uint64_t)v129 << 3) + 16)));
        if (v130 == NULL) {
        } else {
            v131 = *(uint32_u *)local_58f8;
            if (v131 == 0) {
                v132 = 0;
            } else {
                v133 = (uint64_t)local_58e8;
                v132 = 0;
                while (*(uint64_u *)v133 == 0) {
                    v132 = v132 + 1;
                    if (v131 == v132) goto L_b140;
                    v133 = v133 + 64;
                }
            }
            if ((uint32_t)v132 == v131) {
            } else {
                for (;;) {
                    sub_145520220(((struct s_1401eda10_0 *)(local_58e8 + ((uint64_t)(uint32_t)v132 << 6) + 32)), v130);
                    for (;;) {
                        v134 = (uint32_t)v132 + 1;
                        if (v134 >= v131) {
                            if (v134 == v131) goto L_b140;
                            v132 = v134;
                        } else {
                            if (*(uint64_u *)(local_58e8 + ((uint64_t)v134 << 6)) != 0) break;
                            v132 = v134;
                        }
                    }
                    v132 = v134;
                }
            }
        }
    }
L_b140:
    v135 = *(ptr_u *)&local_b0[32];
    v136 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
    v137 = ((char *)(v135)) + v136;
    v138 = *(uint8_t *)(((char *)(v137)) + 24);
    if (v138 != 30) {
        v139 = v138;
    } else {
        v140 = *(uint8_t *)(((char *)(v137)) + 25);
        if (v140 != 30) {
            v139 = v140;
        } else {
            v141 = *(uint8_t *)(((char *)(v137)) + 26);
            if (v141 != 30) {
                v139 = v141;
            } else {
                v142 = *(uint8_t *)(((char *)(v137)) + 27);
                if (v142 != 30) {
                    v139 = v142;
                } else {
                    v143 = *(uint8_t *)(((char *)(v137)) + 28);
                    if (v143 != 30) {
                        v139 = v143;
                    } else {
                        v144 = *(uint8_t *)(((char *)(v137)) + 29);
                        if (v144 == 30) {
                            v145 = *(uint32_u *)&local_58f8[4];
                            v146 = (uint64_t)local_58e8;
                            goto L_b151;
                        }
                        v139 = v144;
                    }
                }
            }
        }
    }
    v147 = ((struct s_1401139d0_34 *)(*(ptr_u *)(((char *)(v135)) + ((uint64_t)v139 << 3) + 160)));
    if (((v147 != NULL) & *(uint8_t *)&local_84[12]) != 1) {
        v145 = *(uint32_u *)&local_58f8[4];
        v146 = (uint64_t)local_58e8;
    } else {
        sub_144fc3ce0(((struct s_140d1b0b0_1 *)(local_84)), 22);
        sub_144fc3c00(((struct s_140d1b0b0_1 *)(local_84)));
        sub_140117760(((void *)(*(uint64_u *)&g_14ab83db8)), ((struct s_140117760_1 *)(local_d8)), v147->f0xd4_32, 4, ((uint64_t)(((char *)((void *)v147)) + 208)));
        v148 = ((struct s_140001550_33 *)(*(ptr_u *)local_d8));
        if (v148 == NULL) {
            sub_140117740(((struct s_140117740_0 *)(local_d8)));
            v145 = *(uint32_u *)&local_58f8[4];
            v146 = (uint64_t)local_58e8;
        } else {
            v148->f0x4_32 = *(uint32_u *)local_84;
            sub_140117740(((struct s_140117740_0 *)(local_d8)));
            v145 = *(uint32_u *)&local_58f8[4];
            v146 = (uint64_t)local_58e8;
        }
    }
    for (;;) {
    L_b151:
        if (v145 == 0) break;
        if (*(uint64_u *)v146 == 0) {
            v146 = v146 + 64;
        } else {
            *(uint64_u *)v146 = 0;
            v145 = v145 - 1;
            v146 = v146 + 64;
        }
    }
    v149 = *(uint32_u *)&local_18e0[4];
    v150 = (uint64_t)local_18d8;
    for (;;) {
        if (v149 == 0) break;
        if (*(uint64_u *)v150 != 0) {
            *(uint64_u *)v150 = 0;
            v149 = v149 - 1;
        }
        v150 = v150 + 24;
    }
    *(v256_u *)(v41 + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(v41 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)v41 = v256(0, 0, 0, 0);
    return;
}

int32_t sub_1411844a0(uint32_t a1, void *a2, uint32_t a3)
{
    uint128_t v1;
    uint32_t v2, v3, v5, v6, v7, v8;
    void *v4;

    v1 = (uint8_t)a3 & 0x7f;
    v2 = a3 >> 7;
    for (;;) {
        v3 = v2 & (a1 - 1);
        v4 = ((char *)(a2)) + (uint64_t)v3 * 144;
        v5 = movemask8x16(v_eq8x16(v_shuffle8x16(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v4));
        if (v5 == 0) goto continue_1411844ec;
        v6 = (uint16_t)v5;
        do {
            v7 = ctz32(v6);
            if (*(uint32_u *)(((char *)(v4)) + ((uint64_t)v7 << 3) + 16) == a3) {
                return *(uint32_u *)(((char *)(a2)) + (uint64_t)(((v3 << 4) | v7) >> 4) * 144 + ((uint64_t)(v7 & 0xf) << 3) + 20);
            }
            v8 = (v6 - 1) & v6;
            v6 = v8;
        } while (v6 != 0);
    continue_1411844ec:
        v2 = v3 + 1;
    }
}
