#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141c80d80.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_140283e20.h"
#include "americas/src/sub_story/game/audio/audio_14087f1a0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/control_140d047b0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d5fa90.h"
#include "americas/src/sub_story/game/text/text_140e76630.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/frontend/frontend_1414beac0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af4790.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458c730.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458ca90.h"

void sub_141c80d80(uint64_t a1, struct s_141c80d80_1 *a2, struct s_141c80d80_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_141c80d80_32 *v1;

    v1 = (struct s_141c80d80_32 *)a6;
    if (__builtin_expect(!!(a2->f0xb8_8 != 0), 0)) {
        return;
    }
    sub_141c80da0(a3->f0x10_64, v1->f0x10_64); return;
}

void sub_141c80da0(struct s_141c80da0_0 *a1, struct s_141c80ec0_0 *a2)
{
    struct s_141c80da0_32 *v1;
    void *v2;
    struct s_141c80da0_36 *v3;
    struct s_140eb3600_0 *v4;
    uint8_t local_f0[80];
    uint8_t local_a0[38];
    uint8_t local_78[80];

    v1 = (struct s_141c80da0_32 *)a1->f0x88_64;
    if ((uint8_t)sub_141af5000(v1) == 0) {
        v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x40_64 + 768) + 16);
        sub_140eaf3a0(local_78, VCALL(v2, 47)(v2));
        *(uint64_u *)local_a0 = 0;
        *(uint32_u *)&local_a0[8] = 1;
        *(uint128_u *)&local_a0[16] = 0;
        *(uint64_u *)&local_a0[30] = 0;
        sub_141c80ec0(a2, local_a0, local_78);
        v3 = *(ptr_u *)(v1->f0xe0_64 + 16);
        v4 = (struct s_140eb3600_0 *)v3->f0x30_64;
        sub_140eb0140(v3->f0x38_64, local_f0, local_78);
        sub_140ead6a0(*(uint64_u *)(v1->f0xe0_64 + 16), local_f0);
        v1->f0xfe_8 = v1->f0xfe_8 | 1;
        sub_140eaf320(local_f0);
        sub_140eb3600(v4, local_f0, local_a0);
        sub_1414bf160(*(uint64_u *)(v1->f0xe0_64 + 16), local_f0);
        v1->f0xfe_8 = v1->f0xfe_8 | 1;
        sub_140eb2cc0(local_f0);
        sub_140eb2cc0(local_a0);
        sub_140eaf320(local_78);
    }
    return;
}

void sub_141c80ec0(struct s_141c80ec0_0 *a1, struct s_141c80ec0_1 *a2, struct s_141c80ec0_2 *a3)
{
    struct s_141c80ec0_34 *v1;
    uint32_t v2, v9, v12, v13, v15, v16, v19, v22, v25, v28, v29, v31, v35, v36, v37, v41, v42, v46, v47,
        v49, v50, v52, v53, v55, v57, v61, v62, v67, v68, v69, v70;
    struct s_141c80ec0_35 *v3;
    struct s_141c80ec0_36 *v4, *v33, *v59;
    struct s_141c80ec0_37 *v5;
    void *v6;
    uint16_t v7, v10, v11;
    uint64_t v8, v18, v21, v24, v27, v72, v74, v75;
    struct s_141c80ec0_42 *v14;
    struct s_141c80ec0_43 *v17;
    struct s_141c80ec0_44 *v20;
    struct s_141c80ec0_45 *v23;
    struct s_141c80ec0_46 *v26;
    struct s_141c80ec0_47 *v30;
    struct s_141c80ec0_38 *v32;
    struct s_141c80ec0_39 *v34;
    struct s_141c80ec0_48 *v38;
    int32_t v39, v40, v44, v45;
    struct s_141c80ec0_53 *v43;
    struct s_141c80ec0_49 *v48;
    struct s_141c80ec0_50 *v51;
    struct s_141c80ec0_54 *v54;
    uint128_t v56, v65, v66;
    struct s_141c80ec0_40 *v58;
    struct s_141c80ec0_51 *v60;
    struct s_141c80ec0_55 *v63;
    double v64;
    struct s_141c80ec0_52 *v71;
    struct s_141c80ec0_41 *v73;
    uint8_t local_41[1];
    uint8_t local_40[8];
    uint8_t local_31[1];

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16);
    v2 = a1->f0x40_32 & 0x1f;
    if (v2 != 10) {
        if (v2 == 0) goto L_b7;
        if (v2 == 12 && a1->f0x50_64 == 0) goto L_b7;
    } else {
        v3 = (struct s_141c80ec0_35 *)a1->f0x50_64;
        if (v3->f0x8_64 + 128 == (uint64_t)v3) goto L_b7;
    }
    v4 = (struct s_141c80ec0_36 *)v1->f0x218_64;
    *(ptr_u *)local_40 = (void *)v4 + 72;
    v4->f0x60_32 = v4->f0x60_32 + 1;
    sub_141126550((void *)a1 + 64, local_41, local_40);
    v5 = *(ptr_u *)local_40;
    v6 = (void *)v5->f0x0_64;
    if (__builtin_expect(!!((uint32_t)strcmp(v6, "left") == 0), 1)) {
        v7 = (a2->f0x24_32 & 0xfffff9fe) + 1;
        a2->f0x24_16 = v7;
    } else if ((uint32_t)strcmp(v6, "right") != 0) {
        if ((uint32_t)strcmp(v6, "center") == 0) {
            a2->f0x24_16 = a2->f0x24_16 | 0x601;
        } else {
            v8 = strcmp(v6, "justify");
            v9 = (uint32_t)a2->f0x24_16 & 0xf9fe;
            if (__builtin_expect(!!((uint32_t)v8 != 0), 1)) {
                v10 = v9;
            } else {
                v10 = v9 | 0x401;
            }
            a2->f0x24_16 = v10;
        }
    } else {
        v11 = (a2->f0x24_32 & 0xfffff9fe) | 0x201;
        a2->f0x24_16 = v11;
    }
    v12 = v5->f0x18_32;
    v5->f0x18_32 = v12 - 1;
    if (__builtin_expect(!!(v12 == 1), 0)) {
        sub_140d0a190(v5, __noarg);
    }
