#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/addEventListener.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/network/network_14041fdc0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c4280.h"
#include "americas/src/sub_story/game/network/network_1445f2b90.h"
#include "americas/src/sub_story/game/control/vAccuracy.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/network/network_145490100.h"
#include "americas/src/sub_story/game/network/network_1458576c0.h"

uint64_t sub_141b41d60(uint64_t a1, struct s_141b41d60_1 *a2, struct s_141b41d60_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_141b41d60_32 *v1;
    struct s_141b41e30_0 *v2;
    struct s_141b41d60_33 *v3;
    void *v4, *v5, *v6;
    uint8_t v7, v9;
    uint32_t v8, v11;
    uint64_t v10;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[33];

    v1 = (struct s_141b41d60_32 *)a6;
    v2 = (struct s_141b41e30_0 *)a3->f0x10_64;
    local_40 = (uint64_t)a2;
    local_38 = a4;
    v3 = (struct s_141b41d60_33 *)v1->f0x10_64;
    if (__builtin_expect(!!(((v3 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) == 1), 0)) {
        v4 = *(ptr_u *)(a2->f0x10_64 + 536);
        v5 = v4 + 152;
        v3 = v4 + 128;
    } else {
        v5 = (void *)v3 + 24;
    }
    *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
    v6 = (void *)v1 + 32;
    *(ptr_u *)local_30 = v3;
    *(ptr_u *)&local_30[8] = v6;
    v7 = v1->f0x50_8;
    *(uint8_t *)&local_30[16] = v7;
    v8 = v1->f0x70_32;
    *(uint32_u *)&local_30[24] = v8;
    v9 = v1->f0x90_8;
    *(uint8_t *)&local_30[32] = v9;
    if (a2->f0xb8_8 != 0) {
        v10 = ((uint64_t)v1 & 0xffffffffffffff00) | v9;
    } else {
        v10 = sub_141b41e30(v2, local_30, v6, v7, v8, v9);
        a2 = (struct s_141b41d60_1 *)__clobbered_rdx;
    }
    v11 = v3->f0x18_32;
    v3->f0x18_32 = v11 - 1;
    if (__builtin_expect(!!(v11 == 1), 0)) {
        return sub_140d0a190(v3, a2);
    }
    return v10;
}

uint64_t sub_141b41e30(struct s_141b41e30_0 *a1, void *a2, struct s_141b41e30_2 *a3, uint64_t a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1, v66, v69, v70;
    uint32_t v2, v4, v6, v7, v8, v9, v10, v11, v19, v23, v24, v34, v41, v49, v53, v54, v55, v67, v74,
        v76, v85, v86, v87;
    uint32_t v3;
    void *v5, *v14, *v20, *v25, *v26, *v28, *v32, *v42, *v43, *v45, *v47, *v51, *v58, *v75, *v79, *v82,
        *v84;
    uint64_t v12, v30, v31, v36, v37, v38, v39, v40, v44, v46, v50, v65, v72, v77, v78, v80, v81;
    struct s_141b41e30_32 *v13, *v15, *v16, *v18, *v56, *v57, *v62, *v68;
    struct class_14663bde0 *v17;
    struct s_141b41e30_33 *v21;
    int64_t v22;
    struct s_141b41e30_34 *v27;
    struct s_141b41e30_46 *v29;
    struct s_141b41e30_35 *v33;
    struct s_141b41e30_39 *v35;
    struct s_141b41e30_47 *v48;
    struct s_141b41e30_48 *v52;
    struct s_141b41e30_36 *v59;
    struct s_141b41e30_44 *v60;
    struct s_141b41e30_38 *v61;
    struct s_141b41e30_40 *v63;
    uint16_t v64, v83;
    struct s_141b41e30_42 *v71;
    struct s_141b41e30_43 *v73;
    uint8_t local_115;
    uint32_t local_114;
    uint8_t local_110[8];
    uint32_t local_108;
    uint8_t local_100[56];
    uint8_t local_c8[17];
    uint8_t local_a8[20];
    uint8_t local_88[17];
    uint8_t local_60[16];

    v1 = a6;
    v2 = a5;
    if (__builtin_expect(!!(a1->f0x58_64 != 0), 0)) {
        if ((int32_t)a1->f0x68_32 < 0) {
            a4 = (uint32_t)a4;
            v3 = (uint32_t)sub_144d701a0(a1, "addEventListener");
            a1->f0x68_32 = v3;
            if (v3 <= -1) goto L_b1;
        }
        sub_140ea9340(&local_108, a2);
        v4 = a3->f0x0_32;
        *(uint32_u *)&local_100[24] = v4;
        v5 = (void *)a3->f0x8_64;
        *(ptr_u *)&local_100[32] = v5;
        *(uint128_t *)&local_100[40] = *(uint128_u *)((void *)a3 + 16);
        if ((v4 & 0x1e) >= 10) {
            if ((v4 >> 9) & 1) {
                sub_140d069b0(v5);
            } else {
                sub_145490100(a3);
            }
        }
        *(uint32_u *)local_c8 = 1;
        *(uint64_u *)&local_c8[8] = 0;
        *(uint8_t *)&local_c8[16] = a4;
        *(uint32_u *)local_a8 = 2;
        *(uint64_u *)&local_a8[8] = 0;
        *(uint32_u *)&local_a8[16] = v2;
        *(uint32_u *)local_88 = 1;
        *(uint64_u *)&local_88[8] = 0;
        *(uint32_u *)local_60 = 0;
        *(uint64_u *)&local_60[8] = 0;
        *(uint8_t *)&local_88[16] = v1;
        sub_144d70250(a1, a1->f0x68_32, local_60, 5, &local_108);
        v6 = *(uint32_u *)local_60;
        if ((v6 & 0x1e) >= 10) {
            if ((v6 >> 9) & 1) {
                sub_141a1bbd0(local_60);
            } else {
                sub_145282af0(local_60);
            }
        }
        v7 = *(uint32_u *)local_88;
        if ((v7 & 0x1e) >= 10) {
            if ((v7 >> 9) & 1) {
                sub_141a1bbd0(local_88);
            } else {
                sub_145282af0(local_88);
            }
        }
        v8 = *(uint32_u *)local_a8;
        if ((v8 & 0x1e) >= 10) {
            if ((v8 >> 9) & 1) {
                sub_141a1bbd0(local_a8);
            } else {
                sub_145282af0(local_a8);
            }
        }
        v9 = *(uint32_u *)local_c8;
        if ((v9 & 0x1e) >= 10) {
            if ((v9 >> 9) & 1) {
                sub_141a1bbd0(local_c8);
            } else {
                sub_145282af0(local_c8);
            }
        }
        v10 = *(uint32_u *)&local_100[24];
        if ((v10 & 0x1e) >= 10) {
            if ((v10 >> 9) & 1) {
                sub_141a1bbd0(&local_100[24]);
            } else {
                sub_145282af0(&local_100[24]);
            }
        }
        v11 = local_108;
        if ((v11 & 0x1e) < 10) {
            return v11;
        }
        if ((v11 >> 9) & 1) {
            ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(&local_108,   &v12);
            return v12;
        }
        v12 = sub_145282af0(&local_108);
        return v12;
    }
L_b1:
    v13 = (struct s_141b41e30_32 *)a1->f0x48_64;
    if (v13 == NULL) {
        v14 = *(ptr_u *)(a1->f0x40_64 + 72);
        v15 = (struct s_141b41e30_32 *)VCALL(v14, 10)(v14, 24, 0);
        if (v15 != NULL) {
            v15->f0x10_32 = 0;
            *(uint128_u *)v15 = 0;
        }
        v13 = (struct s_141b41e30_32 *)a1->f0x48_64;
        if (v13 != v15) {
            if (v13 != NULL) {
                if (a1->f0x50_8 != 1) {
                    v16 = v15;
                } else {
                    a1->f0x50_8 = 0;
                    *(ptr_u *)local_110 = v15;
                    sub_140eb3b20((void *)v13 + 8);
                    sub_140eb3b20(v13);
                    v17 = *(ptr_u *)&g_14abcc310;
                    v17->vt->vf12__purecall(v17, v13);
                    v16 = *(ptr_u *)local_110;
                }
            } else {
                v16 = v15;
            }
            a1->f0x48_64 = (uint64_t)v15;
            v13 = v15;
            v15 = v16;
        }
        a1->f0x50_8 = v15 != NULL;
        a4 = (uint32_t)a4;
    }
    v18 = *(ptr_u *)a2;
    *(uint8_t *)local_110 = a4;
    local_115 = v1;
    local_114 = v2;
    v19 = v18->f0x18_32;
    v18->f0x18_32 = v19 + 1;
    v20 = (void *)v13 + ((uint64_t)((uint8_t)a4 ^ 1) << 3);
    v21 = *(ptr_u *)v20;
    if (__builtin_expect(!!(v21 == NULL), 1)) {
        v22 = 0xffffffffffffffff;
    } else {
        v23 = v21->f0x8_64;
        v24 = v18->f0x1c_32 & v23;
        v25 = (void *)v21 + (uint64_t)v24 * 24;
        v26 = v25 + 16;
        if (*(uint64_u *)v26 == -2) {
            v22 = 0xffffffffffffffff;
        } else {
            v27 = *(ptr_u *)(v25 + 24);
            if ((v27->f0x1c_32 & v23) != v24) {
                v22 = 0xffffffffffffffff;
            } else if ((void *)v27 != v18) {
                v28 = (void *)v21 + 16;
                for (;;) {
                    v22 = *(uint64_u *)v26;
                    if (v22 == -1) break;
                    v26 = v28 + v22 * 24;
                    v29 = *(ptr_u *)(v26 + 8);
                    if ((void *)v29 != v18) continue;
                    if ((v29->f0x1c_32 & v23) == v24) break;
                }
            } else {
                v22 = v24;
            }
        }
    }
    v18->f0x18_32 = v19;
    v30 = (uint64_t)v21 + v22 * 24 + 24;
    v31 = v22 > -1 ? v30 : 0;
    if (__builtin_expect(!!(v19 == 0), 0)) {
        sub_140d0a190(v18, v30);
    }
    if (__builtin_expect(!!(v22 < 0), 1)) {
        v32 = *(ptr_u *)(a1->f0x40_64 + 72);
        v33 = (struct s_141b41e30_35 *)VCALL(v32, 10)(v32, 24, 0);
        if (v33 != NULL) {
            v33->f0x10_64 = 0;
            *(uint128_u *)v33 = 0;
        }
        v13 = *(ptr_u *)a2;
        v13->f0x18_32 = v13->f0x18_32 + 1;
        v34 = v13->f0x1c_32;
        v35 = *(ptr_u *)v20;
        if (__builtin_expect(!!(v35 != NULL), 0)) {
            v36 = v35->f0x0_64;
            v37 = v35->f0x8_64;
            v38 = v36 * 5;
            if (v38 > (v37 << 2) + 4) {
                v39 = (v37 + 1) << 1;
                sub_141b42d00(v20, v20, v39);
                v35 = *(ptr_u *)v20;
                v36 = v35->f0x0_64;
                v37 = v35->f0x8_64;
                v38 = __clobbered_rdx;
            }
        } else {
            v40 = 8;
            sub_141b42d00(v20, v20, v40);
            v35 = *(ptr_u *)v20;
            v36 = v35->f0x0_64;
            v37 = v35->f0x8_64;
            v38 = __clobbered_rdx;
        }
        v41 = v34 & (uint32_t)v37;
        v35->f0x0_64 = v36 + 1;
        v42 = (void *)v35 + (uint64_t)v41 * 24;
        v43 = v42 + 16;
        v44 = *(uint64_u *)v43;
        if (__builtin_expect(!!(v44 != -2), 0)) {
            v45 = (void *)v35 + 16;
            v46 = v41;
            do {
                v46 = (v46 + 1) & v37;
                v38 = (uint64_t)v45 + v46 * 24;
            } while (*(uint64_u *)v38 != -2);
            v47 = v42 + 24;
            v48 = *(ptr_u *)v47;
            v49 = (uint32_t)v37 & v48->f0x1c_32;
            if (v49 != v41) {
                v50 = v49;
                do {
                    v51 = v45 + v50 * 24;
                    v50 = *(uint64_u *)v51;
                } while (v50 != v41);
                *(uint64_u *)v38 = v44;
                *(ptr_u *)(v38 + 8) = v48;
                v48->f0x18_32 = v48->f0x18_32 + 1;
                *(uint64_u *)(v38 + 16) = *(uint64_u *)(v42 + 32);
                *(uint64_u *)v51 = v46;
                v13->f0x18_32 = v13->f0x18_32 + 1;
                v46 = 0xffffffffffffffff;
            } else {
                *(uint64_u *)v38 = v44;
                *(ptr_u *)(v38 + 8) = v48;
                v48->f0x18_32 = v48->f0x18_32 + 1;
                *(uint64_u *)(v38 + 16) = *(uint64_u *)(v42 + 32);
                v13->f0x18_32 = v13->f0x18_32 + 1;
            }
            v52 = *(ptr_u *)v47;
            v53 = v52->f0x18_32;
            v52->f0x18_32 = v53 - 1;
            if (__builtin_expect(!!(v53 == 1), 1)) {
                sub_140d0a190(v52, v38);
                v38 = __clobbered_rdx;
            }
            *(ptr_u *)v47 = v13;
            *(ptr_u *)(v42 + 32) = v33;
            *(uint64_u *)v43 = v46;
            v54 = v13->f0x18_32;
        } else {
            *(uint64_u *)v43 = 0xffffffffffffffff;
            *(ptr_u *)(v42 + 24) = v13;
            v55 = v13->f0x18_32;
            *(ptr_u *)(v42 + 32) = v33;
            v54 = v55 + 1;
        }
        v13->f0x18_32 = v54 - 1;
        if (v54 == 1) {
            sub_140d0a190(v13, v38);
        }
    } else {
        v33 = *(ptr_u *)(v31 + 8);
    }
    v56 = (struct s_141b41e30_32 *)v33->f0x8_64;
    if (__builtin_expect(!!(v56 == NULL), 1)) {
        v57 = NULL;
    } else {
        v58 = (void *)v33->f0x0_64;
        v59 = v58 + 8;
        v57 = NULL;
        for (;;) {
            if ((v59->f0x1_8 & 2) != 0) {
                if (*(uint64_u *)(v59->f0x8_64 + 8) == 0) goto L_b76;
            }
            v12 = sub_141b42800(v59, a3);
            if ((uint8_t)v12 != 0) {
                return v12;
            }
        L_b76:
            if (*(int32_u *)((void *)v59 - 8) < (int32_t)local_114) break;
            v57 = (void *)v57 + 1;
            if (v56 == v57) {
                v57 = v56;
                break;
            }
            v59 = (void *)v59 + 40;
        }
        v13 = (struct s_141b41e30_32 *)v33->f0x8_64;
        if ((uint64_t)v57 < (uint64_t)v13) {
            v60 = v58 + (uint64_t)v57 * 40 + 8;
            for (;;) {
                if ((v60->f0x1_8 & 2) != 0) {
                    if (*(uint64_u *)(v60->f0x8_64 + 8) == 0) goto L_b82;
                }
                v12 = sub_141b42800(v60, a3);
                if ((uint8_t)v12 != 0) {
                    return v12;
                }
            L_b82:
                v13 = (void *)v13 - 1;
                v60 = (void *)v60 + 40;
                if (v57 == v13) break;
            }
        }
    }
    v61 = (struct s_141b41e30_38 *)a1->f0x40_64;
    v62 = *(ptr_u *)a2;
    v63 = (struct s_141b41e30_40 *)v61->f0x10_64;
    v62->f0x18_32 = v62->f0x18_32 + 1;
    if ((uint64_t)v62 != v63->f0x110_64) {
        if ((uint64_t)v62 == v63->f0x118_64) {
            v64 = 32;
            v65 = 0x1000015;
        } else if ((uint64_t)v62 == v63->f0x120_64) {
            v64 = 64;
            v65 = 0x1000016;
        } else if ((uint64_t)v62 == v63->f0xe0_64) {
            v64 = 2;
            v65 = 0x1000011;
        } else if ((uint64_t)v62 == v63->f0x108_64) {
            v64 = 4;
            v65 = 0x1000012;
        } else if ((uint64_t)v62 == v63->f0x170_64) {
            v64 = 8;
            v65 = 0x1000013;
        } else {
            if (__builtin_expect(!!((uint64_t)v62 != v63->f0x178_64), 1)) {
                v66 = local_115;
                v67 = local_114;
                if (v63->f0x198_64 != (uint64_t)v62 && v63->f0x1b8_64 != (uint64_t)v62 && v63->f0x188_64 != (uint64_t)v62 && v63->f0x190_64 != (uint64_t)v62 && v63->f0x1b0_64 != (uint64_t)v62 && v63->f0x1a8_64 != (uint64_t)v62 && v63->f0x1d0_64 != (uint64_t)v62 && v63->f0x1c8_64 != (uint64_t)v62) goto L_b36;
                v68 = (struct s_141b41e30_32 *)a1->f0x48_64;
                if (*(uint8_t *)local_110 == 0) {
                    v69 = v68->f0x13_8;
                    if (v69 == 255) goto L_b36;
                    v68->f0x13_8 = v69 + 1;
                    goto L_b36;
                }
                v70 = v68->f0x12_8;
                if (v70 == 255) goto L_b36;
                v68->f0x12_8 = v70 + 1;
                goto L_b36;
            }
            v64 = 16;
            v65 = 0x1000014;
        }
    } else {
        v71 = *(ptr_u *)(v61->f0x300_64 + 16);
        v71->f0x52d0_32 = v71->f0x52d0_32 | 0x80000;
        v64 = 1;
        v65 = 2;
    }
    v66 = local_115;
    v72 = a1->f0x48_64 + 16;
    *(uint16_u *)v72 = *(uint16_u *)v72 | v64;
    v67 = local_114;
    if (v56 == NULL) {
        v73 = (struct s_141b41e30_43 *)a1->f0x28_64;
        if (v73->f0x90_32 - 24 <= 12) {
            if ((v73->f0x88_8 & 0x20) == 0) {
                sub_141b43050(v61->f0x300_64 + 400, v65, a1->f0x88_64);
            }
        }
    }
L_b36:
    local_108 = v67;
    v74 = a3->f0x0_32;
    *(uint32_u *)local_100 = v74;
    v75 = (void *)a3->f0x8_64;
    v76 = v74 & 0x1e;
    *(ptr_u *)&local_100[8] = v75;
    *(uint128_u *)&local_100[16] = *(uint128_u *)((void *)a3 + 16);
    if (v76 >= 10) {
        if ((v74 >> 9) & 1) {
            sub_140d069b0(v75);
        } else {
            sub_145490100(a3);
        }
    }
    v77 = v33->f0x8_64;
    sub_141a1ba80(v33, v33, v77 + 1);
    v12 = v33->f0x0_64;
    if (v77 == -1) {
        v78 = __clobbered_rdx;
    } else if (v12 == 0) {
        v78 = __clobbered_rdx;
    } else {
        v79 = (void *)(v12 + v77 * 40);
        *(uint32_u *)v79 = 0;
        *(uint32_u *)(v79 + 8) = 0;
        *(uint64_u *)(v79 + 16) = 0;
        v12 = v33->f0x0_64;
        v78 = v77 * 5;
    }
    v80 = v33->f0x8_64 - 1;
    v81 = v80 - (uint64_t)v57;
    if (v80 > (uint64_t)v57) {
        v82 = (void *)(v12 + (uint64_t)v57 * 40);
        memmove(v82 + 40, v82, (v81 << 3) + (v81 << 5));
        v12 = v33->f0x0_64;
        v78 = __clobbered_rdx;
    }
    if (v12 == 0) {
        if (v76 <= 9) goto L_b49;
        v83 = v74;
    } else {
        v84 = (void *)(v12 + (uint64_t)v57 * 40);
        *(uint32_u *)v84 = v67;
        *(uint32_u *)(v84 + 8) = v74;
        *(uint64_u *)(v84 + 16) = *(uint64_u *)&local_100[8];
        *(uint128_u *)(v84 + 24) = *(uint128_u *)&local_100[16];
        v85 = *(uint32_u *)local_100;
        v86 = v85 & 0x1e;
        if (v86 < 10) {
            v78 = (uint64_t)v57 * 5;
            v12 = v86;
            goto L_b49;
        }
        if ((v85 >> 9) & 1) {
            sub_140d069b0(*(uint64_u *)&local_100[8]);
            v83 = v85;
        } else {
            sub_145490100(local_100);
            v83 = v85;
        }
    }
    if ((v83 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(local_100,   &v12);
        v78 = __clobbered_rdx;
    } else {
        v12 = sub_145282af0(local_100);
        v78 = __clobbered_rdx;
    }
L_b49:
    if (v66 != 0) {
        v12 = sub_141b42770(v33->f0x0_64 + (uint64_t)v57 * 40 + 8);
        v78 = __clobbered_rdx;
    }
    v87 = v62->f0x18_32;
    v62->f0x18_32 = v87 - 1;
    if (v87 != 1) {
        return v12;
    }
    return sub_140d0a190(v62, v78);
}

uint64_t sub_141b42770(struct s_141b42770_0 *a1)
{
    uint32_t v1, v3;
    struct s_141b429f0_0 *v2;
    uint64_t local_18;

    v1 = a1->f0x0_32;
    if ((v1 >> 9) & 1) {
        v2 = (struct s_141b429f0_0 *)(uint64_t)v1;
    } else {
        v3 = v1 & 0x1f;
        if (v3 < 11) {
            v2 = (struct s_141b429f0_0 *)(uint64_t)v3;
        } else {
            v2 = (struct s_141b429f0_0 *)sub_141b427d0(a1);
            if (v2 != NULL) {
                sub_141b429f0(v2, &local_18);
                a1->f0x8_64 = local_18;
                a1->f0x1_8 = a1->f0x1_8 | 2;
                return sub_145282af0(a1);
            }
        }
    }
    return (uint64_t)v2;
}

void *sub_141b427d0(struct s_141b427d0_0 *a1)
{
    int32_t v1;

    v1 = a1->f0x0_32 & 0x1f;
    if (v1 - 13 <= 1) {
        return (void *)a1->f0x18_64;
    }
    if (v1 == 12 || v1 == 11) {
        return (void *)a1->f0x10_64;
    }
    return NULL;
}

int32_t sub_141b42800(struct s_141b42800_0 *a1, struct s_141b42800_1 *a2)
{
    struct s_141b42800_32 *rax;
    int32_t v1, v4, v5, v6, v11;
    struct s_141b42800_32 *v2;
    uint64_t v3, v9, v12;
    uint8_t v7;
    bool v8;
    double v10, v13;
    uint32_t v14, v15;

    v1 = a1->f0x0_32 & 0x1f;
    if (v1 == 10) {
        v2 = (struct s_141b42800_32 *)a1->f0x10_64;
        v3 = v2->f0x8_64 + 128;
        rax = v2;
    } else {
        if (v1 != 12) goto L_b2;
        v3 = a1->f0x10_64;
        v2 = NULL;
    }
    if (v3 == (uint64_t)v2) {
        v4 = a2->f0x0_32 & 0x1f;
        if (v4 == 10) {
            rax = (struct s_141b42800_32 *)a2->f0x10_64;
            if (rax->f0x8_64 + 128 == (uint64_t)rax) {
                return ((uint64_t)rax & 0xffffffffffffff00) | 1;
            }
        } else {
            if (v4 == 12 && a2->f0x10_64 == 0) {
                rax = (struct s_141b42800_32 *)(uint64_t)v4;
                return ((uint64_t)rax & 0xffffffffffffff00) | 1;
            }
            rax = (struct s_141b42800_32 *)(uint64_t)v4;
        }
    }
L_b2:
    v5 = a2->f0x0_32 & 0x1f;
    if (__builtin_expect(!!(v1 == v5), 0)) {
        v6 = ((uint64_t)rax & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!(v1 == 14), 1)) {
            if (a1->f0x18_64 != a2->f0x18_64 || a1->f0x10_32 != a2->f0x10_32) {
                v6 = 0;
            }
            return v6;
        }
        if (v1 > 13) {
            return 0;
        }
        switch ((uint64_t)v1) {
        case 0:
            return v6;
        case 1:
            v7 = a1->f0x10_8;
            v8 = v7 == a2->f0x10_8;
            v9 = ((uint64_t)rax & 0xffffffffffffff00) | v7;
            return (v9 & 0xffffffffffffff00) | (uint8_t)v8;
        case 2: case 3:
            v9 = a1->f0x10_32;
            v8 = (uint32_t)v9 == a2->f0x10_32;
            return (v9 & 0xffffffffffffff00) | (uint8_t)v8;
        case 4:
            v10 = as_f64(a2->f0x10_64);
            v11 = (int64_t)-(int32_t)(v10 == as_f64(a1->f0x10_64));
            return v11 & 1;
        case 5: case 10: case 11:
            v9 = a1->f0x10_64;
            v8 = v9 == a2->f0x10_64;
            return (v9 & 0xffffffffffffff00) | (uint8_t)v8;
        case 6:
            v12 = a2->f0x18_64;
            return (v12 & 0xffffffffffffff00) | ((a1->f0x18_64 == v12) & (a1->f0x10_32 == a2->f0x10_32));
        case 7:
            if (a1->f0x10_32 != a2->f0x10_32) {
                return 0;
            }
            v9 = a1->f0x18_64;
            v8 = v9 == a2->f0x18_64;
            return (v9 & 0xffffffffffffff00) | (uint8_t)v8;
        case 8: case 9:
            return 0;
        case 13:
            if (a1->f0x18_64 != a2->f0x18_64) {
                return 0;
            }
        case 12:
            if (a1->f0x10_64 != a2->f0x10_64) {
                return 0;
            }
            return v6;
        default:
            __unreachable();
        }
    }
    if (v1 - 2 > 2 || v5 - 2 > 2) {
        return 0;
    }
    if (v1 == 4) {
        if (__builtin_expect(!!(v5 == 2), 0)) {
            v10 = (double)(int32_t)a2->f0x10_32;
            v11 = (int64_t)-(int32_t)(v10 == as_f64(a1->f0x10_64));
            return v11 & 1;
        }
        if (v5 != 3) {
            v10 = as_f64(a2->f0x10_64);
            v11 = (int64_t)-(int32_t)(v10 == as_f64(a1->f0x10_64));
            return v11 & 1;
        }
        v10 = (double)(int64_t)(uint64_t)a2->f0x10_32;
        v11 = (int64_t)-(int32_t)(v10 == as_f64(a1->f0x10_64));
        return v11 & 1;
    }
    if (v1 != 3) {
        if (v5 == 4) {
            v13 = (double)(int32_t)a1->f0x10_32;
            v11 = (int64_t)-(int32_t)(v13 == as_f64(a2->f0x10_64));
            return v11 & 1;
        }
        if (v5 != 3) {
            v9 = a1->f0x10_32;
            v8 = (uint32_t)v9 == a2->f0x10_32;
            return (v9 & 0xffffffffffffff00) | (uint8_t)v8;
        }
        v14 = a1->f0x10_32;
        if (v14 > -1) {
            v9 = (uint32_t)v14;
            v8 = (uint32_t)v9 == a2->f0x10_32;
            return (v9 & 0xffffffffffffff00) | (uint8_t)v8;
        }
        return 0;
    }
    if (v5 != 2) {
        if (v5 != 4) {
            v9 = a1->f0x10_32;
            v8 = (uint32_t)v9 == a2->f0x10_32;
            return (v9 & 0xffffffffffffff00) | (uint8_t)v8;
        }
        v13 = (double)(int64_t)(uint64_t)a1->f0x10_32;
        v11 = (int64_t)-(int32_t)(v13 == as_f64(a2->f0x10_64));
        return v11 & 1;
    }
    v15 = a2->f0x10_32;
    if (v15 < 0) {
        return 0;
    }
    v8 = a1->f0x10_32 == (uint32_t)v15;
    v9 = (uint32_t)v15;
    return (v9 & 0xffffffffffffff00) | (uint8_t)v8;
}

void sub_141b429f0(struct s_141b429f0_0 *a1, void *a2)
{
    void *v1, *v5, *v7, *v20, *v21, *v23, *v25, *v28;
    struct s_141b429f0_32 *v2, *v14;
    uint64_t v3, v12, v13, v15, v16, v17, v18, v19, v22, v24, v26, v27;
    int64_t v4, v8, v9;
    struct s_141b429f0_33 *v6;
    struct s_141b429f0_34 *v10;
    struct class_14663bde0 *v11;
    uint32_t local_2c;

    v1 = (void *)((a1->f0x20_64 & 0xfffffffffffffffc) + 136);
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        v3 = ((((uint32_t)(uint64_t)a1 >> 16) & 0xff) + (((uint32_t)(uint64_t)a1 >> 24) + ((((uint64_t)a1 >> 32) & 0xff) + ((((uint64_t)a1 >> 40) & 0xff) + ((((uint64_t)a1 >> 48) & 0xff) + 0x150f59bbe285 + ((uint64_t)a1 >> 56) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
        v4 = (((uint32_t)(uint64_t)a1 & 0xf8) + ((((uint32_t)(uint64_t)a1 >> 8) & 0xff) + v3) * 0x1003f) & v2->f0x8_64;
        v5 = (void *)v2 + (v4 << 5);
        v6 = v5 + 16;
        if (v6->f0x0_64 != -2) {
            if (*(uint64_u *)(v5 + 24) == (uint64_t)v4) {
                v7 = (void *)v2 + 16;
                v8 = v4;
                v9 = v4;
                for (;;) {
                    if (v8 == v4 && v6->f0x10_64 == (uint64_t)a1) {
                        if (v9 < 0) break;
                        v10 = *(ptr_u *)(v7 + (v9 << 5) + 24);
                        v10->f0x0_32 = v10->f0x0_32 + 1;
                        *(ptr_u *)a2 = v10;
                        return;
                    }
                    v9 = v6->f0x0_64;
                    if (v9 == -1) break;
                    v6 = v7 + (v9 << 5);
                    v8 = *(uint64_u *)((void *)v6 + 8);
                }
            }
        }
    }
    v11 = *(ptr_u *)&g_14abcc310;
    local_2c = 328;
    v10 = (struct s_141b429f0_34 *)v11->vt->vf14__purecall(v11, a1, 16, &local_2c);
    if (v10 == NULL) {
        *(ptr_u *)a2 = v10;
        return;
    }
    v10->f0x0_32 = 1;
    v10->f0x8_64 = (uint64_t)a1;
    a1->f0xb_8 = a1->f0xb_8 | 4;
    v12 = ((((uint32_t)(uint64_t)a1 >> 16) & 0xff) + (((uint32_t)(uint64_t)a1 >> 24) + ((((uint64_t)a1 >> 32) & 0xff) + ((((uint64_t)a1 >> 40) & 0xff) + ((((uint64_t)a1 >> 48) & 0xff) + 0x150f59bbe285 + ((uint64_t)a1 >> 56) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
    v13 = ((uint32_t)(uint64_t)a1 & 0xf8) + ((((uint32_t)(uint64_t)a1 >> 8) & 0xff) + v12) * 0x1003f;
    v14 = *(ptr_u *)v1;
    if (__builtin_expect(!!(v14 == NULL), 0)) {
        v15 = 8;
        sub_141b43480(v1, v15);
        v14 = *(ptr_u *)v1;
        v16 = v14->f0x0_64;
        v17 = v14->f0x8_64;
    } else {
        v16 = v14->f0x0_64;
        v17 = v14->f0x8_64;
        if (__builtin_expect(!!(v16 * 5 > (v17 << 2) + 4), 0)) {
            v18 = (v17 + 1) << 1;
            sub_141b43480(v1, v18);
            v14 = *(ptr_u *)v1;
            v16 = v14->f0x0_64;
            v17 = v14->f0x8_64;
        }
    }
    v19 = v13 & v17;
    v14->f0x0_64 = v16 + 1;
    v20 = (void *)v14 + (v19 << 5);
    v21 = v20 + 16;
    v22 = *(uint64_u *)v21;
    if (__builtin_expect(!!(v22 == -2), 1)) {
        *(uint64_u *)v21 = 0xffffffffffffffff;
        *(ptr_u *)(v20 + 32) = a1;
        *(ptr_u *)(v20 + 40) = v10;
        *(uint64_u *)(v20 + 24) = v19;
        v10->f0x0_32 = v10->f0x0_32 + 1;
        *(ptr_u *)a2 = v10;
        return;
    }
    v23 = (void *)v14 + 16;
    v24 = v19;
    do {
        v24 = (v24 + 1) & v17;
        v25 = v23 + (v24 << 5);
    } while (*(uint64_u *)v25 != -2);
    v26 = *(uint64_u *)(v20 + 24);
    if (v26 != v19) {
        v27 = v26;
        do {
            v28 = v23 + (v27 << 5);
            v27 = *(uint64_u *)v28;
        } while (v27 != v19);
        *(uint64_u *)v25 = v22;
        *(uint64_u *)(v25 + 8) = v26;
        *(uint128_u *)(v25 + 16) = *(uint128_u *)(v20 + 32);
        *(uint64_u *)v28 = v24;
        v24 = 0xffffffffffffffff;
    } else {
        *(uint64_u *)v25 = v22;
        *(uint64_u *)(v25 + 8) = v19;
        *(uint128_u *)(v25 + 16) = *(uint128_u *)(v20 + 32);
    }
    *(ptr_u *)(v20 + 32) = a1;
    *(ptr_u *)(v20 + 40) = v10;
    *(uint64_u *)v21 = v24;
    *(uint64_u *)(v20 + 24) = v19;
    v10->f0x0_32 = v10->f0x0_32 + 1;
    *(ptr_u *)a2 = v10;
    return;
}

void sub_141b42d00(void *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v9, v12, v20, v27, v28, v29;
    uint8_t v3;
    struct class_14663bde0 *v10;
    struct s_141b42d00_32 *v11, *v26;
    uint128_t v13, v15, v17, v19, v21, v24;
    v256_t v14, v16, v22, v23, v25;
    void *v18, *v30, *v31;
    struct s_141b42d00_34 *v32;
    uint32_t v33;
    struct class_14663bde0 *v34;
    uint64_t local_78;
    uint32_t local_6c;

    if (__builtin_expect(!!(a3 == NULL), 0)) {
        sub_144d70d60(a1); return;
    }
    if (__builtin_expect(!!((uint64_t)a3 < 8), 0)) {
        v1 = 8;
    } else {
        v2 = (uint64_t)a3 - 1;
        if (__builtin_expect(!!((uint64_t)a3 > 0x100000000), 0)) {
            if (__builtin_expect(!!((uint64_t)a3 > 0x1000000000000), 0)) {
                if (__builtin_expect(!!((uint64_t)a3 > 0x100000000000000), 0)) {
                    v3 = *(uint8_t *)(g_14674a6f0 + (v2 >> 56)) + 56;
                } else {
                    v4 = v2 >> 48;
                    v3 = *(uint8_t *)(g_14674a6f0 + v4) + 48;
                }
            } else if ((uint64_t)a3 > 0x10000000000) {
                v5 = v2 >> 40;
                v3 = *(uint8_t *)(g_14674a6f0 + v5) + 40;
            } else {
                v6 = v2 >> 32;
                v3 = *(uint8_t *)(g_14674a6f0 + v6) + 32;
            }
        } else if ((uint64_t)a3 > 0x10000) {
            if (__builtin_expect(!!((uint64_t)a3 > 0x1000000), 0)) {
                v7 = v2 >> 24;
                v3 = *(uint8_t *)(g_14674a6f0 + v7) + 24;
            } else {
                v8 = v2 >> 16;
                v3 = *(uint8_t *)(g_14674a6f0 + v8) + 16;
            }
        } else if ((uint64_t)a3 > 256) {
            v9 = v2 >> 8;
            v3 = *(uint8_t *)(g_14674a6f0 + v9) + 8;
        } else {
            v3 = *(uint8_t *)(g_14674a6ef + (uint64_t)a3);
        }
        v1 = (uint64_t)2 << (v3 & 0x3f);
    }
    v10 = *(ptr_u *)&g_14abcc310;
    local_6c = 324;
    v11 = (struct s_141b42d00_32 *)v10->vt->vf14__purecall(v10, a2, v1 * 24 + 16, &local_6c);
    v12 = v1 - 1;
    v13 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    local_78 = (uint64_t)v11;
    v11->f0x0_64 = 0;
    v11->f0x8_64 = v12;
    v14 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
    v15 = trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000);
    v16 = xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v17 = u128(0x1, 0x0);
    v18 = (void *)v11 + 16;
    v19 = u128(0x3, 0x2);
    v20 = (v1 + 3) & 0xfffffffffffffffc;
    do {
        v21 = v_sgt64x2(v17 ^ u128(0x8000000000000000, 0x8000000000000000), v15);
        if (((uint8_t)~(uint32_t)v21 & 1) != 0) {
            *(uint64_u *)v18 = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(v21, v21, 2, 2, 2, 2) ^ v13) >> 32) & 1) != 0) {
            *(uint64_u *)(v18 + 24) = 0xfffffffffffffffe;
        }
        v22 = concat256_128(v19, v17);
        v23 = v_sgt64x4(xor256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16);
        v24 = extract64_256(v23, 128);
        if (((uint8_t)((v_shuffle64x2(v24, v24, 0, 0) ^ v13) >> 64) & 1) != 0) {
            *(uint64_u *)(v18 + 48) = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v23, 128), extract128_256(v23, 128), 2, 2, 2, 2) ^ v13) >> 96) & 1) != 0) {
            *(uint64_u *)(v18 + 72) = 0xfffffffffffffffe;
        }
        v25 = v_add64x4(v22, v256(0x4, 0x4, 0x4, 0x4));
        v17 = trunc128_256(v25);
        v18 = v18 + 96;
        v19 = extract128_256(v25, 128);
        v20 = v20 - 4;
    } while (v20 != 0);
    v26 = *(ptr_u *)a1;
    if (__builtin_expect(!!(v26 == NULL), 1)) {
        *(ptr_u *)a1 = v11;
        return;
    }
    v27 = v26->f0x8_64;
    v28 = 24;
    v29 = 0;
    do {
        v30 = (void *)(*(uint64_u *)a1 + v28);
        v31 = v30 - 8;
        if (*(uint64_u *)v31 == -2) goto continue_b26;
        sub_144d70de0(&local_78, a2, v30, *(uint32_u *)(*(uint64_u *)v30 + 28));
        v32 = *(ptr_u *)v30;
        v33 = v32->f0x18_32;
        v32->f0x18_32 = v33 - 1;
        if (v33 == 1) {
            sub_140d0a190(v32, __noarg);
        }
        *(uint64_u *)v31 = 0xfffffffffffffffe;
    continue_b26:
        v29 = v29 + 1;
        v28 = v28 + 24;
    } while (v29 <= v27);
    v34 = *(ptr_u *)&g_14abcc310;
    v34->vt->vf12__purecall(v34, *(uint64_u *)a1);
    v11 = (struct s_141b42d00_32 *)local_78;
    *(ptr_u *)a1 = v11;
    return;
}

void sub_141b43050(void *a1, uint32_t a2, struct s_141b43370_0 *a3)
{
    struct s_141b43050_32 *v1;
    uint64_t v2, v15, v16, v19, v23, v25, v27, v29, v30, v31, v32, v33, v35, v36, v37, v38, v39, v41,
        v43;
    uint64_t v3, v8;
    void *v4, *v5, *v7, *v14, *v18, *v20, *v44;
    int32_t v6, v9;
    struct s_141b43050_33 *v10;
    struct class_14663bde0 *v11;
    struct s_1445fa330_0 *v12;
    struct class_14663bde0 *v13;
    bool v17;
    uint32_t v21, v45;
    struct class_14663bde0 *v22;
    struct class_14663bde0 *v24;
    struct class_14663bde0 *v26;
    struct class_14663bde0 *v28;
    struct class_14663bde0 *v34;
    struct class_14663bde0 *v40;
    struct class_14663bde0 *v42;
    struct class_14663bde0 *v46;
    uint8_t local_58[16];
    uint32_t local_44;
    uint8_t local_40[9];

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        v3 = (uint32_t)v2 & a2;
        v4 = (void *)v1 + (v3 << 5);
        v5 = v4 + 16;
        if (*(uint64_u *)v5 != -2) {
            v6 = *(uint32_u *)(v4 + 24);
            if ((v2 & v6) == (uint64_t)v3) {
                v7 = (void *)v1 + 16;
                if ((uint32_t)v6 != a2) {
                    for (;;) {
                        v8 = *(uint64_u *)v5;
                        if (v8 == -1) goto L_141b43070;
                        v5 = v7 + (v8 << 5);
                        v9 = *(uint32_u *)(v5 + 8);
                        if (__builtin_expect(!!((uint32_t)v9 == a2 && (v9 & v2) == (uint64_t)v3), 1)) {
                            if (v8 < 0) goto L_141b43070;
                            v3 = v8;
                            break;
                        }
                    }
                }
                v10 = *(ptr_u *)(v7 + (v3 << 5) + 16);
                goto L_b5;
            }
        }
    }
L_141b43070:
    v11 = *(ptr_u *)&g_14abcc310;
    v10 = (struct s_141b43050_33 *)v11->vt->vf14__purecall(v11, a1, 24, local_58, 2);
    if (v10 != NULL) {
        v10->f0x10_64 = 0;
        *(uint128_u *)v10 = 0;
    }
    *(ptr_u *)local_40 = v10;
    *(ptr_u *)local_58 = &local_44;
    *(uint8_t *)&local_40[8] = 1;
    local_44 = a2;
    *(ptr_u *)&local_58[8] = local_40;
    sub_1458576c0(a1, a1, local_58, a2);
    v12 = *(ptr_u *)local_40;
    if (__builtin_expect(!!(v12 != NULL && *(uint8_t *)&local_40[8] == 1), 0)) {
        *(uint8_t *)&local_40[8] = 0;
        sub_1445fa330(v12);
        v13 = *(ptr_u *)&g_14abcc310;
        v13->vt->vf12__purecall(v13, v12);
    }
L_b5:
    if (__builtin_expect(!!(sub_141b433e0(v10, a3) != -1), 0)) {
        return;
    }
    v14 = (void *)sub_141b43370(a3);
    v15 = v10->f0x8_64;
    v16 = v15 + 1;
    v17 = v15 == -1;
    if (__builtin_expect(!!(v17), 0)) {
        v18 = (void *)v10->f0x0_64;
        v19 = 0;
        do {
            v20 = *(ptr_u *)(v18 + (v19 << 3) - 16);
            if (v20 == NULL) goto continue_b19;
            v21 = *(uint32_u *)v20;
            *(uint32_u *)v20 = v21 - 1;
            if (v21 == 1) {
                v22 = *(ptr_u *)&g_14abcc310;
                v22->vt->vf12__purecall(v22, v20);
            }
        continue_b19:
            v19 = v19 - 1;
        } while (v19 != 1);
        if (v10->f0x10_64 >> 1 > v16) {
            v23 = v10->f0x0_64;
            if (v17) {
                if (v23 == 0) {
                    v10->f0x10_64 = 0;
                } else {
                    v24 = *(ptr_u *)&g_14abcc310;
                    v24->vt->vf12__purecall(v24, v23);
                    v25 = 0;
                    v10->f0x10_64 = 0;
                    v10->f0x0_64 = v25;
                }
            } else if (v23 != 0) {
                v26 = *(ptr_u *)&g_14abcc310;
                v27 = v26->vt->vf11__purecall(v26, v23, 0);
                v10->f0x0_64 = v27;
                v10->f0x10_64 = 0;
            } else {
                v28 = *(ptr_u *)&g_14abcc310;
                v29 = v28->vt->vf14__purecall(v28, v10, 0, local_58, 2);
                v10->f0x0_64 = v29;
                v10->f0x10_64 = 0;
            }
        }
    } else {
        v30 = v10->f0x10_64;
        if (__builtin_expect(!!(v30 < v16), 1)) {
            v31 = (v16 >> 2) + v16;
            if (v30 != v31) {
                if (__builtin_expect(!!(v31 == 0), 0)) {
                    v32 = v10->f0x0_64;
                    if (v32 == 0) {
                        v33 = 0;
                        v10->f0x10_64 = v33;
                    } else {
                        v34 = *(ptr_u *)&g_14abcc310;
                        v34->vt->vf12__purecall(v34, v32);
                        v35 = 0;
                        v36 = 0;
                        v10->f0x0_64 = v35;
                        v10->f0x10_64 = v36;
                    }
                } else {
                    v38 = (v31 + 3) & 0xfffffffffffffffc;
                    v37 = v10->f0x0_64;
                    v39 = v38 << 3;
                    if (__builtin_expect(!!(v37 != 0), 0)) {
                        v40 = *(ptr_u *)&g_14abcc310;
                        v41 = v40->vt->vf11__purecall(v40, v37, v39);
                        v10->f0x0_64 = v41;
                        v10->f0x10_64 = v38;
                    } else {
                        v42 = *(ptr_u *)&g_14abcc310;
                        v43 = v42->vt->vf14__purecall(v42, v10, v39, local_58, 2);
                        v10->f0x0_64 = v43;
                        v10->f0x10_64 = v38;
                    }
                }
            }
        }
    }
    v10->f0x8_64 = v16;
    v44 = (void *)v10->f0x0_64;
    if (__builtin_expect(!!(v14 == NULL), 0)) {
        *(uint64_u *)(v44 + (v16 << 3) - 8) = 0;
    } else {
        v45 = *(uint32_u *)v14;
        *(ptr_u *)(v44 + (v16 << 3) - 8) = v14;
        if (__builtin_expect(!!(v45 == 0), 0)) {
            v46 = *(ptr_u *)&g_14abcc310;
            v46->vt->vf12__purecall(v46, v14);
        }
    }
    return;
}

