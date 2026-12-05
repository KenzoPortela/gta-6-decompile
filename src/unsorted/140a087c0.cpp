#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a087c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140004380.h"
#include "unsorted/140007210.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140014c20.h"
#include "unsorted/140017050.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14006bd80.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400ff550.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/140100720.h"
#include "unsorted/140127220.h"
#include "unsorted/140152eb0.h"
#include "unsorted/1401651a0.h"
#include "unsorted/1401653e0.h"
#include "unsorted/140165640.h"
#include "unsorted/140178600.h"
#include "unsorted/14018d860.h"
#include "unsorted/1401f16c0.h"
#include "unsorted/14021fda0.h"
#include "unsorted/140253860.h"
#include "unsorted/1402a8130.h"
#include "unsorted/1402e6f00.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1404a6900.h"
#include "unsorted/140551300.h"
#include "unsorted/1407e3090.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140952420.h"
#include "unsorted/140bb9ef0.h"
#include "unsorted/140c6e9c0.h"
#include "unsorted/141a48750.h"
#include "unsorted/141f72070.h"
#include "unsorted/142424700.h"
#include "unsorted/142429310.h"
#include "unsorted/14242c8d0.h"
#include "unsorted/14242c950.h"
#include "unsorted/14242ca40.h"
#include "unsorted/14242cae0.h"
#include "unsorted/14242de40.h"
#include "unsorted/14242e160.h"
#include "unsorted/14242e420.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144dd2550.h"
#include "unsorted/144dd2dc0.h"
#include "unsorted/144dd2ec0.h"
#include "unsorted/144dd30d0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dd3870.h"
#include "unsorted/144dd9c70.h"
#include "unsorted/144dda430.h"
#include "unsorted/144dece10.h"
#include "unsorted/144e59620.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144e7de50.h"
#include "unsorted/144ef6280.h"
#include "unsorted/14501fbc0.h"
#include "unsorted/1450499f0.h"
#include "unsorted/145049a70.h"
#include "unsorted/145049d20.h"
#include "unsorted/145122bd0.h"
#include "unsorted/145171d80.h"
#include "unsorted/1451e51d0.h"
#include "unsorted/145213ee0.h"
#include "unsorted/1452b3070.h"
#include "unsorted/1453df200.h"
#include "unsorted/14542ba00.h"
#include "unsorted/14544b420.h"
#include "unsorted/14544c100.h"

void class_1461ddad0::vf9(struct s_140a087c0_1 *a2)
{
    uint32_t v1;
    uint128_t local_28;

    local_28 = 0;
    if ((uint8_t)sub_1401651a0(((struct s_1401651a0_0 *)(((char *)((void *)a2)) + 72)), ((char *)((void *)a2)) + 88, ((struct s_140194450_2 *)(&local_28))) == 0) {
        return;
    }
    v1 = a2->f0x58_32;
    if (v1 != 0) {
        if (v1 == 1) {
            sub_140a09d80(a2, ((struct s_140c6e9c0_1 *)(&local_28)));
        }
    } else {
        this->sub_140a08830(a2, ((struct s_140a08830_2 *)(&local_28)));
    }
    return;
}

