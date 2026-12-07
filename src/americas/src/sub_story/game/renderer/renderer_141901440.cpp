#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141901440.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/system/system_140da9860.h"
#include "americas/src/sub_story/game/network/network_1412e0f50.h"
#include "americas/src/sub_story/game/camera/camera_141789ed0.h"
#include "americas/src/sub_story/game/audio/audio_14181d2d0.h"
#include "americas/src/sub_story/game/scene/scene_1418432d0.h"
#include "americas/src/sub_story/game/system/system_141848a70.h"
#include "americas/src/sub_story/game/renderer/renderer_14186cf10.h"
#include "americas/src/sub_story/game/network/network_141a42cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee1350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_145570c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1457db6f0.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"

int8_t class_1463e5d10::vf4(uint64_t x1)
{
    struct s_141901440_32 *v1;
    uint32_t v2, v5, v10, v16, v17, v18, v19, v21, v26, v31, v32, v33, v57, v71, v72, v77, v84, v85, v86,
        v90;
    struct s_141901440_33 *v3;
    struct s_141901440_34 *v4;
    void *v6, *v7, *v12, *v13, *v22, *v23, *v29, *v38, *v41, *v43, *v44, *v51, *v53, *v56, *v58, *v61,
        *v68, *v69, *v73, *v74, *v80, *v81, *v89;
    uint64_t v8, v9, v14, v15, v24, v25, v30, v37, v39, v40, v42, v48, v49, v50, v54, v55, v60, v63, v65,
        v67, v70, v75, v76, v82, v83, v88;
    int32_t v11, v28, v79;
    struct s_141901440_35 *v20;
    struct s_141901440_36 *v27;
    uint16_t v34, v36, v52, v59, v62, v64, v66, v87;
    struct s_141901440_37 *v35;
    float v45, v46;
    struct s_141901440_38 *v47;
    struct s_141901440_39 *v78;

    v1 = (struct s_141901440_32 *)this->f0x10_64;
    sub_141901b70(this);
    sub_141901e40(((char *)((void *)this)) + 240, v1->f0x20_32);
    sub_141902140(((char *)((void *)this)) + 64, v1->f0x6c_32);
    v2 = v1->f0x70_32;
    if (v2 != 0) {
        v3 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148568420));
        if (v3 == NULL) {
            v4 = NULL;
        } else if (v3->f0x20_8 != 1 || v3->f0x21_8 == 1) {
            v5 = v3->f0x14_32;
            if (__builtin_expect(!!(v5 == 0), 0)) {
                v4 = NULL;
            } else {
                v6 = (void *)v3->f0x18_64;
                v7 = *(ptr_u *)&g_14ab83ec0;
                v8 = (uint64_t)v5 << 2;
                v9 = 0;
                for (;;) {
                    v10 = *(uint32_u *)(((char *)(v6)) + v9);
                    v4 = ((struct s_140014c20_0 *)(((char *)(v7)) + v10));
                    if (*(uint32_u *)((v10 != 0 ? (uint64_t)v4 : (uint64_t)v10) + 8) == v2) break;
                    v9 = v9 + 4;
                    if (v8 == v9) {
                        v4 = NULL;
                        break;
                    }
                }
            }
        } else {
            v11 = v3->f0x14_32 - 1;
            if (v11 < 0) {
                v4 = NULL;
            } else {
                v12 = (void *)v3->f0x18_64;
                v13 = *(ptr_u *)&g_14ab83ec0;
                v14 = 0;
                v15 = (uint32_t)v11;
                for (;;) {
                    v16 = (uint32_t)(v14 + v15) >> 1;
                    v17 = *(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 2));
                    v4 = ((struct s_140014c20_0 *)(((char *)(v13)) + v17));
                    v18 = *(uint32_u *)((v17 != 0 ? (uint64_t)v4 : (uint64_t)v17) + 8);
                    if (v18 == v2) break;
                    if (__builtin_expect(!!(v18 > v2), 0)) {
                        v15 = v16 - 1;
                    } else {
                        v14 = v16 + 1;
                    }
                    if ((int32_t)v14 > (int32_t)v15) {
                        v4 = NULL;
                        break;
                    }
                }
            }
        }
        this->f0x48_64 = (uint64_t)v4;
        sub_141902620(((char *)((void *)this)) + 96, v1->f0x7c_32);
        sub_1419026e0(((char *)((void *)this)) + 80, v1->f0x74_32);
        sub_1419027a0(((char *)((void *)this)) + 88, v1->f0x78_32);
    }
    sub_141901d60(((char *)((void *)this)) + 112, v1->f0x94_32);
    sub_141901d60(((char *)((void *)this)) + 104, v1->f0x90_32);
    sub_141901bc0(((char *)((void *)this)) + 120, v1->f0x98_32);
    sub_141901bc0(((char *)((void *)this)) + 128, v1->f0x9c_32);
    sub_14178a0a0(((char *)((void *)this)) + 136, v1->f0xa0_32, 0);
    sub_14178a180(((char *)((void *)this)) + 144, v1->f0xa4_32, 0);
    sub_14178a180(((char *)((void *)this)) + 152, v1->f0xa8_32, 0);
    sub_141901c90(((char *)((void *)this)) + 160, v1->f0x148_32);
    sub_141901c90(((char *)((void *)this)) + 168, v1->f0x14c_32);
    sub_141902210(((char *)((void *)this)) + 176, v1->f0x150_32);
    sub_1419022e0(((char *)((void *)this)) + 184, v1->f0x158_32);
    sub_141901f00(((char *)((void *)this)) + 192, v1->f0x17c_32);
    sub_1419023b0(((char *)((void *)this)) + 200, v1->f0x15c_32);
    sub_141901fc0(((char *)((void *)this)) + 208, v1->f0x18c_32);
    sub_141902080(((char *)((void *)this)) + 216, v1->f0x190_32);
    sub_141902480(((char *)((void *)this)) + 224, v1->f0x41c_32);
    sub_141902550(((char *)((void *)this)) + 256, v1->f0x3c4_32);
    sub_141843450(((char *)((void *)this)) + 264, v1->f0x3c8_32);
    v19 = v1->f0x420_32;
    if (v19 != 0) {
        v20 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148568458));
        if (v20 != NULL) {
            if (v20->f0x20_8 != 1 || v20->f0x21_8 == 1) {
                v21 = v20->f0x14_32;
                if (v21 == 0) goto L_b38;
                v22 = (void *)v20->f0x18_64;
                v23 = *(ptr_u *)&g_14ab83ec0;
                v24 = (uint64_t)v21 << 2;
                v25 = 0;
                for (;;) {
                    v26 = *(uint32_u *)(((char *)(v22)) + v25);
                    v27 = ((struct s_140004ce0_1 *)(((char *)(v23)) + v26));
                    if (*(uint32_u *)((v26 != 0 ? (uint64_t)v27 : (uint64_t)v26) + 8) == v19) break;
                    v25 = v25 + 4;
                    if (v24 == v25) goto L_b38;
                }
            } else {
                v28 = v20->f0x14_32 - 1;
                if (v28 < 0) goto L_b38;
                v29 = (void *)v20->f0x18_64;
                v23 = *(ptr_u *)&g_14ab83ec0;
                v25 = 0;
                v30 = (uint32_t)v28;
                for (;;) {
                    v31 = (uint32_t)(v25 + v30) >> 1;
                    v32 = *(uint32_u *)(((char *)(v29)) + ((uint64_t)v31 << 2));
                    v27 = ((struct s_140004ce0_1 *)(((char *)(v23)) + v32));
                    v33 = *(uint32_u *)((v32 != 0 ? (uint64_t)v27 : (uint64_t)v32) + 8);
                    if (v33 == v19) break;
                    if (v33 > v19) {
                        v30 = v31 - 1;
                    } else {
                        v25 = v31 + 1;
                    }
                    if ((int32_t)v25 > (int32_t)v30) goto L_b38;
                }
            }
            if (v27 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v27, 0))(v27, 0x2a13047c, v23, v25)   != 0) {
                    this->f0xf8_64 = (uint64_t)v27;
                }
            }
        }
    }