L_b7:
    v13 = a1->f0x60_32 & 0x1f;
    if (v13 != 12) {
        if (v13 == 0 || (v13 == 10 && (v14 = a1->f0x70_64, v14->f0x8_64 + 128 == (uint64_t)v14))) goto L_141c80f96;
    } else if (a1->f0x70_64 == 0) goto L_141c80f96;
    sub_140d3fc30((void *)a1 + 96, local_41, local_40);
    v15 = *(uint32_u *)local_40;
    a2->f0x18_16 = (int32_t)v15 > -1 ? (v15 < 720 ? v15 : 720) : 0;
    a2->f0x24_8 = a2->f0x24_8 | 2;
    goto L_b10;
L_141c80f96:
    a2->f0x18_16 = 0;
    a2->f0x24_8 = a2->f0x24_8 & 0xfd;
L_b10:
    v16 = a1->f0xa0_32 & 0x1f;
    if (v16 != 12) {
        if (v16 == 0) goto L_141c80fc0;
        if (v16 == 10) {
            v17 = (struct s_141c80ec0_43 *)a1->f0xb0_64;
            if (v17->f0x8_64 + 128 == (uint64_t)v17) goto L_141c80fc0;
        }
    } else if (a1->f0xb0_64 == 0) goto L_141c80fc0;
    v18 = sub_140d04ef0((void *)a1 + 160);
    sub_1414bed20(a3, (uint8_t)v18);
    goto L_b13;
L_141c80fc0:
    a3->f0x4a_8 = a3->f0x4a_8 & 0xfe;
    a3->f0x4c_8 = a3->f0x4c_8 & 0xef;
L_b13:
    v19 = a1->f0x100_32 & 0x1f;
    if (v19 != 12) {
        if (v19 == 0) goto L_141c80fe8;
        if (v19 == 10) {
            v20 = (struct s_141c80ec0_44 *)a1->f0x110_64;
            if (v20->f0x8_64 + 128 == (uint64_t)v20) goto L_141c80fe8;
        }
    } else if (a1->f0x110_64 == 0) goto L_141c80fe8;
    v21 = sub_140d04ef0((void *)a1 + 256);
    sub_1414bed90(a3, (uint8_t)v21);
    goto L_b16;
L_141c80fe8:
    a3->f0x4a_8 = a3->f0x4a_8 & 0xfd;
    a3->f0x4c_8 = a3->f0x4c_8 & 0xdf;