void class_1461ddad0::sub_140a08830(struct s_140a087c0_1 *a2, struct s_140a08830_2 *a3)
{
    struct s_140a08830_32 *v1;
    void *v2, *v20, *v23, *v40;
    struct s_142429310_0 *v3;
    struct s_140a08830_33 *v4, *v9, *v18, *v19, *v33, *v42, *v45;
    struct s_144dd33e0_1 *v5;
    int32_t v6;
    uint32_t v7, v15, v16, v24, v26, v27, v28, v29, v35, v37, v46, v47;
    uint64_t v8, v10, v11, v17, v21, v22, v36, v38, v39, v43, v44;
    uint8_t v12;
    struct s_1407e3090_0 *v13;
    struct s_140a08830_36 *v14;
    struct s_140a08830_35 *v25;
    uint16_t v30, v31, v32, v34;
    struct s_140a08830_34 *v41;
    uint32_t local_638;
    uint8_t local_634[20];
    uint32_t local_61c;
    uint32_t local_618;
    uint32_t local_614;
    uint32_t local_610;
    uint32_t local_60c;
    uint8_t local_608[1240];
    uint8_t local_128[16];
    uint8_t local_118[8];
    uint8_t local_110[168];

    v1 = (struct s_140a08830_32 *)a2->f0xa8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)VCALL(v1, 44)(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142429310_0 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v2, 44)(v2))), 0x461e92af);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_140a08830_33 *)a3->f0x0_64;
    v5 = (struct s_144dd33e0_1 *)a3->f0x8_64;
    v6 = (uint32_t)sub_144dd3460(v4, v5);
    if (v6 != 16) {
        if (v6 < 271) {
            if (v6 < 210) {
                if (v6 > 88) {
                    if (v6 == 89) {
                        VCALL(v1, 65)(v1, local_128);
                        sub_144dece10(local_608, v1);
                        v7 = *(uint32_u *)local_608;
                        sub_145171d80(((struct s_140c6e9c0_1 *)(a3)), &local_618);
                        sub_142425330(local_618, local_128, v7);
                        return;
                    }
                    if (v6 == 168) {
                        v8 = sub_144dd33e0(v4, v5, 168, 0);
                        v9 = (struct s_140a08830_33 *)a3->f0x0_64;
                        if (((v9 != NULL) & (uint8_t)v8) != 1) {
                            return;
                        }
                        if (v9->f0x4_32 == 0) {
                            return;
                        }
                        v10 = 0;
                        do {
                            *(uint128_t *)local_608 = 0;
                            if ((uint8_t)sub_144e59620(*(uint32_u *)(((char *)((void *)v9)) + (v10 << 3) + 12), ((struct s_140194450_2 *)(local_608))) == 0) goto continue_b58;
                            if ((uint32_t)sub_144dd3460(((void *)(*(uint64_u *)local_608)), ((struct s_144dd3390_0 *)(*(uint64_u *)&local_608[8]))) == 210) {
                                this->sub_140a08830(a2, ((struct s_140a08830_2 *)(local_608)));
                            }
                        continue_b58:
                            v10 = v10 + 1;
                        } while (v10 < v9->f0x4_32);
                        return;
                    }
                } else {
                    if (v6 == 77) {
                        if (v1->f0x30_8 != 3) {
                            return;
                        }
                        if ((uint8_t)sub_144dd33e0(v4, v5, 77, 0) == 0) {
                            return;
                        }
                        v11 = a3->f0x0_64;
                        if (v11 == 0) {
                            return;
                        }
                        v12 = v1->f0x30_8;
                        v13 = (struct s_1407e3090_0 *)sub_1453df200(v12);
                        if (v13 == NULL) {
                            return;
                        }
                        v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3))));
                        v15 = (uint32_t)(((uint64_t)v1 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
                        v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
                        *(ptr_u *)local_608 = local_118;
                        *(uint64_u *)local_118 = v11;
                        *(ptr_u *)&local_608[8] = (void *)sub_14242c950;
                        *(uint32_u *)local_110 = (((uint32_t)v12 & 0x1f) << 17) | v15 | ((v16 << 5) & 0xffc00000);
                        *(ptr_u *)&local_608[16] = (void *)sub_1408d04c0;
                        *(uint32_u *)&local_110[4] = 0;
                        *(ptr_u *)&local_608[24] = (void *)sub_140004380;
                        sub_1407e3090(v13, v1, 0xe61709e7, local_608);
                        return;
                    }
                    if (v6 == 42) {
                        if ((a2->f0x55_8 & 1) != 0) {
                            return;
                        }
                        v17 = sub_144dd33e0(v4, v5, 42, 0);
                        v18 = (struct s_140a08830_33 *)a3->f0x0_64;
                        if (((v18 != NULL) & (uint8_t)v17) != 1) {
                            return;
                        }
                        if (sub_141a48750(((struct class_146683730 *)(&g_14a9ecd60)), v1, ((struct s_1408928b0_32 *)(v18)), v18->f0x8_32, 0, 0) == 0) {
                            return;
                        }
                        a2->f0x55_8 = a2->f0x55_8 | 1;
                        return;
                    }
                }
            } else {
                if (v6 == 262) {
                    if ((uint8_t)sub_144dd33e0(v4, v5, 262, 0) == 0) {
                        v19 = NULL;
                    } else {
                        v19 = (struct s_140a08830_33 *)a3->f0x0_64;
                    }
                    if (v19->f0x8_8 == 0) {
                        return;
                    }
                    *(ptr_u *)&local_634[12] = ((char *)((void *)a2)) + 96;
                    *(ptr_u *)&local_634[4] = ((char *)((void *)a2)) + 8;
                    v20 = ((char *)((void *)v19)) + 28;
                    v21 = 0;
                    do {
                        v22 = sub_145021a50(a2->f0x56_16);
                        v23 = ((char *)(v20)) - 12;
                        v24 = *(uint32_u *)v23;
                        sub_144dd3330(((void *)(*(uint32_u *)(((char *)(v20)) - 16))), local_634);
                        if ((uint8_t)sub_140953090(*(uint32_u *)local_634, v24, v1, (uint32_t)v22) == 0) goto continue_b26;
                        sub_14542ba00(((struct s_14542ba00_0 *)(local_608)));
                        v25 = ((struct s_1400095e0_35 *)(*(ptr_u *)&local_634[12]));
                        *(uint64_u *)&local_608[168] = a2->f0xa8_64;
                        *(uint16_u *)&local_608[86] = a2->f0x56_16;
                        *(uint64_u *)&local_608[128] = v25->f0x20_64;
                        *(v256_u *)&local_608[96] = *(v256_u *)v25;
                        *(uint32_u *)&local_608[136] = a2->f0x88_32;
                        if ((void *)local_608 != a2) {
                            *(uint32_u *)&local_608[4] = 0;
                            v26 = a2->f0x4_32;
                            if (v26 != 0) {
                                if (*(uint32_u *)local_608 < v26) {
                                    *(uint32_u *)local_608 = v26;
                                }
                                memcpy(&local_608[8], ((void *)(*(uint64_u *)&local_634[4])), (uint64_t)v26 << 3);
                                *(uint32_u *)&local_608[4] = v26;
                            }
                        }
                        *(uint32_u *)&local_608[92] = a2->f0x5c_32;
                        sub_144dd3330(((void *)(*(uint32_u *)v23)), local_118);
                        v27 = *(uint32_u *)local_118;
                        *(uint32_u *)&local_608[72] = 1;
                        *(uint32_u *)&local_608[76] = v27;
                        *(uint32_u *)&local_608[88] = 0;
                        *(uint32_u *)&local_608[188] = a2->f0xbc_32;
                        *(uint32_u *)&local_608[160] = a2->f0xa0_32;
                        *(float_u *)&local_608[176] = *(float_u *)(((char *)(v20)) - 8) + a2->f0xb0_f32;
                        v28 = *(uint32_u *)(((char *)(v20)) - 4);
                        *(uint16_u *)&local_608[182] = (uint16_t)((int16_t)v28 < 1 ? 0 : v28) + a2->f0xb6_16;
                        v29 = a2->f0xb8_32;
                        v30 = *(uint16_u *)(((char *)(v20)) - 2);
                        *(uint16_u *)&local_608[184] = (uint16_t)v29 > v30 ? v29 : (uint32_t)v30;
                        v31 = a2->f0xba_16;
                        v32 = *(uint16_u *)v20;
                        *(uint16_u *)&local_608[186] = v31 < v32 ? (uint32_t)v31 : (uint32_t)v32;
                        sub_140952e10(((struct s_140952e10_0 *)(local_608)), 0);
                    continue_b26:
                        v21 = v21 + 1;
                        v20 = ((char *)(v20)) + 20;
                    } while (v21 < v19->f0x8_8);
                    return;
                }
                if (v6 == 210) {
                    sub_145171d80(((struct s_140c6e9c0_1 *)(a3)), &local_610);
                    sub_14242c8d0(v3, local_610); return;
                }
                if (v6 == 268) {
                    sub_145171d80(((struct s_140c6e9c0_1 *)(a3)), &local_61c);
                    sub_14242ca40(local_61c); return;
                }
            }
        } else {
            if (v6 == 291) {
                this->vt->vf11(this, a3, a2); return;
            }
            if (v6 == 271) {
                return;
            }
            if (v6 == 304) {
                if ((uint8_t)sub_144dd33e0(v4, v5, 304, 0) == 0) {
                    v33 = NULL;
                } else {
                    v33 = (struct s_140a08830_33 *)a3->f0x0_64;
                }
                *(v256_u *)local_608 = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                *(v256_u *)&local_608[32] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                *(v256_u *)&local_608[64] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                *(v256_u *)&local_608[96] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                *(v256_u *)&local_608[128] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                *(v256_u *)&local_608[160] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                *(v256_u *)&local_608[192] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                *(v256_u *)&local_608[224] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                *(v256_u *)&local_608[256] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                *(v256_u *)&local_608[288] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                *(v256_u *)&local_608[320] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                *(v256_u *)&local_608[352] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                *(v256_u *)&local_608[384] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                *(v256_u *)&local_608[416] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                *(v256_u *)&local_608[448] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                *(v256_u *)&local_608[480] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                *(v256_u *)&local_608[512] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                *(v256_u *)&local_608[544] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                *(v256_u *)&local_608[576] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                *(v256_u *)&local_608[608] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                *(v256_u *)&local_608[640] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                *(v256_u *)&local_608[672] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                *(v256_u *)&local_608[704] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                *(v256_u *)&local_608[736] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                *(v256_u *)&local_608[768] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                *(v256_u *)&local_608[800] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                *(v256_u *)&local_608[832] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                *(v256_u *)&local_608[864] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                *(v256_u *)&local_608[896] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                *(v256_u *)&local_608[928] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                *(v256_u *)&local_608[960] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                *(v256_u *)&local_608[992] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                *(uint32_u *)&local_608[1216] = 0;
                *(v256_u *)&local_608[1184] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_608[1220] = 0xffffffffffffffff;
                *(uint64_u *)&local_608[1228] = 0x4cbebc20ffffffff;
                *(uint16_u *)&local_608[1236] = 255;
                *(uint8_t *)&local_608[1239] = 2;
                *(uint32_u *)&local_608[1208] = 0xffffffff;
                *(v256_u *)&local_608[1024] = v256(0, 0, 0, 0);
                *(v256_u *)&local_608[1056] = v256(0, 0, 0, 0);
                *(v256_u *)&local_608[1088] = v256(0, 0, 0, 0);
                *(v256_u *)&local_608[1120] = v256(0, 0, 0, 0);
                *(v256_u *)&local_608[1152] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
                v34 = a2->f0x56_16;
                *(uint8_t *)&local_608[1238] = (uint8_t)sub_145021a50(v34);
                sub_14542ba00(((struct s_14542ba00_0 *)(local_118)));
                *(uint64_u *)&local_110[160] = a2->f0xa8_64;
                *(uint16_u *)&local_110[78] = v34;
                *(uint64_u *)&local_110[120] = a2->f0x80_64;
                *(v256_u *)&local_110[88] = *(v256_u *)(((char *)((void *)a2)) + 96);
                *(uint32_u *)&local_110[128] = a2->f0x88_32;
                if ((void *)local_118 != a2) {
                    *(uint32_u *)&local_118[4] = 0;
                    v35 = a2->f0x4_32;
                    if (v35 != 0) {
                        if (*(uint32_u *)local_118 < v35) {
                            *(uint32_u *)local_118 = v35;
                        }
                        memcpy(local_110, ((char *)((void *)a2)) + 8, (uint64_t)v35 << 3);
                        *(uint32_u *)&local_118[4] = v35;
                    }
                }
                *(uint32_u *)&local_110[84] = a2->f0x5c_32;
                *(uint32_u *)&local_110[80] = 0;
                sub_144dd3330(((void *)(v33->f0x8_32)), &local_614);
                if ((uint8_t)sub_1451e59f0(v1, local_614, ((struct s_1403265a0_2 *)(local_608))) == 0) {
                    v36 = v33->f0x10_32;
                } else {
                    v36 = v33->f0xc_32;
                }
                sub_144dd3330(((void *)(v36)), &local_638);
                v37 = local_638;
                *(uint32_u *)&local_110[64] = 1;
                *(uint32_u *)&local_110[68] = v37;
                sub_140952e10(((struct s_140952e10_0 *)(local_118)), 0);
                return;
            }
        }
        if (v1->f0x30_8 != 3) {
            return;
        }
        v38 = sub_144ef6280(v1->f0x9c_32);
        if ((uint32_t)sub_144dd3460(v4, v5) != 17) {
            return;
        }
        if (v38 != 0) {
            if ((*(uint8_t *)(v38 + 101) & 0x40) != 0 || (*(uint8_t *)(v38 + 241) & 0x40) != 0) {
                return;
            }
        }
        if ((uint8_t)sub_144dd33e0(v4, v5, 17, 0) == 0) {
            v39 = 0;
        } else {
            v39 = a3->f0x0_64;
        }
        sub_140a09fd0(v1->f0x9c_32, v39); return;
    }
    v40 = ((char *)((void *)a2)) + 140;
    v41 = (struct s_140a08830_34 *)sub_144da31b0(((struct s_140837590_37 *)(v40)));
    if (v41 != NULL) {
        if ((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v41->f0x7e_8 * 0x8ad0 + 0x8ac0) + v41->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1594) & 2) != 0) {
            sub_1404a7a60(((struct class_1465f7e20 *)(sub_144da31b0(((struct s_140837590_37 *)(v40)))))); return;
        }
    } else {
        if ((uint8_t)sub_144dd33e0(v4, v5, 16, 0) == 0) {
            v42 = NULL;
        } else {
            v42 = (struct s_140a08830_33 *)a3->f0x0_64;
        }
        v43 = sub_145021a50(a2->f0x56_16);
        sub_144dd3330(((void *)(v42->f0x10_32)), &local_60c);
        v44 = ((uint64_t)(sub_144dd2dc0(local_60c, v1, (uint32_t)v43)));
        if (((v44 == (uint64_t)v1) | (v44 == 0)) != 0) {
            if ((uint8_t)sub_144dd33e0(((void *)(a3->f0x0_64)), ((struct s_144dd3390_0 *)(a3->f0x8_64)), 16, 0) == 0) {
                v45 = NULL;
            } else {
                v45 = (struct s_140a08830_33 *)a3->f0x0_64;
            }
            sub_14544b420(v3, v45, a2); return;
        }
        sub_14542ba00(((struct s_14542ba00_0 *)(local_608)));
        *(uint64_u *)&local_608[168] = v44;
        v46 = a2->f0x48_32;
        *(uint32_u *)&local_608[72] = v46;
        if (v46 == 2 || v46 == 1) {
            *(uint32_u *)&local_608[76] = a2->f0x4c_32;
        } else if (v46 == 0) {
            *(uint64_u *)&local_608[76] = a2->f0x4c_64;
        }
        *(uint32_u *)&local_608[88] = a2->f0x58_32;
        *(uint32_u *)&local_608[92] = a2->f0x5c_32;
        *(uint16_u *)&local_608[86] = a2->f0x56_16 & 0xfeff;
        if ((void *)local_608 != a2) {
            *(uint32_u *)&local_608[4] = 0;
            v47 = a2->f0x4_32;
            if (v47 != 0) {
                if (*(uint32_u *)local_608 < v47) {
                    *(uint32_u *)local_608 = v47;
                }
                memcpy(&local_608[8], ((char *)((void *)a2)) + 8, (uint64_t)v47 << 3);
                *(uint32_u *)&local_608[4] = v47;
            }
        }
        sub_140952e10(((struct s_140952e10_0 *)(local_608)), 0);
        a2->f0x57_8 = a2->f0x57_8 | 1;
    }
    return;
}