L_b38:
    v34 = v1->f0x88_16;
    if (v34 == 0) {
        v35 = NULL;
    } else {
        v36 = *(uint16_u *)&g_148568058;
        if (v36 != 0) {
            v37 = *(uint64_u *)&g_148568050;
            v39 = ((uint64_t)v34 << 3) + ((uint64_t)v34 << 4);
            v38 = (void *)v1->f0x80_64;
            v40 = v37 + ((uint64_t)v36 << 3);
            do {
                v35 = ((struct s_140040120_33 *)(*(ptr_u *)v37));
                if (v34 != v35->f0x8_16) goto continue_b48;
                v41 = (void *)v35->f0x0_64;
                v42 = 0;
                for (;;) {
                    v43 = ((char *)(v41)) + v42;
                    v44 = ((char *)(v38)) + v42;
                    if (*(uint32_u *)v43 != *(uint32_u *)v44) break;
                    v45 = *(float_u *)(((char *)(v43)) + 4) - *(float_u *)(((char *)(v44)) + 4);
                    if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v45) ^ u128(0x8000000080000000, 0x8000000080000000))), v45))) break;
                    v46 = *(float_u *)(((char *)(v43)) + 8) - *(float_u *)(((char *)(v44)) + 8);
                    if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v46) ^ u128(0x8000000080000000, 0x8000000080000000))), v46)) || *(uint32_u *)(((char *)(v43)) + 12) != *(uint32_u *)(((char *)(v44)) + 12) || *(uint32_u *)(((char *)(v43)) + 16) != *(uint32_u *)(((char *)(v44)) + 16) || *(uint32_u *)(((char *)(v43)) + 20) != *(uint32_u *)(((char *)(v44)) + 20)) break;
                    v42 = v42 + 24;
                    if (v39 == v42) goto L_b65;
                }
            continue_b48:
                v37 = v37 + 8;
            } while (v37 != v40);
        }
        v47 = (struct s_141901440_38 *)sub_144f97130(16);
        if (v47 != NULL) {
            v47->f0x8_16 = 0;
            v48 = (uint64_t)((uint32_t)v34 << 3) * 3;
            v49 = sub_144d9c140(4, v48);
            v50 = 0;
            do {
                v51 = (void *)(v49 + v50);
                if (v51 != NULL) {
                    *(uint128_u *)v51 = 0;
                    *(uint32_u *)(((char *)(v51)) + 16) = 0;
                    *(uint32_u *)(((char *)(v51)) + 20) = 1;
                }
                v50 = v50 + 24;
            } while (v48 != v50);
            v47->f0xa_16 = v34;
            v47->f0x0_64 = v49;
            v52 = v1->f0x88_16;
            if (v52 != 0) {
                v53 = (void *)v1->f0x80_64;
                v54 = 20;
                v55 = 0;
                do {
                    v56 = ((char *)(v53)) + v54;
                    v57 = *(uint32_u *)v56;
                    v55 = v55 + 1;
                    v58 = (void *)(v49 + v54);
                    *(uint32_u *)(((char *)(v58)) - 20) = *(uint32_u *)(((char *)(v56)) - 20);
                    *(uint64_u *)(((char *)(v58)) - 16) = *(uint64_u *)(((char *)(v56)) - 16);
                    *(uint64_u *)(((char *)(v58)) - 8) = *(uint64_u *)(((char *)(v56)) - 8);
                    *(uint32_u *)v58 = v57;
                    v54 = v54 + 24;
                } while (v52 != v55);
                v47->f0x8_16 = v55;
            }
        }
        v59 = *(uint16_u *)&g_148568058;
        if (v59 == *(uint16_u *)&g_148568060) {
            sub_1457db6f0((uint64_t)v59 + 16, v59);
            v60 = *(uint16_u *)&g_148568058;
        } else {
            v60 = v59;
        }
        v61 = *(ptr_u *)&g_148568050;
        v62 = v60 + 1;
        *(uint16_u *)&g_148568058 = v62;
        *(ptr_u *)(((char *)(v61)) + ((uint64_t)(uint16_t)v60 << 3)) = v47;
        v35 = ((struct s_140040120_33 *)(*(ptr_u *)(((char *)(v61)) + ((uint64_t)v62 << 3) - 8)));
    }
