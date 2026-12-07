#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1454a0470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/control/control_140a16ad0.h"
#include "americas/src/sub_story/game/physics/physics_140c41c40.h"
#include "americas/src/sub_story/game/task/ai_140c41c50.h"
#include "americas/src/sub_story/game/task/ai_140c41c60.h"
#include "americas/src/sub_story/game/task/ai_140c41c80.h"
#include "americas/src/sub_story/game/renderer/renderer_140cacb50.h"
#include "americas/src/sub_story/game/peds/peds_142dc5df0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1466854c0::dtor()
{
    uint32_t v1, v3, v4, v5, v6, v11, v64;
    struct s_1454a0470_32 *v2;
    void *v7, *v8, *v10, *v14, *v15, *v17, *v18, *v20, *v21, *v23, *v24, *v26, *v27, *v29, *v30, *v32,
        *v33, *v35, *v36, *v38, *v39, *v41, *v42, *v44, *v45, *v47, *v48, *v50, *v51, *v53, *v54, *v56,
        *v57, *v59, *v60, *v63, *v67, *v68, *v69, *v70, *v71, *v72, *v73, *v74, *v75, *v76, *v77, *v78,
        *v79, *v80, *v81, *v82, *v83;
    uint64_t v9, v12, v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v43, v46, v49, v52, v55, v58,
        v61, v62, v65, v66;
    struct s_142dc5df0_0 *v84;

    this->vt = ((struct class_1466854c0_vtbl *)((void *)&g_1466854c0));
    v1 = this->f0x530_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab56668));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) <= 0x1ffff) {
            v5 = v2->f0x30_32;
            v6 = v4 & v5;
            if (v6 == v5) {
                v7 = (void *)v2->f0x0_64;
                if (v7 != NULL) {
                    v8 = ((char *)(v7)) + v3 * v2->f0x8_32;
                    if (*(uint64_u *)(((char *)(v8)) + 16) == 0) {
                        VCALL(v8, 0)(v8, 1, v6);
                    }
                }
            }
        }
    }
    this->f0x530_32 = 0x1ffff;
    sub_140c41c60(((struct s_140629f90_0 *)(((char *)((void *)this)) + 1392)));
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 1360)));
    v9 = this->f0x558_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0x558_64 = 0;
    v10 = (void *)this->f0x528_64;
    v11 = this->f0x520_32;
    if (v11 != 0) {
        v12 = (uint64_t)v11 * 400;
        v13 = 0;
        do {
            v14 = ((char *)(v10)) + v13;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                *(uint32_u *)(((char *)(v14)) + 28) = 0;
                v15 = ((char *)(v14)) + 32;
                v16 = *(uint64_u *)v15;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
                *(uint32_u *)(((char *)(v14)) + 24) = 0;
                *(uint64_u *)v15 = 0;
            }
            v17 = ((char *)(v14)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                *(uint32_u *)(((char *)(v14)) + 52) = 0;
                v18 = ((char *)(v14)) + 56;
                v19 = *(uint64_u *)v18;
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
                *(uint32_u *)(((char *)(v14)) + 48) = 0;
                *(uint64_u *)v18 = 0;
            }
            v20 = ((char *)(v14)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                *(uint32_u *)(((char *)(v14)) + 76) = 0;
                v21 = ((char *)(v14)) + 80;
                v22 = *(uint64_u *)v21;
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
                *(uint32_u *)(((char *)(v14)) + 72) = 0;
                *(uint64_u *)v21 = 0;
            }
            v23 = ((char *)(v14)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
                *(uint32_u *)(((char *)(v14)) + 100) = 0;
                v24 = ((char *)(v14)) + 104;
                v25 = *(uint64_u *)v24;
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
                *(uint32_u *)(((char *)(v14)) + 96) = 0;
                *(uint64_u *)v24 = 0;
            }
            v26 = ((char *)(v14)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
                *(uint32_u *)(((char *)(v14)) + 124) = 0;
                v27 = ((char *)(v14)) + 128;
                v28 = *(uint64_u *)v27;
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
                *(uint32_u *)(((char *)(v14)) + 120) = 0;
                *(uint64_u *)v27 = 0;
            }
            v29 = ((char *)(v14)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
                *(uint32_u *)(((char *)(v14)) + 148) = 0;
                v30 = ((char *)(v14)) + 152;
                v31 = *(uint64_u *)v30;
                if (v31 != 0) {
                    sub_144d9c130(v31);
                }
                *(uint32_u *)(((char *)(v14)) + 144) = 0;
                *(uint64_u *)v30 = 0;
            }
            v32 = ((char *)(v14)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
                *(uint32_u *)(((char *)(v14)) + 172) = 0;
                v33 = ((char *)(v14)) + 176;
                v34 = *(uint64_u *)v33;
                if (v34 != 0) {
                    sub_144d9c130(v34);
                }
                *(uint32_u *)(((char *)(v14)) + 168) = 0;
                *(uint64_u *)v33 = 0;
            }
            v35 = ((char *)(v14)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
                *(uint32_u *)(((char *)(v14)) + 196) = 0;
                v36 = ((char *)(v14)) + 200;
                v37 = *(uint64_u *)v36;
                if (v37 != 0) {
                    sub_144d9c130(v37);
                }
                *(uint32_u *)(((char *)(v14)) + 192) = 0;
                *(uint64_u *)v36 = 0;
            }
            v38 = ((char *)(v14)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
                *(uint32_u *)(((char *)(v14)) + 220) = 0;
                v39 = ((char *)(v14)) + 224;
                v40 = *(uint64_u *)v39;
                if (v40 != 0) {
                    sub_144d9c130(v40);
                }
                *(uint32_u *)(((char *)(v14)) + 216) = 0;
                *(uint64_u *)v39 = 0;
            }
            v41 = ((char *)(v14)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
                *(uint32_u *)(((char *)(v14)) + 244) = 0;
                v42 = ((char *)(v14)) + 248;
                v43 = *(uint64_u *)v42;
                if (v43 != 0) {
                    sub_144d9c130(v43);
                }
                *(uint32_u *)(((char *)(v14)) + 240) = 0;
                *(uint64_u *)v42 = 0;
            }
            v44 = ((char *)(v14)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
                *(uint32_u *)(((char *)(v14)) + 268) = 0;
                v45 = ((char *)(v14)) + 272;
                v46 = *(uint64_u *)v45;
                if (v46 != 0) {
                    sub_144d9c130(v46);
                }
                *(uint32_u *)(((char *)(v14)) + 264) = 0;
                *(uint64_u *)v45 = 0;
            }
            v47 = ((char *)(v14)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
                *(uint32_u *)(((char *)(v14)) + 292) = 0;
                v48 = ((char *)(v14)) + 296;
                v49 = *(uint64_u *)v48;
                if (v49 != 0) {
                    sub_144d9c130(v49);
                }
                *(uint32_u *)(((char *)(v14)) + 288) = 0;
                *(uint64_u *)v48 = 0;
            }
            v50 = ((char *)(v14)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
                *(uint32_u *)(((char *)(v14)) + 316) = 0;
                v51 = ((char *)(v14)) + 320;
                v52 = *(uint64_u *)v51;
                if (v52 != 0) {
                    sub_144d9c130(v52);
                }
                *(uint32_u *)(((char *)(v14)) + 312) = 0;
                *(uint64_u *)v51 = 0;
            }
            v53 = ((char *)(v14)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
                *(uint32_u *)(((char *)(v14)) + 340) = 0;
                v54 = ((char *)(v14)) + 344;
                v55 = *(uint64_u *)v54;
                if (v55 != 0) {
                    sub_144d9c130(v55);
                }
                *(uint32_u *)(((char *)(v14)) + 336) = 0;
                *(uint64_u *)v54 = 0;
            }
            v56 = ((char *)(v14)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
                *(uint32_u *)(((char *)(v14)) + 364) = 0;
                v57 = ((char *)(v14)) + 368;
                v58 = *(uint64_u *)v57;
                if (v58 != 0) {
                    sub_144d9c130(v58);
                }
                *(uint32_u *)(((char *)(v14)) + 360) = 0;
                *(uint64_u *)v57 = 0;
            }
            v59 = ((char *)(v14)) + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v59)) goto continue_b68;
            *(uint8_t *)v59 = 128;
            *(uint32_u *)(((char *)(v14)) + 388) = 0;
            v60 = ((char *)(v14)) + 392;
            v61 = *(uint64_u *)v60;
            if (v61 != 0) {
                sub_144d9c130(v61);
            }
            *(uint32_u *)(((char *)(v14)) + 384) = 0;
            *(uint64_u *)v60 = 0;
        continue_b68:
            v13 = v13 + 400;
        } while (v12 != v13);
        v10 = (void *)this->f0x528_64;
    }
    this->f0x524_32 = 0;
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    this->f0x520_32 = 0;
    this->f0x528_64 = 0;
    this->f0x514_32 = 0;
    v62 = this->f0x518_64;
    if (v62 != 0) {
        sub_144d9c130(v62);
    }
    this->f0x510_32 = 0;
    this->f0x518_64 = 0;
    v63 = (void *)this->f0x500_64;
    v64 = this->f0x4f8_32;
    if (v64 != 0) {
        v65 = (uint64_t)v64 * 528;
        v66 = 0;
        do {
            v67 = ((char *)(v63)) + v66;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
            }
            v68 = ((char *)(v67)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
            }
            v69 = ((char *)(v67)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
            }
            v70 = ((char *)(v67)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
            }
            v71 = ((char *)(v67)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
            }
            v72 = ((char *)(v67)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
            }
            v73 = ((char *)(v67)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
            }
            v74 = ((char *)(v67)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
            }
            v75 = ((char *)(v67)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
            }
            v76 = ((char *)(v67)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
            }
            v77 = ((char *)(v67)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                *(uint8_t *)v77 = 128;
            }
            v78 = ((char *)(v67)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
            }
            v79 = ((char *)(v67)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                *(uint8_t *)v79 = 128;
            }
            v80 = ((char *)(v67)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                *(uint8_t *)v80 = 128;
            }
            v81 = ((char *)(v67)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                *(uint8_t *)v81 = 128;
            }
            v82 = ((char *)(v67)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                *(uint8_t *)v82 = 128;
            }
            v66 = v66 + 528;
        } while (v65 != v66);
        v63 = (void *)this->f0x500_64;
    }
    this->f0x4fc_32 = 0;
    if (v63 != NULL) {
        sub_144d9c130(((uint64_t)(v63)));
    }
    this->f0x4f8_32 = 0;
    this->f0x500_64 = 0;
    v83 = (void *)this->f0x4e0_64;
    if (v83 != NULL) {
        VCALL(v83, 2)(v83);
    }
    sub_140c41c40(((struct s_140a16ed0_0 *)(((char *)((void *)this)) + 1224)));
    sub_140c41c50(((struct s_140060340_1 *)(this->f0x448_64)));
    v84 = (struct s_142dc5df0_0 *)this->f0x430_64;
    if (v84 != NULL) {
        sub_142dc5df0(v84, ((struct s_141befb50_41 *)(((char *)((void *)this)) + 1040)));
    }
    ((struct class_1466851e0 *)((struct class_1466851e0 *)this))->dtor(); return;
}