void class_1461ddad0__vf11(uint64_t a1, struct s_140a09360_1 *a2, uint64_t a3)
{
    struct s_140a09360_32 *v1;
    uint32_t v2, v5;
    uint64_t v3, v4;
    struct s_140a09360_33 *v6;

    if ((uint8_t)sub_144dd33e0(((void *)(a2->f0x0_64)), ((struct s_144dd3390_0 *)(a2->f0x8_64)), 291, 0) == 0) {
        return;
    }
    v1 = (struct s_140a09360_32 *)a2->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)&g_14759a500;
    if (v2 == 0) {
        v3 = __clobbered_rdx;
        v4 = *(uint64_u *)&g_14759a4f0;
        if (v4 != 0) {
            ((fn_t)v4)(a3, v3, v2); return;
        }
        return;
    }
    v5 = v1->f0x8_32;
    v3 = v5 % v2;
    v6 = ((struct s_140a09360_33 *)(*(ptr_u *)(*(uint64_u *)&g_14759a4f8 + (v3 << 3))));
    for (; v6 != NULL; v6 = ((struct s_140a09360_33 *)(v6->f0x10_64))) {
        if (v6->f0x0_32 == v5) {
            v4 = v6->f0x8_64;
            ((fn_t)v4)(a3, v3, v2); return;
        }
    }
    v4 = *(uint64_u *)&g_14759a4f0;
    if (v4 != 0) {
        ((fn_t)v4)(a3, v3, v2); return;
    }
    return;
}