L_b65:
    this->f0xe8_64 = (uint64_t)v35;
    v63 = this->f0x110_64;
    if (v63 != 0) {
        sub_144d9c130(v63);
    }
    this->f0x110_64 = 0;
    this->f0x118_32 = 0;
    v64 = v1->f0x60_16;
    if (v64 != 0) {
        v65 = sub_144d9c140(8, (uint32_t)v64 << 3);
        this->f0x11a_16 = v64;
        this->f0x110_64 = v65;
        v66 = v1->f0x60_16;
        v67 = *(uint64_u *)&g_14a922fa0;
        if (__builtin_expect(!!(((v67 == 0) | (v66 == 0)) == 0), 0)) {
            v68 = (void *)v1->f0x58_64;
            v69 = ((char *)(v68)) + ((uint64_t)v66 << 2);
            v70 = v67;
            for (;;) {
                if (__builtin_expect(!!(v67 != 0), 1)) {
                    v71 = *(uint32_u *)v68;
                    if (v71 != 0) {
                        if (*(uint8_t *)(v67 + 32) != 1 || *(uint8_t *)(v67 + 33) == 1) {
                            v72 = *(uint32_u *)(v67 + 20);
                            if (v72 == 0) goto L_b90;
                            v73 = *(ptr_u *)(v67 + 24);
                            v74 = *(ptr_u *)&g_14ab83ec0;
                            v75 = (uint64_t)v72 << 2;
                            v76 = 0;
                            for (;;) {
                                v77 = *(uint32_u *)(((char *)(v73)) + v76);
                                v78 = ((struct s_140049890_34 *)(((char *)(v74)) + v77));
                                if (*(uint32_u *)((v77 != 0 ? (uint64_t)v78 : (uint64_t)v77) + 32) == v71) break;
                                v76 = v76 + 4;
                                if (v75 == v76) goto L_b90;
                            }
                        } else {
                            v79 = *(uint32_u *)(v67 + 20) - 1;
                            if (v79 < 0) goto L_b90;
                            v80 = *(ptr_u *)(v67 + 24);
                            v81 = *(ptr_u *)&g_14ab83ec0;
                            v82 = 0;
                            v83 = (uint32_t)v79;
                            for (;;) {
                                v84 = (uint32_t)(v82 + v83) >> 1;
                                v85 = *(uint32_u *)(((char *)(v80)) + ((uint64_t)v84 << 2));
                                v78 = ((struct s_140049890_34 *)(((char *)(v81)) + v85));
                                v86 = *(uint32_u *)((v85 != 0 ? (uint64_t)v78 : (uint64_t)v85) + 32);
                                if (v86 == v71) break;
                                if (v86 > v71) {
                                    v83 = v84 - 1;
                                } else {
                                    v82 = v84 + 1;
                                }
                                if ((int32_t)v82 > (int32_t)v83) goto L_b90;
                            }
                        }
                        if (v78 != NULL && v78->f0x19_8 == 1) {
                            v87 = this->f0x118_16;
                            if (__builtin_expect(!!(v87 == this->f0x11a_16), 0)) {
                                sub_14582c260(((struct s_14056f380_0 *)(((char *)((void *)this)) + 272)), (uint64_t)v87 + 16, v87);
                                v88 = this->f0x118_16;
                                v70 = *(uint64_u *)&g_14a922fa0;
                            } else {
                                v88 = v87;
                            }
                            v89 = (void *)this->f0x110_64;
                            this->f0x118_16 = v88 + 1;
                            *(ptr_u *)(((char *)(v89)) + ((uint64_t)(uint16_t)v88 << 3)) = v78;
                            v67 = v70;
                        }
                    }
                }
            L_b90:
                v68 = ((char *)(v68)) + 4;
                if (v68 == v69) break;
            }
        }
    }
    this->f0x38_32 = 0xffffffff;
    v90 = v1->f0x68_32;
    if (v90 != 0) {
        this->f0x38_32 = (uint32_t)sub_140540ca0(((void *)(this->f0x110_64)), this->f0x118_16, v90);
    }
    return 1;
}

void sub_141901b70(struct class_1463e5d10 *a1)
{
    uint32_t v1;
    struct s_141a42cd0_0 *v2;

    if (a1 != NULL) {
        v1 = *(uint32_u *)(a1->f0x10_64 + 44);
        if (v1 != 0) {
            v2 = (struct s_141a42cd0_0 *)sub_142ee2020(((struct s_140003fc0_0 *)(&g_14a9e89c0)), v1);
            sub_145570c90(((struct s_1411a57f0_0 *)(v2)), *(uint32_u *)(a1->f0x10_64 + 516)); return;
        }
    }
    return;
}

void sub_141901bc0(void *a1, uint32_t a2)
{
    struct s_141901bc0_33 *v1, *v9;
    struct s_141901bc0_32 *v2;
    uint32_t v3, v8, v15, v16, v17;
    void *v4, *v5, *v11, *v12;
    uint64_t v6, v7, v13, v14;
    uint32_t v10;

    if (a2 == 0) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148efd870));
    if (v2 == NULL) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v3 = v2->f0x14_32;
        if (v3 == 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v4 = (void *)v2->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = (uint64_t)v3 << 2;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(((char *)(v4)) + v7);
            v9 = ((struct s_140049890_34 *)(((char *)(v5)) + v8));
            if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == a2) break;
            v7 = v7 + 4;
            if (v6 == v7) {
                v1 = NULL;
                *(ptr_u *)a1 = v1;
                return;
            }
        }
    } else {
        v10 = v2->f0x14_32 - 1;
        if (v10 < 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v11 = (void *)v2->f0x18_64;
        v12 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        v14 = (uint32_t)v10;
        for (;;) {
            v15 = (uint32_t)(v13 + v14) >> 1;
            v16 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 2));
            v9 = ((struct s_140049890_34 *)(((char *)(v12)) + v16));
            v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
            if (v17 == a2) break;
            if (v17 > a2) {
                v14 = v15 - 1;
            } else {
                v13 = v15 + 1;
            }
            if ((int32_t)v13 > (int32_t)v14) {
                v1 = NULL;
                *(ptr_u *)a1 = v1;
                return;
            }
        }
    }
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        v1 = v9->f0x19_8 != 0 ? v9 : NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v1 = NULL;
    *(ptr_u *)a1 = v1;
    return;
}