void *sub_141b43370(struct s_141b43370_0 *a1)
{
    struct s_141b43370_32 *v1;
    uint32_t v2;
    struct class_14663bde0 *v3;
    uint32_t local_c;

    v1 = (struct s_141b43370_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = v1->f0x0_32 + 1;
    } else {
        v3 = *(ptr_u *)&g_14abcc310;
        local_c = 2;
        v1 = (struct s_141b43370_32 *)v3->vt->vf14__purecall(v3, a1, 16, &local_c);
        if (v1 == NULL) {
            a1->f0x10_64 = 0;
            return NULL;
        }
        v1->f0x0_32 = 1;
        v1->f0x8_64 = (uint64_t)a1;
        a1->f0x10_64 = (uint64_t)v1;
        v2 = 2;
    }
    v1->f0x0_32 = v2;
    return (void *)v1;
}

uint64_t sub_141b433e0(struct s_141b433e0_0 *a1, void *a2)
{
    uint64_t v1, v2, v3;
    struct s_141b433e0_32 *v4;
    struct s_141b433e0_33 *v5, *v6;
    uint32_t v7;
    struct class_14663bde0 *v8;

    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0xffffffffffffffff;
    }
    v2 = 0;
    do {
        v3 = a1->f0x0_64 + (v2 << 3);
        v4 = *(ptr_u *)v3;
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            v6 = (struct s_141b433e0_33 *)v4->f0x8_64;
            if (v6 == NULL) {
                v7 = v4->f0x0_32;
                v4->f0x0_32 = v7 - 1;
                if (v7 == 1) {
                    v8 = *(ptr_u *)&g_14abcc310;
                    v8->vt->vf12__purecall(v8, v4, v4, v6);
                }
                *(uint64_u *)v3 = 0;
                v5 = NULL;
            } else {
                v5 = v6->f0x8_32 != 0 ? v6 : NULL;
            }
        }
        if (v5 == a2) {
            return v2;
        }
        v2 = v2 + 1;
    } while (v1 != v2);
    return 0xffffffffffffffff;
}