int8_t sub_140a093e0(struct s_144dd2b90_0 *a1, void *a2, struct s_140a095f0_2 *a3)
{
    return sub_140a095f0(a1, a2, a3);
}

int8_t sub_140a093f0(uint32_t a1, struct s_140a09400_1 *a2, struct s_140a09400_2 *a3, struct s_14544b920_0 *a4)
{
    return sub_140a09400(a1, a2, a3, a4);
}

int8_t sub_140a09400(uint32_t a1, struct s_140a09400_1 *a2, struct s_140a09400_2 *a3, struct s_14544b920_0 *a4)
{
    uint64_t v1, v4, v11, v14, v16, v23, v25, v32;
    uint32_t v2, v5, v6, v7, v8, v13, v17, v18, v19, v20, v26, v27, v28, v29;
    struct s_140a09400_32 *v3;
    void *v9, *v10, *v21, *v22, *v30, *v31;
    uint128_t v12, v24, v33;
    struct s_140a09400_33 *v15;
    uint8_t local_41;

    v1 = sub_145021a50(a1);
    v2 = a2->f0x4_32;
    local_41 = v1;
    if (v2 != 0) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14759a5f8));
        v4 = 0;
        do {
            v5 = *(uint32_u *)(((char *)((void *)a2)) + v4 + 8);
            if (v5 == 0x1ffff) goto continue_140a094ab;
            v6 = v5 & 0x1ffff;
            v7 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v6 << 2));
            if ((v5 ^ v7) > 0x1ffff || (v8 = v3->f0x30_32, (v7 & v8) != v8)) goto continue_140a094ab;
            v9 = (void *)v3->f0x0_64;
            if (v9 == NULL) goto continue_140a094ab;
            v10 = ((char *)(v9)) + v6 * v3->f0x8_32;
            v11 = sub_141f72070(((struct s_141f72070_0 *)(v10)));
            if ((uint32_t)v11 == 0) goto continue_140a094ab;
            if (*(uint8_t *)(((char *)(v10)) + 31) != 0) {
                v12 = *(uint32_u *)(((char *)(v10)) + 8);
            } else {
                v12 = 0;
            }
            sub_14544b920(a4, (uint32_t)v11, v12, 1);
        continue_140a094ab:
            v4 = v4 + 4;
        } while ((uint64_t)v2 << 2 != v4);
    }
    v13 = a3->f0x4_32;
    if (v13 == 0) {
        return (a3->f0x4_32 | a2->f0x4_32) != 0;
    }
    v14 = (uint64_t)v13 << 3;
    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14759a5f8));
    if ((uint8_t)v1 != 2) {
        v16 = 0;
        for (;;) {
            v17 = *(uint32_u *)(((char *)((void *)a3)) + v16 + 8);
            if (v17 == 0x1ffff) goto continue_140a095c0;
            v18 = v17 & 0x1ffff;
            v19 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v18 << 2));
            if ((v17 ^ v19) > 0x1ffff || (v20 = v15->f0x30_32, (v19 & v20) != v20)) goto continue_140a095c0;
            v21 = (void *)v15->f0x0_64;
            if (v21 == NULL) goto continue_140a095c0;
            v22 = ((char *)(v21)) + v18 * v15->f0x8_32;
            v23 = sub_141f72070(((struct s_141f72070_0 *)(v22)));
            if ((uint32_t)v23 == 0) goto continue_140a095c0;
            if (*(uint8_t *)(((char *)(v22)) + 31) != 0) {
                v24 = *(uint32_u *)(((char *)(v22)) + 8);
            } else {
                v24 = 0;
            }
            sub_14544b920(a4, (uint32_t)v23, v24, 1);
        continue_140a095c0:
            v16 = v16 + 8;
            if (v14 == v16) {
                return (a3->f0x4_32 | a2->f0x4_32) != 0;
            }
        }
    }
    v25 = 0;
    do {
        v26 = *(uint32_u *)(((char *)((void *)a3)) + v25 + 12);
        if (v26 == 0x1ffff) goto continue_140a09544;
        v27 = v26 & 0x1ffff;
        v28 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v27 << 2));
        if ((v26 ^ v28) > 0x1ffff || (v29 = v15->f0x30_32, (v28 & v29) != v29)) goto continue_140a09544;
        v30 = (void *)v15->f0x0_64;
        if (v30 == NULL) goto continue_140a09544;
        v31 = ((char *)(v30)) + v27 * v15->f0x8_32;
        v32 = sub_141f72070(((struct s_141f72070_0 *)(v31)));
        if ((uint32_t)v32 == 0) goto continue_140a09544;
        if (*(uint8_t *)(((char *)(v31)) + 31) != 0) {
            v33 = *(uint32_u *)(((char *)(v31)) + 8);
        } else {
            v33 = 0;
        }
        sub_14544b920(a4, (uint32_t)v32, v33, 1);
    continue_140a09544:
        v25 = v25 + 8;
    } while (v14 != v25);
    return (a3->f0x4_32 | a2->f0x4_32) != 0;
}