void sub_141901c90(void *a1, uint32_t a2)
{
    struct s_141901c90_33 *v1, *v9;
    struct s_141901c90_32 *v2;
    uint32_t v3, v8, v15, v16, v17;
    void *v4, *v5, *v11, *v12;
    uint64_t v6, v7, v13, v14;
    uint32_t v10;

    if (a2 == 0) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148568400));
    if (v2 == NULL) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v3 = v2->f0x14_32;
        if (v3 == 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v4 = (void *)v2->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = (uint64_t)v3 << 2;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(((char *)(v4)) + v7);
            v9 = ((struct s_140049890_34 *)(((char *)(v5)) + v8));
            if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == a2) break;
            v7 = v7 + 4;
            if (v6 == v7) {
                v1 = NULL;
                *(ptr_u *)a1 = v1;
                return;
            }
        }
    } else {
        v10 = v2->f0x14_32 - 1;
        if (v10 < 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v11 = (void *)v2->f0x18_64;
        v12 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        v14 = (uint32_t)v10;
        for (;;) {
            v15 = (uint32_t)(v13 + v14) >> 1;
            v16 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 2));
            v9 = ((struct s_140049890_34 *)(((char *)(v12)) + v16));
            v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
            if (v17 == a2) break;
            if (v17 > a2) {
                v14 = v15 - 1;
            } else {
                v13 = v15 + 1;
            }
            if ((int32_t)v13 > (int32_t)v14) {
                v1 = NULL;
                *(ptr_u *)a1 = v1;
                return;
            }
        }
    }
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        v1 = v9->f0x19_8 != 0 ? v9 : NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v1 = NULL;
    *(ptr_u *)a1 = v1;
    return;
}

void sub_141901d60(void *a1, uint32_t a2)
{
    struct s_141901d60_32 *v1;
    struct s_141901d60_33 *v2, *v3, *v10;
    uint32_t v4, v9, v16, v17, v18;
    void *v5, *v6, *v12, *v13;
    uint64_t v7, v8, v14, v15;
    int32_t v11;

    if (a2 != 0) {
        v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148568440));
        if (v1 == NULL) {
            v2 = NULL;
            v3 = v2 != NULL ? v2 : (struct s_141901d60_33 *)&g_148568068;
            *(ptr_u *)a1 = v3;
            return;
        }
        if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
            v4 = v1->f0x14_32;
            if (v4 == 0) {
                v2 = NULL;
                v3 = v2 != NULL ? v2 : (struct s_141901d60_33 *)&g_148568068;
                *(ptr_u *)a1 = v3;
                return;
            }
            v5 = (void *)v1->f0x18_64;
            v6 = *(ptr_u *)&g_14ab83ec0;
            v7 = (uint64_t)v4 << 2;
            v8 = 0;
            for (;;) {
                v9 = *(uint32_u *)(((char *)(v5)) + v8);
                v10 = ((struct s_140049890_34 *)(((char *)(v6)) + v9));
                if (*(uint32_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == a2) break;
                v8 = v8 + 4;
                if (v7 == v8) {
                    v2 = NULL;
                    v3 = v2 != NULL ? v2 : (struct s_141901d60_33 *)&g_148568068;
                    *(ptr_u *)a1 = v3;
                    return;
                }
            }
        } else {
            v11 = v1->f0x14_32 - 1;
            if (v11 < 0) {
                v2 = NULL;
                v3 = v2 != NULL ? v2 : (struct s_141901d60_33 *)&g_148568068;
                *(ptr_u *)a1 = v3;
                return;
            }
            v12 = (void *)v1->f0x18_64;
            v13 = *(ptr_u *)&g_14ab83ec0;
            v14 = 0;
            v15 = (uint32_t)v11;
            for (;;) {
                v16 = (uint32_t)(v14 + v15) >> 1;
                v17 = *(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 2));
                v10 = ((struct s_140049890_34 *)(((char *)(v13)) + v17));
                v18 = *(uint32_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 32);
                if (v18 == a2) break;
                if (v18 > a2) {
                    v15 = v16 - 1;
                } else {
                    v14 = v16 + 1;
                }
                if ((int32_t)v14 > (int32_t)v15) {
                    v2 = NULL;
                    v3 = v2 != NULL ? v2 : (struct s_141901d60_33 *)&g_148568068;
                    *(ptr_u *)a1 = v3;
                    return;
                }
            }
        }
        if (v10 != NULL) {
            v2 = v10->f0x19_8 != 0 ? v10 : NULL;
            v3 = v2 != NULL ? v2 : (struct s_141901d60_33 *)&g_148568068;
            *(ptr_u *)a1 = v3;
            return;
        }
        v2 = NULL;
        v3 = v2 != NULL ? v2 : (struct s_141901d60_33 *)&g_148568068;
        *(ptr_u *)a1 = v3;
        return;
    }
    v3 = (struct s_141901d60_33 *)&g_148568068;
    *(ptr_u *)a1 = v3;
    return;
}