L_b16:
    v22 = a1->f0x228_32 & 0x1f;
    if (v22 != 12) {
        if (v22 == 0) goto L_141c81010;
        if (v22 == 10) {
            v23 = (struct s_141c80ec0_45 *)a1->f0x238_64;
            if (v23->f0x8_64 + 128 == (uint64_t)v23) goto L_141c81010;
        }
    } else if (a1->f0x238_64 == 0) goto L_141c81010;
    v24 = sub_140d04ef0((void *)a1 + 552);
    sub_1414bece0(a3, (uint8_t)v24);
    goto L_b19;
L_141c81010:
    a3->f0x4a_8 = a3->f0x4a_8 & 0xfb;
    a3->f0x4c_8 = a3->f0x4c_8 & 0xbf;
L_b19:
    v25 = a1->f0x80_32 & 0x1f;
    if (v25 != 12) {
        if (v25 == 0) {
            a2->f0x24_16 = a2->f0x24_16 & 0x7f7f;
            goto L_b22;
        }
        if (__builtin_expect(!!(v25 == 10), 1)) {
            v26 = (struct s_141c80ec0_46 *)a1->f0x90_64;
            if (__builtin_expect(!!(v26->f0x8_64 + 128 == (uint64_t)v26), 0)) {
                a2->f0x24_16 = a2->f0x24_16 & 0x7f7f;
                goto L_b22;
            }
        }
    } else if (a1->f0x90_64 == 0) {
        a2->f0x24_16 = a2->f0x24_16 & 0x7f7f;
        goto L_b22;
    }
    v27 = sub_140d04ef0((void *)a1 + 128);
    a2->f0x24_16 = ((uint32_t)a2->f0x24_16 & 0x7f7f) + (uint64_t)((uint32_t)(uint8_t)v27 << 15) + 128;
L_b22:
    v28 = a1->f0xc0_32 & 0x1f;
    if (v28 != 12) {
        if (v28 == 0) {
            a3->f0x40_32 = 0xff000000;
            v29 = (uint32_t)a3->f0x4c_16 & 0xfffffffe;
            goto L_b25;
        }
        if (v28 == 10 && (v30 = a1->f0xd0_64, v30->f0x8_64 + 128 == (uint64_t)v30)) {
            a3->f0x40_32 = 0xff000000;
            v29 = (uint32_t)a3->f0x4c_16 & 0xfffffffe;
            goto L_b25;
        }
    } else if (a1->f0xd0_64 == 0) {
        a3->f0x40_32 = 0xff000000;
        v29 = (uint32_t)a3->f0x4c_16 & 0xfffffffe;
        goto L_b25;
    }
    sub_140d5fa90((void *)a1 + 192, local_41, local_40);
    a3->f0x40_32 = ((uint32_t)a3->f0x43_8 << 24) | (*(uint32_u *)local_40 & 0xffffff);
    v29 = a3->f0x4c_32 | 1;
L_b25:
    a3->f0x4c_16 = v29;
    v31 = a1->f0xe0_32 & 0x1f;
    if (v31 != 10) {
        if (__builtin_expect(!!(v31 != 0), 0)) {
            if (v31 != 12 || a1->f0xf0_64 != 0) goto L_141c8109a;
        }
    } else {
        v32 = (struct s_141c80ec0_38 *)a1->f0xf0_64;
        if (v32->f0x8_64 + 128 != (uint64_t)v32) goto L_141c8109a;
    }
    a3->f0x4c_16 = v29 & 0xeffb;
    goto L_b28;
L_141c8109a:
    v33 = (struct s_141c80ec0_36 *)v1->f0x218_64;
    *(ptr_u *)local_40 = (void *)v33 + 72;
    v33->f0x60_32 = v33->f0x60_32 + 1;
    sub_141126550((void *)a1 + 224, local_41, local_40);
    v34 = *(ptr_u *)local_40;
    sub_1414bee00(a3, v34->f0x0_64, 0xffffffffffffffff);
    v35 = v34->f0x18_32;
    v34->f0x18_32 = v35 - 1;
    if (v35 == 1) {
        sub_140d0a190(v34, __noarg);
    }
L_b28:
    v36 = a1->f0x120_32 & 0x1f;
    if (v36 != 12) {
        if (v36 == 0) {
            a2->f0x1a_16 = 0;
            v37 = (uint32_t)a2->f0x24_16 & 0xfffffffb;
            goto L_b31;
        }
        if (v36 == 10 && (v38 = a1->f0x130_64, v38->f0x8_64 + 128 == (uint64_t)v38)) {
            a2->f0x1a_16 = 0;
            v37 = (uint32_t)a2->f0x24_16 & 0xfffffffb;
            goto L_b31;
        }
    } else if (a1->f0x130_64 == 0) {
        a2->f0x1a_16 = 0;
        v37 = (uint32_t)a2->f0x24_16 & 0xfffffffb;
        goto L_b31;
    }
    sub_140d3fc30((void *)a1 + 288, local_41, local_40);
    v39 = *(uint32_u *)local_40;
    v40 = v39 < 720 ? v39 : 720;
    a2->f0x1a_16 = v40 > -720 ? v40 : -720;
    v37 = a2->f0x24_32 | 4;
