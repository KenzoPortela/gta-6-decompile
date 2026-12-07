#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143b1ca00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a69d0.h"
#include "americas/src/sub_story/game/animation/animation_143b1ac50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t class_14652b638::dtor()
{
    struct class_14652b638 *self = this;
    struct s_143b1ca00_32 *v1, *v2;
    bool v3;
    void *v4, *v13, *v18, *v34, *v38, *v39, *v41, *v42, *v44, *v45, *v47, *v48, *v50, *v51, *v53, *v54,
        *v56, *v57, *v59, *v60, *v62, *v63, *v65, *v66, *v68, *v69, *v71, *v72, *v74, *v75, *v77, *v78,
        *v80, *v81, *v83, *v84;
    struct s_143b1ca00_33 *v5;
    struct s_143b1ca00_34 *v6;
    struct s_143b1ca00_35 *v7, *v8;
    struct s_143b1ca00_36 *v9, *v10;
    struct s_143b1ca00_37 *v11;
    uint32_t v12, v14, v15, v35, v88, v90, v94, v96;
    uint64_t v16, v19, v20, v22, v23, v24, v26, v27, v28, v30, v31, v32, v33, v36, v37, v40, v43, v46,
        v49, v52, v55, v58, v61, v64, v67, v70, v73, v76, v79, v82, v85, v86, v87, v89, v93, v95, v99;
    uint16_t v17, v21, v25, v29;
    struct s_143b1ca00_39 *v91, *v92;
    struct s_143b1ca00_40 *v97, *v98;

    self->vt = ((struct class_14652b638_vtbl *)((void *)&g_14652b638));
    v1 = (struct s_143b1ca00_32 *)self->f0x13e0_64;
    if (v1 != NULL) {
        v2 = (struct s_143b1ca00_32 *)atomic_cas64((uint64_t)&self->f0x13e0_64, (uint64_t)v1, 0);
        v3 = v1 == v2;
        if ((uint64_t)v1 == (v3 ? (uint64_t)v1 : (uint64_t)v2)) {
            v4 = ((char *)((void *)self)) + 5056;
            v5 = (struct s_143b1ca00_33 *)v1->f0x18_64;
            for (; v5 != NULL; v5 = ((struct s_143b1ca00_33 *)(v5->f0x0_64))) {
                v6 = (struct s_143b1ca00_34 *)v5->f0x8_64;
                if (v6 == v4 && (uint64_t)v6 != v5->f0x18_64) {
                    v5->f0x8_64 = v6->f0x10_64;
                    v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                }
            }
            v7 = (struct s_143b1ca00_35 *)v1->f0x0_64;
            if (v7 == v4) {
                v1->f0x0_64 = v7->f0x10_64;
                self->f0x13d0_64 = 0;
                v8 = (struct s_143b1ca00_35 *)v1->f0x0_64;
                if (v8 == NULL) {
                    v1->f0x8_64 = 0;
                } else {
                    v8->f0x18_64 = 0;
                }
            } else {
                v9 = (struct s_143b1ca00_36 *)v1->f0x8_64;
                if (v9 == v4) {
                    v1->f0x8_64 = v9->f0x18_64;
                    self->f0x13d8_64 = 0;
                    v10 = (struct s_143b1ca00_36 *)v1->f0x8_64;
                    if (v10 != NULL) {
                        v10->f0x10_64 = 0;
                    }
                } else {
                    v11 = (struct s_143b1ca00_37 *)self->f0x13d0_64;
                    *(ptr_u *)(self->f0x13d8_64 + 16) = v11;
                    v11->f0x18_64 = self->f0x13d8_64;
                    *(uint128_u *)&self->f0x13d0_64 = 0;
                }
            }
            v1->f0x10_64 = v1->f0x10_64 - 1;
        }
    }
    v12 = self->f0xbbc_32;
    v13 = ((char *)((void *)self)) + 3008;
    v14 = v12;
    while (v14 != 0) {
        if (*(uint64_u *)v13 != 0) {
            v15 = v14 - 1;
            *(uint64_u *)v13 = 0;
            self->f0xbbc_32 = v15;
            v14 = v15;
        }
        v13 = ((char *)(v13)) + 16;
    }
    self->f0xbb8_32 = 128;
    sub_140c99be0(((struct s_14016dd30_0 *)(((char *)((void *)self)) + 2984)));
    v16 = self->f0xbb0_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    self->f0xbb0_64 = 0;
    sub_1422ab440(((struct s_14046d820_33 *)(((char *)((void *)self)) + 2960)));
    sub_1422ab440(((struct s_14046d820_33 *)(((char *)((void *)self)) + 2936)));
    sub_1422ab440(((struct s_14046d820_33 *)(((char *)((void *)self)) + 2912)));
    sub_1422ab440(((struct s_14046d820_33 *)(((char *)((void *)self)) + 2888)));
    v17 = self->f0xb22_16;
    if (v17 != 0) {
        v18 = (void *)self->f0xb18_64;
        v19 = (uint32_t)v17 << 5;
        v20 = 0;
        do {
            sub_140164010(((void *)(*(uint64_u *)(((char *)(v18)) + v20 + 24))));
            v20 = v20 + 32;
        } while (v19 != v20);
        if (v18 != NULL) {
            sub_144d9c130(((uint64_t)(v18)));
        }
    }
    v21 = self->f0xb0a_16;
    if (v21 != 0) {
        v22 = self->f0xb00_64;
        v23 = (uint64_t)((uint32_t)v21 << 4) * 0xfffffffffffffff7;
        v24 = 8;
        for (;;) {
            sub_143b1d230(((struct s_143b1d230_0 *)(v22 + v24)));
            if (v23 + v24 != -136) {
                v24 = v24 + 144;
            } else {
                break;
            }
        }
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
    }
    v25 = self->f0xae2_16;
    if (v25 != 0) {
        v26 = self->f0xad8_64;
        v27 = (uint64_t)v25 * 0xffffffffffffff90;
        v28 = 8;
        for (;;) {
            sub_143b1d2f0(((struct s_143b1d2f0_0 *)(v26 + v28)));
            if (v27 + v28 != -104) {
                v28 = v28 + 112;
            } else {
                break;
            }
        }
        if (v26 != 0) {
            sub_144d9c130(v26);
        }
    }
    v29 = self->f0xaca_16;
    if (v29 != 0) {
        v30 = self->f0xac0_64;
        v31 = (uint64_t)v29 * 0xffffffffffffffc8;
        v32 = 8;
        for (;;) {
            sub_143b1d400(((struct s_140096f50_126 *)(v30 + v32)));
            if (v31 + v32 != -48) {
                v32 = v32 + 56;
            } else {
                break;
            }
        }
        if (v30 != 0) {
            sub_144d9c130(v30);
        }
    }
    self->f0xa0_64 = 128;
    self->f0x94_32 = 0;
    v33 = self->f0x98_64;
    if (v33 != 0) {
        sub_144d9c130(v33);
    }
    self->f0x90_32 = 0;
    self->f0x98_64 = 0;
    v34 = (void *)self->f0x88_64;
    v35 = self->f0x80_32;
    if (v35 != 0) {
        v36 = (uint64_t)v35 * 400;
        v37 = 0;
        do {
            v38 = ((char *)(v34)) + v37;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
                *(uint32_u *)(((char *)(v38)) + 28) = 0;
                v39 = ((char *)(v38)) + 32;
                v40 = *(uint64_u *)v39;
                if (v40 != 0) {
                    sub_144d9c130(v40);
                }
                *(uint32_u *)(((char *)(v38)) + 24) = 0;
                *(uint64_u *)v39 = 0;
            }
            v41 = ((char *)(v38)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
                *(uint32_u *)(((char *)(v38)) + 52) = 0;
                v42 = ((char *)(v38)) + 56;
                v43 = *(uint64_u *)v42;
                if (v43 != 0) {
                    sub_144d9c130(v43);
                }
                *(uint32_u *)(((char *)(v38)) + 48) = 0;
                *(uint64_u *)v42 = 0;
            }
            v44 = ((char *)(v38)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
                *(uint32_u *)(((char *)(v38)) + 76) = 0;
                v45 = ((char *)(v38)) + 80;
                v46 = *(uint64_u *)v45;
                if (v46 != 0) {
                    sub_144d9c130(v46);
                }
                *(uint32_u *)(((char *)(v38)) + 72) = 0;
                *(uint64_u *)v45 = 0;
            }
            v47 = ((char *)(v38)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
                *(uint32_u *)(((char *)(v38)) + 100) = 0;
                v48 = ((char *)(v38)) + 104;
                v49 = *(uint64_u *)v48;
                if (v49 != 0) {
                    sub_144d9c130(v49);
                }
                *(uint32_u *)(((char *)(v38)) + 96) = 0;
                *(uint64_u *)v48 = 0;
            }
            v50 = ((char *)(v38)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
                *(uint32_u *)(((char *)(v38)) + 124) = 0;
                v51 = ((char *)(v38)) + 128;
                v52 = *(uint64_u *)v51;
                if (v52 != 0) {
                    sub_144d9c130(v52);
                }
                *(uint32_u *)(((char *)(v38)) + 120) = 0;
                *(uint64_u *)v51 = 0;
            }
            v53 = ((char *)(v38)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
                *(uint32_u *)(((char *)(v38)) + 148) = 0;
                v54 = ((char *)(v38)) + 152;
                v55 = *(uint64_u *)v54;
                if (v55 != 0) {
                    sub_144d9c130(v55);
                }
                *(uint32_u *)(((char *)(v38)) + 144) = 0;
                *(uint64_u *)v54 = 0;
            }
            v56 = ((char *)(v38)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
                *(uint32_u *)(((char *)(v38)) + 172) = 0;
                v57 = ((char *)(v38)) + 176;
                v58 = *(uint64_u *)v57;
                if (v58 != 0) {
                    sub_144d9c130(v58);
                }
                *(uint32_u *)(((char *)(v38)) + 168) = 0;
                *(uint64_u *)v57 = 0;
            }
            v59 = ((char *)(v38)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
                *(uint32_u *)(((char *)(v38)) + 196) = 0;
                v60 = ((char *)(v38)) + 200;
                v61 = *(uint64_u *)v60;
                if (v61 != 0) {
                    sub_144d9c130(v61);
                }
                *(uint32_u *)(((char *)(v38)) + 192) = 0;
                *(uint64_u *)v60 = 0;
            }
            v62 = ((char *)(v38)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
                *(uint32_u *)(((char *)(v38)) + 220) = 0;
                v63 = ((char *)(v38)) + 224;
                v64 = *(uint64_u *)v63;
                if (v64 != 0) {
                    sub_144d9c130(v64);
                }
                *(uint32_u *)(((char *)(v38)) + 216) = 0;
                *(uint64_u *)v63 = 0;
            }
            v65 = ((char *)(v38)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
                *(uint32_u *)(((char *)(v38)) + 244) = 0;
                v66 = ((char *)(v38)) + 248;
                v67 = *(uint64_u *)v66;
                if (v67 != 0) {
                    sub_144d9c130(v67);
                }
                *(uint32_u *)(((char *)(v38)) + 240) = 0;
                *(uint64_u *)v66 = 0;
            }
            v68 = ((char *)(v38)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
                *(uint32_u *)(((char *)(v38)) + 268) = 0;
                v69 = ((char *)(v38)) + 272;
                v70 = *(uint64_u *)v69;
                if (v70 != 0) {
                    sub_144d9c130(v70);
                }
                *(uint32_u *)(((char *)(v38)) + 264) = 0;
                *(uint64_u *)v69 = 0;
            }
            v71 = ((char *)(v38)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
                *(uint32_u *)(((char *)(v38)) + 292) = 0;
                v72 = ((char *)(v38)) + 296;
                v73 = *(uint64_u *)v72;
                if (v73 != 0) {
                    sub_144d9c130(v73);
                }
                *(uint32_u *)(((char *)(v38)) + 288) = 0;
                *(uint64_u *)v72 = 0;
            }
            v74 = ((char *)(v38)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
                *(uint32_u *)(((char *)(v38)) + 316) = 0;
                v75 = ((char *)(v38)) + 320;
                v76 = *(uint64_u *)v75;
                if (v76 != 0) {
                    sub_144d9c130(v76);
                }
                *(uint32_u *)(((char *)(v38)) + 312) = 0;
                *(uint64_u *)v75 = 0;
            }
            v77 = ((char *)(v38)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                *(uint8_t *)v77 = 128;
                *(uint32_u *)(((char *)(v38)) + 340) = 0;
                v78 = ((char *)(v38)) + 344;
                v79 = *(uint64_u *)v78;
                if (v79 != 0) {
                    sub_144d9c130(v79);
                }
                *(uint32_u *)(((char *)(v38)) + 336) = 0;
                *(uint64_u *)v78 = 0;
            }
            v80 = ((char *)(v38)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                *(uint8_t *)v80 = 128;
                *(uint32_u *)(((char *)(v38)) + 364) = 0;
                v81 = ((char *)(v38)) + 368;
                v82 = *(uint64_u *)v81;
                if (v82 != 0) {
                    sub_144d9c130(v82);
                }
                *(uint32_u *)(((char *)(v38)) + 360) = 0;
                *(uint64_u *)v81 = 0;
            }
            v83 = ((char *)(v38)) + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v83)) goto continue_b112;
            *(uint8_t *)v83 = 128;
            *(uint32_u *)(((char *)(v38)) + 388) = 0;
            v84 = ((char *)(v38)) + 392;
            v85 = *(uint64_u *)v84;
            if (v85 != 0) {
                sub_144d9c130(v85);
            }
            *(uint32_u *)(((char *)(v38)) + 384) = 0;
            *(uint64_u *)v84 = 0;
        continue_b112:
            v37 = v37 + 400;
        } while (v36 != v37);
        v34 = (void *)self->f0x88_64;
    }
    self->f0x84_32 = 0;
    if (v34 != NULL) {
        sub_144d9c130(((uint64_t)(v34)));
    }
    self->f0x80_32 = 0;
    self->f0x88_64 = 0;
    self->f0x74_32 = 0;
    v86 = self->f0x78_64;
    if (v86 != 0) {
        sub_144d9c130(v86);
    }
    self->f0x70_32 = 0;
    self->f0x78_64 = 0;
    self->f0x64_32 = 0;
    v87 = self->f0x68_64;
    if (v87 != 0) {
        sub_144d9c130(v87);
    }
    self->f0x60_32 = 0;
    self->f0x68_64 = 0;
    v88 = self->f0x50_32;
    if (v88 != 0) {
        v89 = 0;
        v90 = v88;
        do {
            v91 = ((struct s_143b1ca00_39 *)(*(ptr_u *)(self->f0x48_64 + (v89 << 3))));
            if (v91 == NULL) goto continue_b125;
            do {
                v92 = (struct s_143b1ca00_39 *)v91->f0x30_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v91, 56);
                v91 = v92;
            } while (v91 != NULL);
            v90 = self->f0x50_32;
        continue_b125:
            v89 = v89 + 1;
        } while (v89 < v90);
    }
    v93 = self->f0x48_64;
    if (v93 != 0) {
        sub_144d9c130(v93);
    }
    self->f0x48_64 = 0;
    self->f0x58_32 = 0;
    self->f0x50_32 = 0;
    v94 = self->f0x38_32;
    if (v94 != 0) {
        v95 = 0;
        v96 = v94;
        do {
            v97 = ((struct s_143b1ca00_40 *)(*(ptr_u *)(self->f0x30_64 + (v95 << 3))));
            if (v97 == NULL) goto continue_b133;
            do {
                v98 = (struct s_143b1ca00_40 *)v97->f0x30_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v97, 56);
                v97 = v98;
            } while (v97 != NULL);
            v96 = self->f0x38_32;
        continue_b133:
            v95 = v95 + 1;
        } while (v95 < v96);
    }
    v99 = self->f0x30_64;
    if (v99 != 0) {
        sub_144d9c130(v99);
    }
    self->f0x30_64 = 0;
    self->f0x40_32 = 0;
    self->f0x38_32 = 0;
    return 0;
}