void sub_141901e40(void *a1, uint32_t a2)
{
    struct s_141901e40_33 *v1;
    struct s_141901e40_32 *v2;
    uint32_t v3;
    void *v4, *v5, *v12, *v13;
    uint64_t v6, v7, v14, v15;
    uint32_t v8, v9, v10, v11, v16;

    if (a2 == 0) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1485682c8));
    if (v2 == NULL) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    if (v2->f0x20_8 == 1 && v2->f0x21_8 != 1) {
        v3 = v2->f0x14_32 - 1;
        if (v3 < 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v4 = (void *)v2->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = 0;
        v7 = (uint32_t)v3;
        do {
            v8 = (uint32_t)(v6 + v7) >> 1;
            v9 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v8 << 2));
            v1 = ((struct s_140014c20_0 *)(((char *)(v5)) + v9));
            v10 = *(uint32_u *)((v9 != 0 ? (uint64_t)v1 : (uint64_t)v9) + 8);
            if (v10 == a2) {
                *(ptr_u *)a1 = v1;
                return;
            }
            if (v10 > a2) {
                v7 = v8 - 1;
            } else {
                v6 = v8 + 1;
            }
        } while ((int32_t)v6 <= (int32_t)v7);
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v11 = v2->f0x14_32;
    if (__builtin_expect(!!(v11 == 0), 0)) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v12 = (void *)v2->f0x18_64;
    v13 = *(ptr_u *)&g_14ab83ec0;
    v14 = (uint64_t)v11 << 2;
    v15 = 0;
    do {
        v16 = *(uint32_u *)(((char *)(v12)) + v15);
        v1 = ((struct s_140014c20_0 *)(((char *)(v13)) + v16));
        if (*(uint32_u *)((v16 != 0 ? (uint64_t)v1 : (uint64_t)v16) + 8) == a2) {
            *(ptr_u *)a1 = v1;
            return;
        }
        v15 = v15 + 4;
    } while (v14 != v15);
    v1 = NULL;
    *(ptr_u *)a1 = v1;
    return;
}

void sub_141901f00(void *a1, uint32_t a2)
{
    struct s_141901f00_33 *v1;
    struct s_141901f00_32 *v2;
    uint32_t v3;
    void *v4, *v5, *v12, *v13;
    uint64_t v6, v7, v14, v15;
    uint32_t v8, v9, v10, v11, v16;

    if (a2 == 0) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148568418));
    if (v2 == NULL) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    if (v2->f0x20_8 == 1 && v2->f0x21_8 != 1) {
        v3 = v2->f0x14_32 - 1;
        if (v3 < 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v4 = (void *)v2->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = 0;
        v7 = (uint32_t)v3;
        do {
            v8 = (uint32_t)(v6 + v7) >> 1;
            v9 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v8 << 2));
            v1 = ((struct s_140014c20_0 *)(((char *)(v5)) + v9));
            v10 = *(uint32_u *)((v9 != 0 ? (uint64_t)v1 : (uint64_t)v9) + 8);
            if (v10 == a2) {
                *(ptr_u *)a1 = v1;
                return;
            }
            if (v10 > a2) {
                v7 = v8 - 1;
            } else {
                v6 = v8 + 1;
            }
        } while ((int32_t)v6 <= (int32_t)v7);
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v11 = v2->f0x14_32;
    if (__builtin_expect(!!(v11 == 0), 0)) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v12 = (void *)v2->f0x18_64;
    v13 = *(ptr_u *)&g_14ab83ec0;
    v14 = (uint64_t)v11 << 2;
    v15 = 0;
    do {
        v16 = *(uint32_u *)(((char *)(v12)) + v15);
        v1 = ((struct s_140014c20_0 *)(((char *)(v13)) + v16));
        if (*(uint32_u *)((v16 != 0 ? (uint64_t)v1 : (uint64_t)v16) + 8) == a2) {
            *(ptr_u *)a1 = v1;
            return;
        }
        v15 = v15 + 4;
    } while (v14 != v15);
    v1 = NULL;
    *(ptr_u *)a1 = v1;
    return;
}

void sub_141901fc0(void *a1, uint32_t a2)
{
    struct s_141901fc0_33 *v1;
    struct s_141901fc0_32 *v2;
    uint32_t v3;
    void *v4, *v5, *v12, *v13;
    uint64_t v6, v7, v14, v15;
    uint32_t v8, v9, v10, v11, v16;

    if (a2 == 0) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148568448));
    if (v2 == NULL) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    if (v2->f0x20_8 == 1 && v2->f0x21_8 != 1) {
        v3 = v2->f0x14_32 - 1;
        if (v3 < 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v4 = (void *)v2->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = 0;
        v7 = (uint32_t)v3;
        do {
            v8 = (uint32_t)(v6 + v7) >> 1;
            v9 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v8 << 2));
            v1 = ((struct s_140014c20_0 *)(((char *)(v5)) + v9));
            v10 = *(uint32_u *)((v9 != 0 ? (uint64_t)v1 : (uint64_t)v9) + 8);
            if (v10 == a2) {
                *(ptr_u *)a1 = v1;
                return;
            }
            if (v10 > a2) {
                v7 = v8 - 1;
            } else {
                v6 = v8 + 1;
            }
        } while ((int32_t)v6 <= (int32_t)v7);
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v11 = v2->f0x14_32;
    if (__builtin_expect(!!(v11 == 0), 0)) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v12 = (void *)v2->f0x18_64;
    v13 = *(ptr_u *)&g_14ab83ec0;
    v14 = (uint64_t)v11 << 2;
    v15 = 0;
    do {
        v16 = *(uint32_u *)(((char *)(v12)) + v15);
        v1 = ((struct s_140014c20_0 *)(((char *)(v13)) + v16));
        if (*(uint32_u *)((v16 != 0 ? (uint64_t)v1 : (uint64_t)v16) + 8) == a2) {
            *(ptr_u *)a1 = v1;
            return;
        }
        v15 = v15 + 4;
    } while (v14 != v15);
    v1 = NULL;
    *(ptr_u *)a1 = v1;
    return;
}