L_b31:
    a2->f0x24_16 = v37;
    v41 = a1->f0x160_32 & 0x1f;
    if (__builtin_expect(!!(v41 == 0), 1)) {
        a2->f0x1c_32 = 0;
        v42 = v37 & 0xfff7;
    } else {
        if (v41 == 10) {
            v43 = (struct s_141c80ec0_53 *)a1->f0x170_64;
            if (v43->f0x8_64 + 128 == (uint64_t)v43) {
                a2->f0x1c_32 = 0;
                v42 = v37 & 0xfff7;
                goto L_b37;
            }
        } else if (v41 == 12 && a1->f0x170_64 == 0) {
            a2->f0x1c_32 = 0;
            v42 = v37 & 0xfff7;
            goto L_b37;
        }
        sub_140d3fc30((void *)a1 + 352, local_41, local_40);
        v44 = *(uint32_u *)local_40;
        if (v44 < -720) {
            v45 = 0xfffffd30;
        } else if (v44 > 720) {
            v45 = 720;
        } else {
            v45 = v44;
        }
        a2->f0x1c_f32 = (float)v45;
        v42 = a2->f0x24_32 | 8;
    }
L_b37:
    a2->f0x24_16 = v42;
    v46 = a1->f0x180_32 & 0x1f;
    if (v46 != 12) {
        if (v46 == 0) {
            a2->f0x20_16 = 0;
            v47 = v42 & 0xffef;
            goto L_b40;
        }
        if (__builtin_expect(!!(v46 == 10), 1)) {
            v48 = (struct s_141c80ec0_49 *)a1->f0x190_64;
            if (__builtin_expect(!!(v48->f0x8_64 + 128 == (uint64_t)v48), 0)) {
                a2->f0x20_16 = 0;
                v47 = v42 & 0xffef;
                goto L_b40;
            }
        }
    } else if (a1->f0x190_64 == 0) {
        a2->f0x20_16 = 0;
        v47 = v42 & 0xffef;
        goto L_b40;
    }
    sub_140d3fc30((void *)a1 + 384, local_41, local_40);
    v49 = *(uint32_u *)local_40;
    a2->f0x20_16 = (int32_t)v49 > -1 ? (v49 < 720 ? v49 : 720) : 0;
    v47 = a2->f0x24_32 | 0x10;
L_b40:
    a2->f0x24_16 = v47;
    v50 = a1->f0x1a0_32 & 0x1f;
    if (v50 != 12) {
        if (v50 == 0) goto L_b42;
        if (v50 == 10) {
            v51 = (struct s_141c80ec0_50 *)a1->f0x1b0_64;
            if (v51->f0x8_64 + 128 == (uint64_t)v51) goto L_b42;
        }
    } else if (a1->f0x1b0_64 == 0) goto L_b42;
    sub_140d3fc30((void *)a1 + 416, local_41, local_40);
    v52 = *(uint32_u *)local_40;
    a2->f0x22_16 = (int32_t)v52 > -1 ? (v52 < 720 ? v52 : 720) : 0;
    a2->f0x24_8 = a2->f0x24_8 | 0x20;
    goto L_b43;
L_b42:
    a2->f0x22_16 = 0;
    a2->f0x24_16 = v47 & 0xffdf;
L_b43:
    v53 = a1->f0x1e0_32 & 0x1f;
    if (v53 != 0) {
        if (v53 == 10) {
            v54 = (struct s_141c80ec0_54 *)a1->f0x1f0_64;
            if (v54->f0x8_64 + 128 == (uint64_t)v54) goto L_141c8186c;
        } else if (v53 == 12 && a1->f0x1f0_64 == 0) goto L_141c8186c;
        sub_140d3fc30((void *)a1 + 480, local_41, local_40);
        v55 = *(uint32_u *)local_40;
        if ((int32_t)v55 < 0) goto L_b51;
        if (v55 < 128) {
            v56 = insert128(__clobbered_xmm1, as_u32((float)(int32_t)v55), 0, 32);
        } else {
            v56 = 0x42fe0000;
        }
        a3->f0x48_16 = f32_to_i32_trunc(as_f32((uint32_t)sub_140286fd0(v56)));
        a3->f0x4c_8 = a3->f0x4c_8 | 8;
        goto L_b51;
    }