int8_t sub_140a095f0(struct s_144dd2b90_0 *a1, void *a2, struct s_140a095f0_2 *a3)
{
    void *v1, *v6, *v7, *v15, *v16, *v17, *v18, *v33, *v38, *v39, *v42;
    uint64_t v2, v4, v5, v8, v9, v12, v14, v19, v20, v22, v31, v32, v35, v36, v37, v40, v41, v43, v46;
    uint32_t v3, v10, v11, v25, v28, v29, v30, v34, v47;
    struct s_140a095f0_32 *v13;
    struct s_144e7de50_0 *v21;
    struct s_140a095f0_33 *v23;
    struct s_140a095f0_34 *v24;
    struct s_144dd3550_0 *v26;
    uint128_t v27, v44;
    struct s_140a095f0_35 *v45;
    uint8_t local_1c4[36];
    uint32_t local_19c;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint8_t local_18c[20];
    uint8_t local_178[88];
    uint8_t local_118[88];
    uint8_t local_b8[48];

    v1 = ((char *)(a2)) + 86;
    v2 = sub_145021a50(*(uint16_u *)v1);
    *(uint64_u *)local_b8 = 0;
    *(uint32_u *)&local_b8[8] = 0;
    *(uint64_u *)&local_b8[16] = 0;
    *(uint32_u *)&local_b8[24] = 0;
    *(uint128_u *)&local_b8[32] = 0;
    sub_144dd2b90(a1, ((struct s_140198950_1 *)(local_b8)));
    v3 = *(uint32_u *)&local_b8[24];
    v4 = *(uint32_u *)&local_b8[8];
    v5 = *(uint64_u *)(((char *)(a2)) + 168);
    v6 = *(ptr_u *)local_b8;
    *(ptr_u *)&local_1c4[20] = a3;
    *(uint64_u *)&local_1c4[12] = v4;
    *(uint64_u *)&local_1c4[4] = v5;
    *(uint64_u *)&local_1c4[28] = v3;
    if (v3 != 0) {
        v7 = *(ptr_u *)&local_b8[16];
        if (*(uint64_u *)&local_1c4[4] == 0) {
            v8 = *(uint64_u *)&local_1c4[28];
            a2 = NULL;
            do {
                v9 = (uint64_t)v7 + (uint64_t)a2;
                if (*(uint8_t *)(v9 + 4) != 0) goto continue_b40;
                v10 = *(uint32_u *)(v9 + 8);
                v11 = *(uint32_u *)v9;
                if (v11 != 0x77930519) {
                    sub_14544b920(((struct s_1402232b0_2 *)(a3)), v11, v10, 1);
                } else {
                    a3->f0x388_32 = v10;
                }
            continue_b40:
                a2 = ((char *)(a2)) + 12;
            } while ((v8 << 2) + (v8 << 3) != (uint64_t)a2);
        } else {
            v12 = *(uint64_u *)&local_1c4[28];
            v13 = ((struct s_1401651a0_0 *)(((char *)(a2)) + 72));
            *(ptr_u *)&local_18c[12] = v13;
            v14 = 0;
            do {
                v15 = ((char *)(v7)) + v14;
                if (*(uint8_t *)(((char *)(v15)) + 4) != 0) goto continue_b33;
                v16 = ((char *)(v15)) + 8;
                *(uint32_u *)local_1c4 = *(uint32_u *)v16;
                if (*(uint32_u *)v15 == 0xf25c40a4) {
                    v17 = ((char *)(a2)) + 160;
                    if (*(uint32_u *)v17 != 0) {
                        v18 = ((char *)(a2)) + 188;
                        if (*(uint32_u *)v18 != 0) {
                            v19 = sub_145021a50(*(uint16_u *)v1);
                            v20 = sub_145049a70(v13, (uint32_t)v19, 0xffffffff);
                            if ((uint16_t)sub_14504a830((uint32_t)v20) == 7) {
                                v21 = (struct s_144e7de50_0 *)sub_14242de40(*(uint32_u *)v18, *(uint32_u *)v17);
                                v22 = sub_14242e160(*(uint32_u *)v18, *(uint32_u *)v17);
                                sub_14242e420(local_118, *(uint32_u *)v18, *(uint32_u *)v17);
                                if (v22 == 0) {
                                    v23 = NULL;
                                } else if (*(uint32_u *)local_118 == 0) {
                                    v23 = NULL;
                                } else {
                                    v23 = (struct s_140a095f0_33 *)sub_145124a90(v21, v22, *(uint64_u *)local_118);
                                }
                                if (((v21 == NULL) | (v23 != NULL)) == 0) {
                                    v24 = (struct s_140a095f0_34 *)sub_144e7de50(v21, 0xffffffff);
                                    if (v24 == NULL) {
                                        v23 = NULL;
                                    } else {
                                        if ((uint32_t)sub_144e66270(v24->f0xf0_32) == 0) {
                                            if (v24->f0x198_32 == 0) {
                                                v23 = NULL;
                                                goto L_b17;
                                            }
                                            if ((uint32_t)sub_144e66270(v24->f0x19c_32) == 0) {
                                                v23 = NULL;
                                                goto L_b17;
                                            }
                                            if ((uint32_t)sub_144e66270(v24->f0x1a0_32) == 0) {
                                                v23 = NULL;
                                                goto L_b17;
                                            }
                                            v25 = v24->f0x1a0_32;
                                        } else {
                                            v25 = v24->f0xf0_32;
                                        }
                                        v26 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                                        sub_144dd3330(((void *)(v25)), local_178);
                                        v23 = (struct s_140a095f0_33 *)sub_144dd3550(v26, *(uint32_u *)local_178, 10);
                                    }
                                }
                            L_b17:
                                if (v23 != NULL) {
                                    v27 = v23->f0x170_32;
                                    a3 = ((struct s_1401787d0_37 *)(*(ptr_u *)&local_1c4[20]));
                                    v13 = ((struct s_1401651a0_0 *)(*(ptr_u *)&local_18c[12]));
                                    goto L_b30;
                                }
                                v13 = ((struct s_1401651a0_0 *)(*(ptr_u *)&local_18c[12]));
                                a3 = ((struct s_1401787d0_37 *)(*(ptr_u *)&local_1c4[20]));
                            }
                        }
                    }
                }
                v28 = *(uint32_u *)v16;
                v29 = v13->f0x0_32;
                *(uint32_u *)local_18c = v29;
                if (v29 == 2 || v29 == 1) {
                    *(uint32_u *)&local_18c[4] = *(uint32_u *)(((char *)(a2)) + 76);
                } else if (v29 == 0) {
                    *(uint64_u *)&local_18c[4] = *(uint64_u *)(((char *)(a2)) + 76);
                }
                sub_1450499f0(((struct s_1400016d0_33 *)(*(uint64_u *)&local_1c4[4])), *(uint32_u *)v15, (uint32_t)v2, ((struct s_1401651a0_0 *)(local_18c)), ((uint64_t)(local_1c4)), v28);
                v27 = *(uint32_u *)local_1c4;
            L_b30:
                v30 = *(uint32_u *)v15;
                if (v30 != 0x77930519) {
                    sub_14544b920(((struct s_1402232b0_2 *)(a3)), v30, v27, 1);
                } else {
                    a3->f0x388_32 = v27;
                }
            continue_b33:
                v14 = v14 + 12;
            } while ((v12 << 2) + (v12 << 3) != v14);
        }
    }
    if (*(uint64_u *)&local_1c4[12] == 0) {
        return ((uint32_t)*(uint64_u *)&local_1c4[28] | *(uint32_u *)&local_1c4[12]) != 0;
    }
    if (*(uint64_u *)&local_1c4[4] == 0) {
        v31 = *(uint64_u *)&local_1c4[12];
        v32 = 0;
        for (;;) {
            v33 = ((char *)(v6)) + v32;
            if (*(uint8_t *)(((char *)(v33)) + 10) != 0 || *(uint8_t *)(((char *)(v33)) + 11) == 12) goto continue_b65;
            v34 = *(uint32_u *)(((char *)(v33)) + 20);
            if (v34 != 0x77930519) {
                sub_14544b920(((struct s_1402232b0_2 *)(a3)), v34, 0.0f, 1);
            } else {
                a3->f0x388_32 = 0;
            }
        continue_b65:
            v32 = v32 + 24;
            if ((v31 << 3) + (v31 << 4) == v32) {
                return ((uint32_t)*(uint64_u *)&local_1c4[28] | *(uint32_u *)&local_1c4[12]) != 0;
            }
        }
    }
    v35 = *(uint64_u *)&local_1c4[12];
    v36 = 0;
    v37 = (uint64_t)local_118;
    do {
        v38 = ((char *)(v6)) + v36;
        if (*(uint8_t *)(((char *)(v38)) + 10) != 0) goto continue_b57;
        v39 = ((char *)(v38)) + 11;
        if (*(uint8_t *)v39 == 12) goto continue_b57;
        *(uint64_u *)local_118 = 0x3f800000;
        *(uint64_u *)&local_118[8] = 0;
        *(uint64_u *)&local_118[16] = 0x3f80000000000000;
        *(uint64_u *)&local_118[24] = 0;
        *(uint64_u *)&local_118[32] = 0;
        *(uint64_u *)&local_118[40] = 0x3f800000;
        *(uint128_t *)&local_118[48] = 0;
        *(uint128_u *)&local_118[72] = 0;
        sub_144dd3330(((void *)(*(uint32_u *)v38)), &local_190);
        v40 = (uint32_t)v2;
        v41 = ((uint64_t)(sub_144dd2dc0(local_190, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_1c4[4])), (uint32_t)v2)));
        if (v41 != 0) {
            a2 = (void *)(((uint64_t)a2 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v38)) + 8));
            sub_144dd3330(((void *)(*(uint32_u *)v38)), &local_194);
            ((uint64_t (*)(FD_ANYARGS))sub_144dd2ec0)(local_194, v40, (uint32_t)(uint64_t)a2, v37, v41,   &v37);
        }
        *(uint64_u *)local_178 = 0x3f800000;
        *(uint64_u *)&local_178[8] = 0;
        *(uint64_u *)&local_178[16] = 0x3f80000000000000;
        *(uint64_u *)&local_178[24] = 0;
        *(uint64_u *)&local_178[32] = 0;
        *(uint64_u *)&local_178[40] = 0x3f800000;
        *(uint128_t *)&local_178[48] = 0;
        *(uint128_u *)&local_178[72] = 0;
        v42 = ((char *)(v38)) + 4;
        sub_144dd3330(((void *)(*(uint32_u *)v42)), &local_198);
        v43 = ((uint64_t)(sub_144dd2dc0(local_198, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_1c4[4])), (uint32_t)v2)));
        if (v43 != 0) {
            a2 = (void *)(((uint64_t)a2 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v38)) + 9));
            sub_144dd3330(((void *)(*(uint32_u *)v42)), &local_19c);
            ((uint64_t (*)(FD_ANYARGS))sub_144dd2ec0)(local_19c, v40, (uint32_t)(uint64_t)a2, local_178, v43,   &v37);
        }
        if (*(uint64_u *)&local_118[72] == 0) {
            v44 = 0;
            v45 = ((struct s_1401787d0_37 *)(*(ptr_u *)&local_1c4[20]));
        } else {
            *(uint32_u *)local_1c4 = 0xbf800000;
            v46 = sub_144dd3870(((struct s_144dd3870_0 *)(v37)), ((struct s_140745f80_32 *)(local_178)), *(uint8_t *)v39, *(uint8_t *)(((char *)(v38)) + 8), *(uint8_t *)(((char *)(v38)) + 9), ((uint64_t)(local_1c4)), *(uint8_t *)(((char *)(v38)) + 16) != 0, 0);
            v45 = ((struct s_1401787d0_37 *)(*(ptr_u *)&local_1c4[20]));
            if ((uint8_t)v46 == 0) {
                v44 = 0;
            } else {
                v44 = (uint128_t)as_u32(*(float_u *)(((char *)(v38)) + 12) * *(float_u *)local_1c4);
            }
        }
        v47 = *(uint32_u *)(((char *)(v38)) + 20);
        if (v47 != 0x77930519) {
            sub_14544b920(((struct s_1402232b0_2 *)(v45)), v47, v44, 1);
        } else {
            v45->f0x388_32 = v44;
        }
    continue_b57:
        v36 = v36 + 24;
    } while ((v35 << 3) + (v35 << 4) != v36);
    return ((uint32_t)*(uint64_u *)&local_1c4[28] | *(uint32_u *)&local_1c4[12]) != 0;
}