void sub_141902080(void *a1, uint32_t a2)
{
    struct s_141902080_33 *v1;
    struct s_141902080_32 *v2;
    uint32_t v3;
    void *v4, *v5, *v12, *v13;
    uint64_t v6, v7, v14, v15;
    uint32_t v8, v9, v10, v11, v16;

    if (a2 == 0) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148568450));
    if (v2 == NULL) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    if (v2->f0x20_8 == 1 && v2->f0x21_8 != 1) {
        v3 = v2->f0x14_32 - 1;
        if (v3 < 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v4 = (void *)v2->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = 0;
        v7 = (uint32_t)v3;
        do {
            v8 = (uint32_t)(v6 + v7) >> 1;
            v9 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v8 << 2));
            v1 = ((struct s_140014c20_0 *)(((char *)(v5)) + v9));
            v10 = *(uint32_u *)((v9 != 0 ? (uint64_t)v1 : (uint64_t)v9) + 8);
            if (v10 == a2) {
                *(ptr_u *)a1 = v1;
                return;
            }
            if (v10 > a2) {
                v7 = v8 - 1;
            } else {
                v6 = v8 + 1;
            }
        } while ((int32_t)v6 <= (int32_t)v7);
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v11 = v2->f0x14_32;
    if (__builtin_expect(!!(v11 == 0), 0)) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v12 = (void *)v2->f0x18_64;
    v13 = *(ptr_u *)&g_14ab83ec0;
    v14 = (uint64_t)v11 << 2;
    v15 = 0;
    do {
        v16 = *(uint32_u *)(((char *)(v12)) + v15);
        v1 = ((struct s_140014c20_0 *)(((char *)(v13)) + v16));
        if (*(uint32_u *)((v16 != 0 ? (uint64_t)v1 : (uint64_t)v16) + 8) == a2) {
            *(ptr_u *)a1 = v1;
            return;
        }
        v15 = v15 + 4;
    } while (v14 != v15);
    v1 = NULL;
    *(ptr_u *)a1 = v1;
    return;
}

void sub_141902140(void *a1, uint32_t a2)
{
    struct s_141902140_33 *v1, *v9;
    struct s_141902140_32 *v2;
    uint32_t v3, v8, v15, v16, v17;
    void *v4, *v5, *v11, *v12;
    uint64_t v6, v7, v13, v14;
    uint32_t v10;

    if (a2 == 0) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148568360));
    if (v2 == NULL) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v3 = v2->f0x14_32;
        if (v3 == 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v4 = (void *)v2->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = (uint64_t)v3 << 2;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(((char *)(v4)) + v7);
            v9 = ((struct s_140049890_34 *)(((char *)(v5)) + v8));
            if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == a2) break;
            v7 = v7 + 4;
            if (v6 == v7) {
                v1 = NULL;
                *(ptr_u *)a1 = v1;
                return;
            }
        }
    } else {
        v10 = v2->f0x14_32 - 1;
        if (v10 < 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v11 = (void *)v2->f0x18_64;
        v12 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        v14 = (uint32_t)v10;
        for (;;) {
            v15 = (uint32_t)(v13 + v14) >> 1;
            v16 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 2));
            v9 = ((struct s_140049890_34 *)(((char *)(v12)) + v16));
            v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
            if (v17 == a2) break;
            if (v17 > a2) {
                v14 = v15 - 1;
            } else {
                v13 = v15 + 1;
            }
            if ((int32_t)v13 > (int32_t)v14) {
                v1 = NULL;
                *(ptr_u *)a1 = v1;
                return;
            }
        }
    }
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        v1 = v9->f0x19_8 != 0 ? v9 : NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v1 = NULL;
    *(ptr_u *)a1 = v1;
    return;
}

void sub_141902210(void *a1, uint32_t a2)
{
    struct s_141902210_33 *v1, *v9;
    struct s_141902210_32 *v2;
    uint32_t v3, v8, v15, v16, v17;
    void *v4, *v5, *v11, *v12;
    uint64_t v6, v7, v13, v14;
    uint32_t v10;

    if (a2 == 0) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1485683b8));
    if (v2 == NULL) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v3 = v2->f0x14_32;
        if (v3 == 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v4 = (void *)v2->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = (uint64_t)v3 << 2;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(((char *)(v4)) + v7);
            v9 = ((struct s_140049890_34 *)(((char *)(v5)) + v8));
            if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == a2) break;
            v7 = v7 + 4;
            if (v6 == v7) {
                v1 = NULL;
                *(ptr_u *)a1 = v1;
                return;
            }
        }
    } else {
        v10 = v2->f0x14_32 - 1;
        if (v10 < 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v11 = (void *)v2->f0x18_64;
        v12 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        v14 = (uint32_t)v10;
        for (;;) {
            v15 = (uint32_t)(v13 + v14) >> 1;
            v16 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 2));
            v9 = ((struct s_140049890_34 *)(((char *)(v12)) + v16));
            v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
            if (v17 == a2) break;
            if (v17 > a2) {
                v14 = v15 - 1;
            } else {
                v13 = v15 + 1;
            }
            if ((int32_t)v13 > (int32_t)v14) {
                v1 = NULL;
                *(ptr_u *)a1 = v1;
                return;
            }
        }
    }
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        v1 = v9->f0x19_8 != 0 ? v9 : NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v1 = NULL;
    *(ptr_u *)a1 = v1;
    return;
}