void sub_141b43480(void *a1, void *a2)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v9, v12, v20, v27, v28, v29, v31, v32, v33, v34, v35, v36, v37,
        v39, v40, v41, v42, v43, v44, v45, v48, v50, v52, v53, v56;
    uint8_t v3;
    struct class_14663bde0 *v10;
    struct s_141b43480_32 *v11, *v26;
    uint128_t v13, v15, v17, v19, v21, v24;
    v256_t v14, v16, v22, v23, v25;
    void *v18, *v30, *v38, *v46, *v47, *v49, *v51, *v54, *v55;
    struct class_14663bde0 *v57;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_7c;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        sub_14041fdc0(a1); return;
    }
    if (__builtin_expect(!!((uint64_t)a2 < 8), 1)) {
        v1 = 8;
    } else {
        v2 = (uint64_t)a2 - 1;
        if ((uint64_t)a2 > 0x100000000) {
            if (__builtin_expect(!!((uint64_t)a2 > 0x1000000000000), 0)) {
                if (__builtin_expect(!!((uint64_t)a2 > 0x100000000000000), 0)) {
                    v3 = *(uint8_t *)(g_14674a6f0 + (v2 >> 56)) + 56;
                } else {
                    v4 = v2 >> 48;
                    v3 = *(uint8_t *)(g_14674a6f0 + v4) + 48;
                }
            } else if ((uint64_t)a2 > 0x10000000000) {
                v5 = v2 >> 40;
                v3 = *(uint8_t *)(g_14674a6f0 + v5) + 40;
            } else {
                v6 = v2 >> 32;
                v3 = *(uint8_t *)(g_14674a6f0 + v6) + 32;
            }
        } else if ((uint64_t)a2 > 0x10000) {
            if (__builtin_expect(!!((uint64_t)a2 > 0x1000000), 0)) {
                v7 = v2 >> 24;
                v3 = *(uint8_t *)(g_14674a6f0 + v7) + 24;
            } else {
                v8 = v2 >> 16;
                v3 = *(uint8_t *)(g_14674a6f0 + v8) + 16;
            }
        } else if ((uint64_t)a2 > 256) {
            v9 = v2 >> 8;
            v3 = *(uint8_t *)(g_14674a6f0 + v9) + 8;
        } else {
            v3 = *(uint8_t *)(g_14674a6ef + (uint64_t)a2);
        }
        v1 = (uint64_t)2 << (v3 & 0x3f);
    }
    v10 = *(ptr_u *)&g_14abcc310;
    local_7c = 2;
    v11 = (struct s_141b43480_32 *)v10->vt->vf10__purecall(v10, (v1 << 5) | 0x10, &local_7c);
    v12 = v1 - 1;
    local_88 = (uint64_t)v11;
    v11->f0x0_64 = 0;
    v13 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    v11->f0x8_64 = v12;
    v14 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
    v15 = trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000);
    v16 = xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v17 = u128(0x1, 0x0);
    v18 = (void *)v11 + 112;
    v19 = u128(0x3, 0x2);
    v20 = (v1 + 3) & 0xfffffffffffffffc;
    do {
        v21 = v_sgt64x2(v17 ^ u128(0x8000000000000000, 0x8000000000000000), v15);
        if (((uint8_t)~(uint32_t)v21 & 1) != 0) {
            *(uint64_u *)(v18 - 96) = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(v21, v21, 2, 2, 2, 2) ^ v13) >> 32) & 1) != 0) {
            *(uint64_u *)(v18 - 64) = 0xfffffffffffffffe;
        }
        v22 = concat256_128(v19, v17);
        v23 = v_sgt64x4(xor256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16);
        v24 = extract64_256(v23, 128);
        if (((uint8_t)((v_shuffle64x2(v24, v24, 0, 0) ^ v13) >> 64) & 1) != 0) {
            *(uint64_u *)(v18 - 32) = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v23, 128), extract128_256(v23, 128), 2, 2, 2, 2) ^ v13) >> 96) & 1) != 0) {
            *(uint64_u *)v18 = 0xfffffffffffffffe;
        }
        v25 = v_add64x4(v22, v256(0x4, 0x4, 0x4, 0x4));
        v17 = trunc128_256(v25);
        v18 = v18 + 128;
        v19 = extract128_256(v25, 128);
        v20 = v20 - 4;
    } while (v20 != 0);
    v26 = *(ptr_u *)a1;
    if (__builtin_expect(!!(v26 == NULL), 1)) {
        *(ptr_u *)a1 = v11;
        return;
    }
    v27 = v26->f0x8_64;
    local_a8 = v27;
    local_a0 = (uint64_t)a1;
    v28 = 0;
    do {
        v29 = *(uint64_u *)a1 + (v28 << 5);
        v30 = (void *)(v29 + 16);
        if (*(uint64_u *)v30 == -2) goto continue_b26;
        v31 = *(uint8_t *)(v29 + 39);
        v32 = *(uint8_t *)(v29 + 38);
        v33 = *(uint8_t *)(v29 + 37);
        v34 = *(uint8_t *)(v29 + 36);
        v35 = *(uint8_t *)(v29 + 35);
        v36 = *(uint8_t *)(v29 + 34);
        v37 = *(uint8_t *)(v29 + 33);
        v38 = (void *)(v29 + 32);
        v39 = *(uint8_t *)v38;
        if (__builtin_expect(!!(v11 == NULL), 1)) {
            local_98 = v31;
            local_90 = v28;
            v40 = 8;
            sub_141b43480(&local_88, v40);
            v31 = local_98;
            v11 = (struct s_141b43480_32 *)local_88;
            v28 = local_90;
            v27 = local_a8;
        } else {
            v41 = v11->f0x8_64;
            if (v11->f0x0_64 * 5 > (v41 << 2) + 4) {
                local_98 = v31;
                local_90 = v28;
                v42 = (v41 + 1) << 1;
                sub_141b43480(&local_88, v42);
                v31 = local_98;
                v11 = (struct s_141b43480_32 *)local_88;
                v28 = local_90;
                v27 = local_a8;
            }
        }
        v43 = v11->f0x8_64;
        v11->f0x0_64 = v11->f0x0_64 + 1;
        v44 = (v37 + (v36 + (v35 + (v34 + (v33 + (v32 + v31 * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
        v45 = (v39 + 0xaeb265043c16cb05 + v44) & v43;
        v46 = (void *)v11 + (v45 << 5);
        v47 = v46 + 16;
        v48 = *(uint64_u *)v47;
        if (v48 != -2) {
            v49 = (void *)v11 + 16;
            v50 = v45;
            do {
                v50 = (v50 + 1) & v43;
                v51 = v49 + (v50 << 5);
            } while (*(uint64_u *)v51 != -2);
            v52 = *(uint64_u *)(v46 + 24);
            if (v52 != v45) {
                v53 = v52;
                do {
                    v54 = v49 + (v53 << 5);
                    v53 = *(uint64_u *)v54;
                } while (v53 != v45);
                *(uint64_u *)v51 = v48;
                *(uint64_u *)(v51 + 8) = v52;
                v55 = v46 + 32;
                *(uint128_u *)(v51 + 16) = *(uint128_u *)v55;
                *(uint64_u *)v54 = v50;
                v50 = 0xffffffffffffffff;
            } else {
                *(uint64_u *)v51 = v48;
                *(uint64_u *)(v51 + 8) = v45;
                v55 = v46 + 32;
                *(uint128_u *)(v51 + 16) = *(uint128_u *)v55;
            }
            a1 = (void *)local_a0;
            v27 = local_a8;
            *(uint64_u *)v47 = v50;
            *(uint128_u *)v55 = *(uint128_u *)v38;
        } else {
            *(uint64_u *)v47 = 0xffffffffffffffff;
            a1 = (void *)local_a0;
            *(uint128_u *)(v46 + 32) = *(uint128_u *)v38;
        }
        *(uint64_u *)(v46 + 24) = v45;
        *(uint64_u *)v30 = 0xfffffffffffffffe;
    continue_b26:
        v28 = v28 + 1;
    } while (v28 <= v27);
    v56 = *(uint64_u *)a1;
    if (v56 != 0) {
        v57 = *(ptr_u *)&g_14abcc310;
        v57->vt->vf12__purecall(v57, v56);
    }
    *(ptr_u *)a1 = v11;
    return;
}