int32_t sub_140a09c10(struct s_140a09c10_0 *a1)
{
    struct s_140a09c10_32 *v1;
    uint32_t v2, v10;
    uint16_t v3;
    void *v4;
    struct s_140100720_1 *v5;
    struct s_140a09d40_0 *v6;
    uint64_t v7;
    struct s_140a09c10_33 *v8;
    struct s_140a09c10_34 *v9;
    uint32_t local_1c;
    uint64_t local_18;

    v1 = (struct s_140a09c10_32 *)a1->f0x1e0_64;
    if (v1 != NULL) {
        v2 = v1->f0x20_32;
        if (v2 != 0) {
            return v2;
        }
    }
    v3 = a1->f0x140_16;
    v4 = (void *)a1->f0x138_64;
    v5 = (struct s_140100720_1 *)sub_140a09cc0(v4, v3);
    if (v5 == NULL) {
        v6 = (struct s_140a09d40_0 *)sub_140a09d30(v4, v3, 0);
        if (v6 == NULL) {
            return 0;
        }
        sub_140a09d40(v6, &local_18);
        v7 = local_18;
        if (v7 == 0) {
            return 0;
        }
        v8 = ((struct s_1401004e0_38 *)(*(ptr_u *)&g_14ab7f650));
        v9 = (struct s_140a09c10_34 *)sub_1400ff550(((struct s_1400ff550_0 *)(v8->f0x370_64)), v8->f0x378_16, v7, 0);
        if (v9 == NULL) {
            return 0;
        }
        v10 = v9->f0x3c_32;
    } else {
        sub_140100720(&local_1c, v5);
        v10 = local_1c;
    }
    return v10;
}