void sub_1419022e0(void *a1, uint32_t a2)
{
    struct s_1419022e0_33 *v1, *v9;
    struct s_1419022e0_32 *v2;
    uint32_t v3, v8, v15, v16, v17;
    void *v4, *v5, *v11, *v12;
    uint64_t v6, v7, v13, v14;
    uint32_t v10;

    if (a2 == 0) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1485683f0));
    if (v2 == NULL) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v3 = v2->f0x14_32;
        if (v3 == 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v4 = (void *)v2->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = (uint64_t)v3 << 2;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(((char *)(v4)) + v7);
            v9 = ((struct s_140049890_34 *)(((char *)(v5)) + v8));
            if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == a2) break;
            v7 = v7 + 4;
            if (v6 == v7) {
                v1 = NULL;
                *(ptr_u *)a1 = v1;
                return;
            }
        }
    } else {
        v10 = v2->f0x14_32 - 1;
        if (v10 < 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v11 = (void *)v2->f0x18_64;
        v12 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        v14 = (uint32_t)v10;
        for (;;) {
            v15 = (uint32_t)(v13 + v14) >> 1;
            v16 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 2));
            v9 = ((struct s_140049890_34 *)(((char *)(v12)) + v16));
            v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
            if (v17 == a2) break;
            if (v17 > a2) {
                v14 = v15 - 1;
            } else {
                v13 = v15 + 1;
            }
            if ((int32_t)v13 > (int32_t)v14) {
                v1 = NULL;
                *(ptr_u *)a1 = v1;
                return;
            }
        }
    }
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        v1 = v9->f0x19_8 != 0 ? v9 : NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v1 = NULL;
    *(ptr_u *)a1 = v1;
    return;
}

void sub_1419023b0(void *a1, uint32_t a2)
{
    struct s_1419023b0_33 *v1, *v9;
    struct s_1419023b0_32 *v2;
    uint32_t v3, v8, v15, v16, v17;
    void *v4, *v5, *v11, *v12;
    uint64_t v6, v7, v13, v14;
    uint32_t v10;

    if (a2 == 0) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1485683e0));
    if (v2 == NULL) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v3 = v2->f0x14_32;
        if (v3 == 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v4 = (void *)v2->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = (uint64_t)v3 << 2;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(((char *)(v4)) + v7);
            v9 = ((struct s_140049890_34 *)(((char *)(v5)) + v8));
            if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == a2) break;
            v7 = v7 + 4;
            if (v6 == v7) {
                v1 = NULL;
                *(ptr_u *)a1 = v1;
                return;
            }
        }
    } else {
        v10 = v2->f0x14_32 - 1;
        if (v10 < 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v11 = (void *)v2->f0x18_64;
        v12 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        v14 = (uint32_t)v10;
        for (;;) {
            v15 = (uint32_t)(v13 + v14) >> 1;
            v16 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 2));
            v9 = ((struct s_140049890_34 *)(((char *)(v12)) + v16));
            v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
            if (v17 == a2) break;
            if (v17 > a2) {
                v14 = v15 - 1;
            } else {
                v13 = v15 + 1;
            }
            if ((int32_t)v13 > (int32_t)v14) {
                v1 = NULL;
                *(ptr_u *)a1 = v1;
                return;
            }
        }
    }
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        v1 = v9->f0x19_8 != 0 ? v9 : NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v1 = NULL;
    *(ptr_u *)a1 = v1;
    return;
}

void sub_141902480(void *a1, uint32_t a2)
{
    struct s_141902480_33 *v1, *v9;
    struct s_141902480_32 *v2;
    uint32_t v3, v8, v15, v16, v17;
    void *v4, *v5, *v11, *v12;
    uint64_t v6, v7, v13, v14;
    uint32_t v10;

    if (a2 == 0) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148568410));
    if (v2 == NULL) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v3 = v2->f0x14_32;
        if (v3 == 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v4 = (void *)v2->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = (uint64_t)v3 << 2;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(((char *)(v4)) + v7);
            v9 = ((struct s_140049890_34 *)(((char *)(v5)) + v8));
            if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == a2) break;
            v7 = v7 + 4;
            if (v6 == v7) {
                v1 = NULL;
                *(ptr_u *)a1 = v1;
                return;
            }
        }
    } else {
        v10 = v2->f0x14_32 - 1;
        if (v10 < 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v11 = (void *)v2->f0x18_64;
        v12 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        v14 = (uint32_t)v10;
        for (;;) {
            v15 = (uint32_t)(v13 + v14) >> 1;
            v16 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 2));
            v9 = ((struct s_140049890_34 *)(((char *)(v12)) + v16));
            v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
            if (v17 == a2) break;
            if (v17 > a2) {
                v14 = v15 - 1;
            } else {
                v13 = v15 + 1;
            }
            if ((int32_t)v13 > (int32_t)v14) {
                v1 = NULL;
                *(ptr_u *)a1 = v1;
                return;
            }
        }
    }
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        v1 = v9->f0x19_8 != 0 ? v9 : NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v1 = NULL;
    *(ptr_u *)a1 = v1;
    return;
}

void sub_141902550(void *a1, uint32_t a2)
{
    struct s_141902550_33 *v1, *v9;
    struct s_141902550_32 *v2;
    uint32_t v3, v8, v15, v16, v17;
    void *v4, *v5, *v11, *v12;
    uint64_t v6, v7, v13, v14;
    uint32_t v10;

    if (a2 == 0) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148568380));
    if (v2 == NULL) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v3 = v2->f0x14_32;
        if (v3 == 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v4 = (void *)v2->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = (uint64_t)v3 << 2;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(((char *)(v4)) + v7);
            v9 = ((struct s_140049890_34 *)(((char *)(v5)) + v8));
            if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == a2) break;
            v7 = v7 + 4;
            if (v6 == v7) {
                v1 = NULL;
                *(ptr_u *)a1 = v1;
                return;
            }
        }
    } else {
        v10 = v2->f0x14_32 - 1;
        if (v10 < 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v11 = (void *)v2->f0x18_64;
        v12 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        v14 = (uint32_t)v10;
        for (;;) {
            v15 = (uint32_t)(v13 + v14) >> 1;
            v16 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 2));
            v9 = ((struct s_140049890_34 *)(((char *)(v12)) + v16));
            v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
            if (v17 == a2) break;
            if (v17 > a2) {
                v14 = v15 - 1;
            } else {
                v13 = v15 + 1;
            }
            if ((int32_t)v13 > (int32_t)v14) {
                v1 = NULL;
                *(ptr_u *)a1 = v1;
                return;
            }
        }
    }
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        v1 = v9->f0x19_8 != 0 ? v9 : NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v1 = NULL;
    *(ptr_u *)a1 = v1;
    return;
}

