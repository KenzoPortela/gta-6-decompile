#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142ad8430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ecac0.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c2720.h"
#include "americas/src/sub_story/game/renderer/renderer_14277c1f0.h"
#include "americas/src/sub_story/game/script/script_142abf290.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_146324ee0::dtor()
{
    struct class_146324ee0 *self = this;
    struct s_14277c1f0_0 *v1;
    uint64_t v2, v16, v17, v34, v35, v38, v39, v41, v43, v45, v47, v49, v51, v53, v55, v57, v59, v61,
        v63, v65, v67, v69, v71, v72, v73, v74, v76, v78, v80, v82, v84, v86, v88, v90, v91, v92, v93,
        v95, v104;
    struct s_142ad8430_32 *v3, *v4;
    bool v5, v96;
    void *v6, *v14, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31,
        *v32, *v33, *v36, *v40, *v42, *v44, *v46, *v48, *v50, *v52, *v54, *v56, *v58, *v60, *v62, *v64,
        *v66, *v68, *v70, *v75, *v79, *v83, *v87;
    struct s_142ad8430_33 *v7;
    struct s_142ad8430_34 *v8;
    struct s_142ad8430_35 *v9, *v10;
    struct s_142ad8430_36 *v11, *v12;
    struct s_142ad8430_37 *v13;
    uint32_t v15, v37;
    struct s_142ad8430_39 *v77;
    struct s_142ad8430_40 *v81;
    struct s_142ad8430_41 *v85;
    struct s_142ad8430_42 *v89;
    struct s_142ad8430_43 *v94, *v99, *v100;
    struct s_142ad8430_44 *v97;
    struct s_142ad8430_45 *v98;
    struct s_142ad8430_46 *v101, *v102;
    struct s_142ad8430_47 *v103;

    self->vt = ((struct class_146324ee0_vtbl *)((void *)&g_146324ee0));
    sub_142ad8d10(self);
    v1 = (struct s_14277c1f0_0 *)self->f0xd8_64;
    if (v1 != NULL) {
        sub_14277c1f0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)self)) + 344)));
    v2 = self->f0x160_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    self->f0x158_32 = 0;
    self->f0x160_64 = 0;
    v3 = (struct s_142ad8430_32 *)self->f0x150_64;
    if (v3 != NULL) {
        v4 = (struct s_142ad8430_32 *)atomic_cas64((uint64_t)&self->f0x150_64, (uint64_t)v3, 0);
        v5 = v3 == v4;
        if ((uint64_t)v3 == (v5 ? (uint64_t)v3 : (uint64_t)v4)) {
            v6 = ((char *)((void *)self)) + 304;
            v7 = (struct s_142ad8430_33 *)v3->f0x18_64;
            for (; v7 != NULL; v7 = ((struct s_142ad8430_33 *)(v7->f0x0_64))) {
                v8 = (struct s_142ad8430_34 *)v7->f0x8_64;
                if (v8 == v6 && (uint64_t)v8 != v7->f0x18_64) {
                    v7->f0x8_64 = v8->f0x10_64;
                    v7->f0x28_8 = v7->f0x28_8 & 0xfe;
                }
            }
            v9 = (struct s_142ad8430_35 *)v3->f0x0_64;
            if (v9 == v6) {
                v3->f0x0_64 = v9->f0x10_64;
                self->f0x140_64 = 0;
                v10 = (struct s_142ad8430_35 *)v3->f0x0_64;
                if (v10 == NULL) {
                    v3->f0x8_64 = 0;
                } else {
                    v10->f0x18_64 = 0;
                }
            } else {
                v11 = (struct s_142ad8430_36 *)v3->f0x8_64;
                if (v11 == v6) {
                    v3->f0x8_64 = v11->f0x18_64;
                    self->f0x148_64 = 0;
                    v12 = (struct s_142ad8430_36 *)v3->f0x8_64;
                    if (v12 != NULL) {
                        v12->f0x10_64 = 0;
                    }
                } else {
                    v13 = (struct s_142ad8430_37 *)self->f0x140_64;
                    *(ptr_u *)(self->f0x148_64 + 16) = v13;
                    v13->f0x18_64 = self->f0x148_64;
                    *(uint128_u *)&self->f0x140_64 = 0;
                }
            }
            v3->f0x10_64 = v3->f0x10_64 - 1;
        }
    }
    v14 = (void *)self->f0x128_64;
    v15 = self->f0x120_32;
    if (v15 != 0) {
        v16 = (uint64_t)v15 * 272;
        v17 = 0;
        do {
            v18 = ((char *)(v14)) + v17;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v18)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v18)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v18)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v18)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v18)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v18)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v18)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v18)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v18)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v18)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v18)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v18)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v18)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v18)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v18)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v17 = v17 + 272;
        } while (v16 != v17);
        v14 = (void *)self->f0x128_64;
    }
    self->f0x124_32 = 0;
    if (v14 != NULL) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    self->f0x120_32 = 0;
    self->f0x128_64 = 0;
    self->f0x114_32 = 0;
    v34 = self->f0x118_64;
    if (v34 != 0) {
        sub_144d9c130(v34);
    }
    self->f0x110_32 = 0;
    self->f0x118_64 = 0;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)self)) + 256)));
    v35 = self->f0x108_64;
    if (v35 != 0) {
        sub_144d9c130(v35);
    }
    self->f0x108_64 = 0;
    v36 = (void *)self->f0xf8_64;
    v37 = self->f0xf0_32;
    if (v37 != 0) {
        v38 = (uint64_t)v37 * 400;
        v39 = 0;
        do {
            v40 = ((char *)(v36)) + v39;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
                if (*(uint16_u *)(((char *)(v40)) + 34) != 0) {
                    v41 = *(uint64_u *)(((char *)(v40)) + 24);
                    if (v41 != 0) {
                        sub_144d9c130(v41);
                    }
                }
            }
            v42 = ((char *)(v40)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
                if (*(uint16_u *)(((char *)(v40)) + 58) != 0) {
                    v43 = *(uint64_u *)(((char *)(v40)) + 48);
                    if (v43 != 0) {
                        sub_144d9c130(v43);
                    }
                }
            }
            v44 = ((char *)(v40)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
                if (*(uint16_u *)(((char *)(v40)) + 82) != 0) {
                    v45 = *(uint64_u *)(((char *)(v40)) + 72);
                    if (v45 != 0) {
                        sub_144d9c130(v45);
                    }
                }
            }
            v46 = ((char *)(v40)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
                if (*(uint16_u *)(((char *)(v40)) + 106) != 0) {
                    v47 = *(uint64_u *)(((char *)(v40)) + 96);
                    if (v47 != 0) {
                        sub_144d9c130(v47);
                    }
                }
            }
            v48 = ((char *)(v40)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
                if (*(uint16_u *)(((char *)(v40)) + 130) != 0) {
                    v49 = *(uint64_u *)(((char *)(v40)) + 120);
                    if (v49 != 0) {
                        sub_144d9c130(v49);
                    }
                }
            }
            v50 = ((char *)(v40)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
                if (*(uint16_u *)(((char *)(v40)) + 154) != 0) {
                    v51 = *(uint64_u *)(((char *)(v40)) + 144);
                    if (v51 != 0) {
                        sub_144d9c130(v51);
                    }
                }
            }
            v52 = ((char *)(v40)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
                if (*(uint16_u *)(((char *)(v40)) + 178) != 0) {
                    v53 = *(uint64_u *)(((char *)(v40)) + 168);
                    if (v53 != 0) {
                        sub_144d9c130(v53);
                    }
                }
            }
            v54 = ((char *)(v40)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
                if (*(uint16_u *)(((char *)(v40)) + 202) != 0) {
                    v55 = *(uint64_u *)(((char *)(v40)) + 192);
                    if (v55 != 0) {
                        sub_144d9c130(v55);
                    }
                }
            }
            v56 = ((char *)(v40)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
                if (*(uint16_u *)(((char *)(v40)) + 226) != 0) {
                    v57 = *(uint64_u *)(((char *)(v40)) + 216);
                    if (v57 != 0) {
                        sub_144d9c130(v57);
                    }
                }
            }
            v58 = ((char *)(v40)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
                if (*(uint16_u *)(((char *)(v40)) + 250) != 0) {
                    v59 = *(uint64_u *)(((char *)(v40)) + 240);
                    if (v59 != 0) {
                        sub_144d9c130(v59);
                    }
                }
            }
            v60 = ((char *)(v40)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
                if (*(uint16_u *)(((char *)(v40)) + 274) != 0) {
                    v61 = *(uint64_u *)(((char *)(v40)) + 264);
                    if (v61 != 0) {
                        sub_144d9c130(v61);
                    }
                }
            }
            v62 = ((char *)(v40)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
                if (*(uint16_u *)(((char *)(v40)) + 298) != 0) {
                    v63 = *(uint64_u *)(((char *)(v40)) + 288);
                    if (v63 != 0) {
                        sub_144d9c130(v63);
                    }
                }
            }
            v64 = ((char *)(v40)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
                if (*(uint16_u *)(((char *)(v40)) + 322) != 0) {
                    v65 = *(uint64_u *)(((char *)(v40)) + 312);
                    if (v65 != 0) {
                        sub_144d9c130(v65);
                    }
                }
            }
            v66 = ((char *)(v40)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
                if (*(uint16_u *)(((char *)(v40)) + 346) != 0) {
                    v67 = *(uint64_u *)(((char *)(v40)) + 336);
                    if (v67 != 0) {
                        sub_144d9c130(v67);
                    }
                }
            }
            v68 = ((char *)(v40)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
                if (*(uint16_u *)(((char *)(v40)) + 370) != 0) {
                    v69 = *(uint64_u *)(((char *)(v40)) + 360);
                    if (v69 != 0) {
                        sub_144d9c130(v69);
                    }
                }
            }
            v70 = ((char *)(v40)) + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v70)) goto continue_b129;
            *(uint8_t *)v70 = 128;
            if (*(uint16_u *)(((char *)(v40)) + 394) == 0) goto continue_b129;
            v71 = *(uint64_u *)(((char *)(v40)) + 384);
            if (v71 != 0) {
                sub_144d9c130(v71);
            }
        continue_b129:
            v39 = v39 + 400;
        } while (v38 != v39);
        v36 = (void *)self->f0xf8_64;
    }
    self->f0xf4_32 = 0;
    if (v36 != NULL) {
        sub_144d9c130(((uint64_t)(v36)));
    }
    self->f0xf0_32 = 0;
    self->f0xf8_64 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)self)) + 224)));
    v72 = self->f0xe8_64;
    if (v72 != 0) {
        sub_144d9c130(v72);
    }
    self->f0xe8_64 = 0;
    self->f0xcc_32 = 0;
    v73 = self->f0xd0_64;
    if (v73 != 0) {
        sub_144d9c130(v73);
    }
    self->f0xc8_32 = 0;
    self->f0xd0_64 = 0;
    v74 = self->f0xc0_64;
    if (v74 != 0) {
        v75 = ((char *)((void *)self)) + 184;
        do {
            v76 = self->f0xb0_64 + 312;
            self->f0xb0_64 = *(uint64_u *)v76;
            *(uint64_u *)v76 = 0;
            v77 = (struct s_142ad8430_39 *)self->f0xb0_64;
            *(uint64_u *)(v77 == NULL ? (uint64_t)v75 : (uint64_t)v77 + 320) = 0;
            v74 = v74 - 1;
        } while (v74 != 0);
        self->f0xc0_64 = 0;
    }
    v78 = self->f0xa8_64;
    if (v78 != 0) {
        v79 = ((char *)((void *)self)) + 160;
        do {
            v80 = self->f0x98_64 + 312;
            self->f0x98_64 = *(uint64_u *)v80;
            *(uint64_u *)v80 = 0;
            v81 = (struct s_142ad8430_40 *)self->f0x98_64;
            *(uint64_u *)(v81 == NULL ? (uint64_t)v79 : (uint64_t)v81 + 320) = 0;
            v78 = v78 - 1;
        } while (v78 != 0);
        self->f0xa8_64 = 0;
    }
    v82 = self->f0x90_64;
    if (v82 != 0) {
        v83 = ((char *)((void *)self)) + 136;
        do {
            v84 = self->f0x80_64 + 16;
            self->f0x80_64 = *(uint64_u *)v84;
            *(uint64_u *)v84 = 0;
            v85 = (struct s_142ad8430_41 *)self->f0x80_64;
            *(uint64_u *)(v85 == NULL ? (uint64_t)v83 : (uint64_t)v85 + 24) = 0;
            v82 = v82 - 1;
        } while (v82 != 0);
        self->f0x90_64 = 0;
    }
    v86 = self->f0x78_64;
    if (v86 != 0) {
        v87 = ((char *)((void *)self)) + 112;
        do {
            v88 = self->f0x68_64 + 16;
            self->f0x68_64 = *(uint64_u *)v88;
            *(uint64_u *)v88 = 0;
            v89 = (struct s_142ad8430_42 *)self->f0x68_64;
            *(uint64_u *)(v89 == NULL ? (uint64_t)v87 : (uint64_t)v89 + 24) = 0;
            v86 = v86 - 1;
        } while (v86 != 0);
        self->f0x78_64 = 0;
    }
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)self)) + 88)));
    v90 = self->f0x60_64;
    if (v90 != 0) {
        sub_144d9c130(v90);
    }
    self->f0x60_64 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)self)) + 72)));
    v91 = self->f0x50_64;
    if (v91 != 0) {
        sub_144d9c130(v91);
    }
    self->f0x50_64 = 0;
    sub_1410c2ea0(((struct s_1410c2ea0_0 *)(((char *)((void *)self)) + 56)));
    v92 = self->f0x40_64;
    if (v92 != 0) {
        sub_144d9c130(v92);
    }
    self->f0x38_32 = 0;
    self->f0x40_64 = 0;
    if (self->f0x32_16 != 0) {
        v93 = self->f0x28_64;
        if (v93 != 0) {
            sub_144d9c130(v93);
        }
    }
    if (self->f0x18_64 == 0) {
        return;
    }
    for (;;) {
        v94 = (struct s_142ad8430_43 *)self->f0x8_64;
        if (v94 == NULL) continue;
        v95 = atomic_cas64((uint64_t)&v94->f0x20_64, (uint64_t)&self->f0x8_64, 0);
        v96 = (uint64_t)&self->f0x8_64 == v95;
        if ((uint64_t)&self->f0x8_64 == (v96 ? (uint64_t)&self->f0x8_64 : v95)) {
            v97 = (struct s_142ad8430_44 *)self->f0x20_64;
            for (; v97 != NULL; v97 = ((struct s_142ad8430_44 *)(v97->f0x0_64))) {
                v98 = (struct s_142ad8430_45 *)v97->f0x8_64;
                if ((void *)v98 == v94 && (uint64_t)v98 != v97->f0x18_64) {
                    v97->f0x8_64 = v98->f0x10_64;
                    v97->f0x28_8 = v97->f0x28_8 & 0xfe;
                }
            }
            v99 = (struct s_142ad8430_43 *)self->f0x8_64;
            if (v99 == v94) {
                self->f0x8_64 = v99->f0x10_64;
                v94->f0x10_64 = 0;
                v100 = (struct s_142ad8430_43 *)self->f0x8_64;
                if (v100 == NULL) {
                    self->f0x10_64 = 0;
                } else {
                    v100->f0x18_64 = 0;
                }
            } else {
                v101 = (struct s_142ad8430_46 *)self->f0x10_64;
                if ((void *)v101 == v94) {
                    self->f0x10_64 = v101->f0x18_64;
                    v94->f0x18_64 = 0;
                    v102 = (struct s_142ad8430_46 *)self->f0x10_64;
                    if (v102 != NULL) {
                        v102->f0x10_64 = 0;
                    }
                } else {
                    v103 = (struct s_142ad8430_47 *)v94->f0x10_64;
                    *(ptr_u *)(v94->f0x18_64 + 16) = v103;
                    v103->f0x18_64 = v94->f0x18_64;
                    *(uint128_u *)&v94->f0x10_64 = 0;
                }
            }
            v104 = self->f0x18_64 - 1;
            self->f0x18_64 = v104;
        } else {
            v104 = self->f0x18_64;
        }
        if (v104 == 0) break;
    }
    return;
}