void *sub_140a09cc0(void *a1, uint32_t a2)
{
    struct s_140a09cc0_32 *v1;
    uint32_t v2, v4, v5;
    struct s_140a09cc0_33 *v3;

    v1 = (struct s_140a09cc0_32 *)sub_140a09d30(a1, a2, 0);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x15c_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            return (void *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    return NULL;
}

uint64_t sub_140a09d30(void *a1, uint32_t a2, uint8_t a3)
{
    return sub_14544c100(a1, a2, a3);
}

void sub_140a09d40(struct s_140a09d40_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = a1->f0xd0_64;
    if ((a1->f0x20a_8 & 4) != 0) {
        sub_140bb9ef0(v1, (uint8_t)a1->f0xfc_32, a2);
        if (*(uint64_u *)a2 != 0) {
            return;
        }
    }
    *(uint64_u *)a2 = v1;
    return;
}

void sub_140a09d80(struct s_140a09d80_0 *a1, struct s_145171d80_0 *a2)
{
    void *v1, *v3, *v4;
    struct s_140a09d80_32 *v2;
    struct s_14544b960_0 *v5;
    uint32_t local_24;

    v1 = ((char *)((void *)a1)) + 140;
    v2 = (struct s_140a09d80_32 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    if (v2 == NULL) {
        v3 = (void *)a1->f0xa8_64;
        if (v3 != NULL) {
            v4 = (void *)VCALL(v3, 44)(v3);
            if (v4 != NULL) {
                v5 = (struct s_14544b960_0 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v4, 44)(v4))), 0x461e92af);
                if (v5 != NULL) {
                    sub_145171d80(a2, &local_24);
                    sub_140a09e70(v5, (uint64_t)local_24 | 0xffffffff00000000, a1); return;
                }
            }
        }
    } else if ((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v2->f0x7e_8 * 0x8ad0 + 0x8ac0) + v2->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1594) & 2) != 0) {
        sub_1404a7a60(((struct class_1465f7e20 *)(sub_144da31b0(((struct s_140837590_37 *)(v1)))))); return;
    }
    return;
}