void sub_141902620(void *a1, uint32_t a2)
{
    struct s_141902620_33 *v1;
    struct s_141902620_32 *v2;
    uint32_t v3;
    void *v4, *v5, *v12, *v13;
    uint64_t v6, v7, v14, v15;
    uint32_t v8, v9, v10, v11, v16;

    if (a2 == 0) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148568428));
    if (v2 == NULL) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    if (v2->f0x20_8 == 1 && v2->f0x21_8 != 1) {
        v3 = v2->f0x14_32 - 1;
        if (v3 < 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v4 = (void *)v2->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = 0;
        v7 = (uint32_t)v3;
        do {
            v8 = (uint32_t)(v6 + v7) >> 1;
            v9 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v8 << 2));
            v1 = ((struct s_140014c20_0 *)(((char *)(v5)) + v9));
            v10 = *(uint32_u *)((v9 != 0 ? (uint64_t)v1 : (uint64_t)v9) + 8);
            if (v10 == a2) {
                *(ptr_u *)a1 = v1;
                return;
            }
            if (v10 > a2) {
                v7 = v8 - 1;
            } else {
                v6 = v8 + 1;
            }
        } while ((int32_t)v6 <= (int32_t)v7);
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v11 = v2->f0x14_32;
    if (__builtin_expect(!!(v11 == 0), 0)) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v12 = (void *)v2->f0x18_64;
    v13 = *(ptr_u *)&g_14ab83ec0;
    v14 = (uint64_t)v11 << 2;
    v15 = 0;
    do {
        v16 = *(uint32_u *)(((char *)(v12)) + v15);
        v1 = ((struct s_140014c20_0 *)(((char *)(v13)) + v16));
        if (*(uint32_u *)((v16 != 0 ? (uint64_t)v1 : (uint64_t)v16) + 8) == a2) {
            *(ptr_u *)a1 = v1;
            return;
        }
        v15 = v15 + 4;
    } while (v14 != v15);
    v1 = NULL;
    *(ptr_u *)a1 = v1;
    return;
}

void sub_1419026e0(void *a1, uint32_t a2)
{
    struct s_1419026e0_33 *v1;
    struct s_1419026e0_32 *v2;
    uint32_t v3;
    void *v4, *v5, *v12, *v13;
    uint64_t v6, v7, v14, v15;
    uint32_t v8, v9, v10, v11, v16;

    if (a2 == 0) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148568430));
    if (v2 == NULL) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    if (v2->f0x20_8 == 1 && v2->f0x21_8 != 1) {
        v3 = v2->f0x14_32 - 1;
        if (v3 < 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v4 = (void *)v2->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = 0;
        v7 = (uint32_t)v3;
        do {
            v8 = (uint32_t)(v6 + v7) >> 1;
            v9 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v8 << 2));
            v1 = ((struct s_140014c20_0 *)(((char *)(v5)) + v9));
            v10 = *(uint32_u *)((v9 != 0 ? (uint64_t)v1 : (uint64_t)v9) + 8);
            if (v10 == a2) {
                *(ptr_u *)a1 = v1;
                return;
            }
            if (v10 > a2) {
                v7 = v8 - 1;
            } else {
                v6 = v8 + 1;
            }
        } while ((int32_t)v6 <= (int32_t)v7);
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v11 = v2->f0x14_32;
    if (__builtin_expect(!!(v11 == 0), 0)) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v12 = (void *)v2->f0x18_64;
    v13 = *(ptr_u *)&g_14ab83ec0;
    v14 = (uint64_t)v11 << 2;
    v15 = 0;
    do {
        v16 = *(uint32_u *)(((char *)(v12)) + v15);
        v1 = ((struct s_140014c20_0 *)(((char *)(v13)) + v16));
        if (*(uint32_u *)((v16 != 0 ? (uint64_t)v1 : (uint64_t)v16) + 8) == a2) {
            *(ptr_u *)a1 = v1;
            return;
        }
        v15 = v15 + 4;
    } while (v14 != v15);
    v1 = NULL;
    *(ptr_u *)a1 = v1;
    return;
}

void sub_1419027a0(void *a1, uint32_t a2)
{
    struct s_1419027a0_33 *v1;
    struct s_1419027a0_32 *v2;
    uint32_t v3;
    void *v4, *v5, *v12, *v13;
    uint64_t v6, v7, v14, v15;
    uint32_t v8, v9, v10, v11, v16;

    if (a2 == 0) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148568438));
    if (v2 == NULL) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    if (v2->f0x20_8 == 1 && v2->f0x21_8 != 1) {
        v3 = v2->f0x14_32 - 1;
        if (v3 < 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v4 = (void *)v2->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = 0;
        v7 = (uint32_t)v3;
        do {
            v8 = (uint32_t)(v6 + v7) >> 1;
            v9 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v8 << 2));
            v1 = ((struct s_140014c20_0 *)(((char *)(v5)) + v9));
            v10 = *(uint32_u *)((v9 != 0 ? (uint64_t)v1 : (uint64_t)v9) + 8);
            if (v10 == a2) {
                *(ptr_u *)a1 = v1;
                return;
            }
            if (v10 > a2) {
                v7 = v8 - 1;
            } else {
                v6 = v8 + 1;
            }
        } while ((int32_t)v6 <= (int32_t)v7);
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v11 = v2->f0x14_32;
    if (__builtin_expect(!!(v11 == 0), 0)) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v12 = (void *)v2->f0x18_64;
    v13 = *(ptr_u *)&g_14ab83ec0;
    v14 = (uint64_t)v11 << 2;
    v15 = 0;
    do {
        v16 = *(uint32_u *)(((char *)(v12)) + v15);
        v1 = ((struct s_140014c20_0 *)(((char *)(v13)) + v16));
        if (*(uint32_u *)((v16 != 0 ? (uint64_t)v1 : (uint64_t)v16) + 8) == a2) {
            *(ptr_u *)a1 = v1;
            return;
        }
        v15 = v15 + 4;
    } while (v14 != v15);
    v1 = NULL;
    *(ptr_u *)a1 = v1;
    return;
}