void sub_142ad8d10(struct s_142ad8d10_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8, v13;
    void *v2, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31,
        *v32;
    uint64_t v6, v7, v9, v10, v12, v15, v16;
    struct s_142ad8d10_32 *v11;
    bool v14;

    v1 = a1->f0x120_32;
    v2 = (void *)a1->f0x128_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 == v6) {
        v8 = v1;
    } else {
        v9 = v6 + 16;
        v10 = v7 + 16;
        do {
            v11 = ((struct s_140072420_39 *)(*(ptr_u *)(((char *)(v2)) + v10 + 8)));
            if (v11 != NULL) {
                v11->f0x4_32 = 0;
                v12 = v11->f0x8_64;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 16);
            }
            if (v4 == v3) {
                v13 = v3;
                goto continue_b20;
            }
            v13 = v4 + 1;
            for (;;) {
                v14 = v13 == v3;
                if (v13 >= v3) {
                    if (v14) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 272 + (v13 & 0xf)))) goto continue_b20;
                v13 = v13 + 1;
            }
            v13 = v3;
        continue_b20:
            v10 = (uint64_t)(v13 >> 4) * 272 + (uint8_t)(v13 << 4) + 16;
            v4 = v13;
        } while (v10 != v9);
        v8 = a1->f0x120_32;
        v2 = (void *)a1->f0x128_64;
    }
    if (v8 == 0) {
        a1->f0x124_32 = 0;
        return;
    }
    v15 = (uint64_t)v8 * 272;
    v16 = 0;
    do {
        v17 = ((char *)(v2)) + v16;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = ((char *)(v17)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = ((char *)(v17)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = ((char *)(v17)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v21 = ((char *)(v17)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
        }
        v22 = ((char *)(v17)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
        }
        v23 = ((char *)(v17)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v24 = ((char *)(v17)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = ((char *)(v17)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = ((char *)(v17)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = ((char *)(v17)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = ((char *)(v17)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = ((char *)(v17)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v30 = ((char *)(v17)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
        }
        v31 = ((char *)(v17)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
        }
        v32 = ((char *)(v17)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
        }
        v16 = v16 + 272;
    } while (v15 != v16);
    a1->f0x124_32 = 0;
    return;
}

struct class_146324ee0 *class_146324ee0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}