L_141c8186c:
    a3->f0x4c_8 = a3->f0x4c_8 & 0xf7;
    a3->f0x48_16 = 0;
L_b51:
    v57 = a1->f0x248_32 & 0x1f;
    if (v57 != 10) {
        if (v57 == 0 || (v57 == 12 && a1->f0x258_64 == 0)) goto L_141c8126a;
    } else {
        v58 = (struct s_141c80ec0_40 *)a1->f0x258_64;
        if (v58->f0x8_64 + 128 == (uint64_t)v58) goto L_141c8126a;
    }
    v59 = (struct s_141c80ec0_36 *)v1->f0x218_64;
    *(ptr_u *)local_40 = (void *)v59 + 72;
    v59->f0x60_32 = v59->f0x60_32 + 1;
    sub_141126550((void *)a1 + 584, local_41, local_40);
    v60 = *(ptr_u *)local_40;
    sub_140ebeef0(a3, v60->f0x0_64);
    v61 = v60->f0x18_32;
    v60->f0x18_32 = v61 - 1;
    if (v61 == 1) {
        sub_140d0a190(v60, __noarg);
        goto L_b54;
    L_141c8126a:
        sub_14087f1a0((void *)a3 + 32);
        a3->f0x4d_8 = a3->f0x4d_8 & 0xfe;
    }
L_b54:
    v62 = a1->f0x1c0_32 & 0x1f;
    if (__builtin_expect(!!(v62 != 0), 0)) {
        if (v62 == 10) {
            v63 = (struct s_141c80ec0_55 *)a1->f0x1d0_64;
            if (v63->f0x8_64 + 128 == (uint64_t)v63) goto L_141c818a3;
        } else if (v62 == 12 && a1->f0x1d0_64 == 0) goto L_141c818a3;
        sub_140d3f3e0((void *)a1 + 448, local_41, local_40);
        v64 = *(double_u *)local_40;
        if (__builtin_expect(!!(-720.0 > v64), 1)) {
            v65 = 0xc086800000000000;
        } else if (v64 > 720.0) {
            v65 = 0x4086800000000000;
        } else {
            v65 = (uint128_t)as_u64(v64);
        }
        v66 = sub_140286fd0(insert128(v65, as_u32((float)as_f64((uint64_t)v65)), 0, 32));
        v67 = a3->f0x4c_32 | 2;
        a3->f0x4c_16 = v67;
        a3->f0x44_32 = v66;
        v68 = v67;
        goto L_b60;
    }
L_141c818a3:
    a3->f0x44_32 = 0;
    v69 = (uint32_t)a3->f0x4c_16 & 0xfffffffd;
    a3->f0x4c_16 = v69;
    v68 = v69;
L_b60:
    v70 = a1->f0x140_32 & 0x1f;
    if (v70 != 12) {
        if (v70 == 0) goto L_b62;
        if (v70 == 10) {
            v71 = (struct s_141c80ec0_52 *)a1->f0x150_64;
            if (v71->f0x8_64 + 128 == (uint64_t)v71) goto L_b62;
        }
    } else if (a1->f0x150_64 == 0) goto L_b62;
    v72 = sub_140d04ef0((void *)a1 + 320);
    sub_1414bed00(a3, (uint8_t)v72);
    goto L_b63;
L_b62:
    a3->f0x4a_8 = a3->f0x4a_8 & 0xf7;
    a3->f0x4c_16 = v68 & 0xff7f;
L_b63:
    v73 = (struct s_141c80ec0_41 *)a1->f0x200_64;
    if (v73 != NULL) {
        v74 = v73->f0x40_64;
        sub_14458c730(a2, (uint32_t)v74);
        a2->f0x24_8 = a2->f0x24_8 | 0x40;
        v75 = 0;
        while (v74 != v75) {
            sub_140d3f3e0(sub_140e76630(a1->f0x200_64 + 64, v75), local_31, local_40);
            sub_14458d990(a2->f0x10_64, (uint32_t)v75, f64_to_i64_trunc(*(double_u *)local_40));
            v75 = v75 + 1;
        }
    } else {
        sub_140eb2cf0(a2);
        a2->f0x24_8 = a2->f0x24_8 & 0xbf;
    }
    return;
}