void sub_140a09e70(struct s_14544b960_0 *a1, uint64_t a2, struct s_140a09e70_2 *a3)
{
    uint8_t v1, v2;
    uint128_t v3, v4;
    uint32_t v5;
    uint64_t v6;
    void *v7;
    uint64_t local_3e0;
    uint8_t local_3d8[796];
    uint8_t local_5e[29];

    local_3e0 = a2;
    sub_145213ee0(((struct s_140196350_32 *)(&local_3e0)), ((struct s_140196350_32 *)(local_3d8)));
    if (*(uint32_u *)local_3d8 - 1 > 0xfffffffc) {
        return;
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
    v1 = *(uint8_t *)&local_5e[28];
    *(uint8_t *)&local_5e[28] = v1 | 4;
    *(uint32_u *)&local_3d8[332] = a3->f0xb0_32;
    *(uint32_u *)&local_3d8[752] = a3->f0xb6_16;
    *(uint32_u *)&local_3d8[792] = a3->f0xb8_16;
    *(uint32_u *)&local_3d8[780] = a3->f0xba_16;
    v2 = a3->f0x56_16;
    if ((v2 & 0x10) != 0) {
        *(uint16_u *)&local_3d8[628] = 0;
    } else if ((v2 & 8) != 0) {
        v3 = *(uint128_u *)(((char *)((void *)a3)) + 152);
        v4 = a3->f0x94_32;
        *(uint128_t *)local_3d8 = v_shuffle32x4(v_shuffle32x4(insert128(v4, (uint64_t)v3, 64, 64), v3, 0, 2, 5, 7), v4, 0, 1, 2, 4);
    } else {
        *(uint8_t *)&local_5e[28] = v1 | 0x86;
    }
    v5 = a3->f0x4_32;
    if (v5 != 0) {
        v6 = 0;
        do {
            v7 = ((char *)((void *)a3)) + v6;
            sub_14544b920(((struct s_1402232b0_2 *)(local_3d8)), *(uint32_u *)(((char *)(v7)) + 8), *(uint32_u *)(((char *)(v7)) + 12), 1);
            v6 = v6 + 8;
        } while ((uint64_t)v5 << 3 != v6);
    }
    sub_14544b960(a1, a2, ((struct s_14544bea0_1 *)(local_3d8)), ((struct s_140094bc0_1 *)(((char *)((void *)a3)) + 140)));
    sub_144de1380(local_5e);
    return;
}

void sub_140a09fd0(uint32_t a1, uint64_t a2)
{
    struct s_140a09fd0_32 *v1;
    void *v2;
    uint8_t v3;
    struct s_1407e3090_0 *v4;
    struct s_140a09fd0_33 *v5;
    uint32_t v6, v7;
    uint8_t local_48[16];
    uint8_t local_38[32];

    v1 = (struct s_140a09fd0_32 *)sub_144dd30d0(a1);
    if (v1 != NULL) {
        v2 = (void *)(v1->f0x8_64 & 0xfffffffffffffff0);
        v3 = *(uint8_t *)(((char *)(v2)) + 48);
        v4 = (struct s_1407e3090_0 *)sub_1453df200(v3);
        if (v4 != NULL) {
            v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
            v6 = (uint32_t)(((uint64_t)v2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            *(ptr_u *)local_38 = local_48;
            *(uint64_u *)local_48 = a2;
            *(ptr_u *)&local_38[8] = (void *)sub_14242cae0;
            *(uint32_u *)&local_48[8] = (((uint32_t)v3 & 0x1f) << 17) | v6 | ((v7 << 5) & 0xffc00000);
            *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
            *(uint32_u *)&local_48[12] = 0;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            sub_1407e3090(v4, ((struct s_1400016d0_33 *)(v2)), 0xe41402ca, local_38);
        }
    }
    return;
}