void sub_143b1d230(struct s_143b1d230_0 *a1)
{
    void *v1, *v2;
    uint64_t v3, v4, v5, v6;

    v1 = (void *)a1->f0x78_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)a1->f0x80_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    a1->f0x64_32 = 0;
    v3 = a1->f0x68_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x60_32 = 0;
    a1->f0x68_64 = 0;
    a1->f0x54_32 = 0;
    v4 = a1->f0x58_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    a1->f0x44_32 = 0;
    v5 = a1->f0x48_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    a1->f0x34_32 = 0;
    v6 = a1->f0x38_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    return;
}

void sub_143b1d2f0(struct s_143b1d2f0_0 *a1)
{
    void *v1, *v2, *v3, *v4, *v8;
    uint32_t v5, v9;
    uint64_t v6, v7, v10, v11, v12;

    v1 = (void *)a1->f0x50_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)a1->f0x58_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)a1->f0x60_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    v4 = (void *)a1->f0x48_64;
    v5 = a1->f0x44_32;
    if (v5 != 0) {
        v6 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
        v7 = 0;
        do {
            sub_140164010(((void *)(*(uint64_u *)(((char *)(v4)) + v7 + 8))));
            v7 = v7 + 24;
        } while (v6 != v7);
        v4 = (void *)a1->f0x48_64;
    }
    a1->f0x44_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    v8 = (void *)a1->f0x38_64;
    v9 = a1->f0x34_32;
    if (v9 != 0) {
        v10 = ((uint64_t)v9 << 3) + ((uint64_t)v9 << 4);
        v11 = 0;
        do {
            sub_140164010(((void *)(*(uint64_u *)(((char *)(v8)) + v11 + 8))));
            v11 = v11 + 24;
        } while (v10 != v11);
        v8 = (void *)a1->f0x38_64;
    }
    a1->f0x34_32 = 0;
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    a1->f0x24_32 = 0;
    v12 = a1->f0x28_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    return;
}

void sub_143b1d400(struct s_143b1d400_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)a1->f0x28_64;
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 0)(v2, 1); return;
}

struct class_14652b638 *class_14652b638::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 232);
    }
    return this;
}
