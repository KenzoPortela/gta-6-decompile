#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ad2b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/audio/audio_14066d030.h"
#include "americas/src/sub_story/game/control/control_1406ac220.h"
#include "americas/src/sub_story/game/audio/audio_140addfd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d260b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140ec27e0.h"
#include "americas/src/sub_story/game/control/control_14139b230.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/frontend/frontend_141422d60.h"
#include "americas/src/sub_story/game/network/network_14203ff00.h"
#include "americas/src/sub_story/game/streaming/streaming_14369aa20.h"
#include "americas/src/sub_story/game/streaming/streaming_14369baa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/renderer/renderer_145371ba0.h"
#include "americas/src/sub_story/game/script/script_14594d710.h"

void class_146488ca0::dtor()
{
    struct s_1417ad2b0_32 *v1;
    uint32_t v2, v5, v6, v8, v16, v18, v25, v28, v31, v34, v37, v40, v43, v46, v47, v48, v50, v55, v75,
        v96, v97;
    void *v3, *v9, *v12, *v14, *v19, *v58, *v59, *v60, *v61, *v62, *v63, *v64, *v65, *v66, *v67, *v68,
        *v69, *v70, *v71, *v72, *v73, *v74, *v78, *v79, *v80, *v81, *v82, *v83, *v84, *v85, *v86, *v87,
        *v88, *v89, *v90, *v91, *v92, *v93, *v94;
    uint8_t v4;
    int32_t v7, v13;
    uint64_t v10, v17, v20, v23, v26, v29, v32, v35, v38, v41, v44, v49, v53, v56, v57, v76, v77;
    struct s_1417ad2b0_33 *v11;
    int64_t v15;
    struct s_1417ad2b0_34 *v21, *v22;
    struct s_14139b230_0 *v24;
    struct s_14139b230_0 *v27;
    struct s_14139b230_0 *v30;
    struct s_14139b230_0 *v33;
    struct s_14139b230_0 *v36;
    struct s_14139b230_0 *v39;
    struct s_14139b230_0 *v42;
    struct s_1417ad2b0_35 *v45;
    struct s_1417ad2b0_36 *v51, *v52;
    struct s_1406ac220_0 *v54;
    struct s_1417ad2b0_37 *v95;
    struct s_1450cb0e0_0 *v98;
    struct s_1450cb0e0_0 *v99;
    uint32_t local_4c;
    uint8_t local_48[32];

    this->vt = ((struct class_146488ca0_vtbl *)((void *)&g_146488ca0));
    sub_145371ba0(((struct class_1464de9c0 *)(this)), 1);
    if ((this->f0x8a_8 & 0x10) != 0) {
        sub_14369baa0(((struct class_1464de9c0 *)(this)));
    }
    if ((this->f0x8d_8 & 0x10) != 0) {
        v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
        if (v1 != NULL) {
            sub_14594d710(v1->f0x9c_32, 9);
            this->f0x8d_8 = this->f0x8d_8 & 0xef;
        }
    }
    sub_140d260b0(((struct s_140d260b0_0 *)(this)));
    if ((this->f0x88_8 & 0x10) != 0) {
        sub_140509740(((struct class_1464de9c0 *)(this)));
    }
    sub_140ec27e0(((struct class_1464de9c0 *)(this)));
    v2 = this->f0x88_32;
    if ((v2 >> 13) & 1) {
        v3 = (void *)this->f0xf8_64;
        if (v3 == NULL) {
            v4 = v2;
        } else {
            sub_140addfd0(((void *)(*(uint64_u *)&g_14a9b3e18)), 9, *(uint32_u *)v3);
            v5 = this->f0x88_32 & 0xffffdfff;
            this->f0x88_32 = v5;
            v4 = v5;
        }
    } else {
        v4 = v2;
    }
    if ((v4 & 1) != 0) {
        if (this->f0x248_32 != 0) {
            if (((uint8_t (*)(FD_ANYARGS))this->vt->vf29)(this)   != 0) {
                v6 = this->f0x248_32;
                *(ptr_u *)local_48 = &local_4c;
                *(ptr_u *)&local_48[8] = (void *)sub_14369af80;
                *(ptr_u *)&local_48[16] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_48[24] = (void *)sub_140004380;
                local_4c = v6;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
            }
        }
    }
    sub_140509bd0(((struct class_1464de9c0 *)(this)));
    sub_141422f10(((struct class_1464de9c0 *)(this)));
    v7 = this->f0x620_32;
    if (v7 < 1) {
        v8 = v7;
    } else {
        v9 = (void *)this->f0x618_64;
        v10 = 0;
        for (;;) {
            v11 = ((struct s_1417ad2b0_33 *)(*(ptr_u *)(((char *)(v9)) + (v10 << 3))));
            if (v11 != NULL) {
                v8 = v7;
                break;
            }
            v10 = v10 + 1;
            if ((uint64_t)v7 == v10) {
                v8 = v7;
                goto L_b27;
            }
        }
        do {
            v12 = (void *)v11->f0x8_64;
            if (v12 != NULL) {
                VCALL(v12, 3)(v12, 1);
                v8 = this->f0x620_32;
            }
            v11 = (struct s_1417ad2b0_33 *)v11->f0x10_64;
            if (v11 != NULL) continue;
            v13 = v10 + 1;
            if (v13 >= (int32_t)v8) continue;
            v14 = (void *)this->f0x618_64;
            v15 = (int64_t)v13 + 1;
            for (;;) {
                v11 = ((struct s_1417ad2b0_33 *)(*(ptr_u *)(((char *)(v14)) + (v15 << 3) - 8)));
                if (v11 != NULL) break;
                if (v15 < (int32_t)v8) {
                    v15 = v15 + 1;
                } else {
                    break;
                }
            }
            v10 = v15 - 1;
        } while (v11 != NULL);
    }
L_b27:
    v16 = this->f0x628_32;
    if (((v16 != 0) & (v8 != 0)) == 1) {
        v17 = 0;
        v18 = v16;
        do {
            v19 = (void *)this->f0x618_64;
            v20 = v17 << 3;
            v21 = ((struct s_1417ad2b0_34 *)(*(ptr_u *)(((char *)(v19)) + v20)));
            if (v21 == NULL) goto continue_b32;
            do {
                v22 = (struct s_1417ad2b0_34 *)v21->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v21, 24);
                v18 = v18 - 1;
                v21 = v22;
            } while (v21 != NULL);
            v19 = (void *)this->f0x618_64;
        continue_b32:
            *(uint64_u *)(((char *)(v19)) + v20) = 0;
            v17 = v17 + 1;
        } while (v17 < v8 && v18 != 0);
    }
    this->f0x628_32 = 0;
    if ((this->f0x88_8 & 0x60) != 0) {
        sub_14050a400(((void *)(*(uint64_u *)&g_14a9b3e18)), ((struct class_1464de9c0 *)(this)), 0, 1);
    }
    if (this->f0x260_64 != 0) {
        sub_14369bb80(((struct s_14369bb80_0 *)(*(uint64_u *)&g_14a9b3e18)), this->f0x20_32);
    }
    if (this->f0x96a_16 != 0) {
        v23 = this->f0x960_64;
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
    }
    v24 = (struct s_14139b230_0 *)this->f0x910_64;
    v25 = this->f0x90c_32;
    if (v25 != 0) {
        v26 = ((uint64_t)v25 << 2) + ((uint64_t)v25 << 3);
        do {
            sub_14139b230(v24);
            v24 = ((struct s_14139b230_0 *)(((char *)((void *)v24)) + 12));
            v26 = v26 - 12;
        } while (v26 != 0);
        v24 = (struct s_14139b230_0 *)this->f0x910_64;
    }
    this->f0x90c_32 = 0;
    if ((uint64_t)this + 2328 != (uint64_t)v24 && v24 != NULL) {
        sub_144d9c130(((uint64_t)(v24)));
    }
    this->f0x908_32 = 2;
    this->f0x910_64 = 0;
    v27 = (struct s_14139b230_0 *)this->f0x8e8_64;
    v28 = this->f0x8e4_32;
    if (v28 != 0) {
        v29 = ((uint64_t)v28 << 2) + ((uint64_t)v28 << 3);
        do {
            sub_14139b230(v27);
            v27 = ((struct s_14139b230_0 *)(((char *)((void *)v27)) + 12));
            v29 = v29 - 12;
        } while (v29 != 0);
        v27 = (struct s_14139b230_0 *)this->f0x8e8_64;
    }
    this->f0x8e4_32 = 0;
    if ((uint64_t)this + 2288 != (uint64_t)v27 && v27 != NULL) {
        sub_144d9c130(((uint64_t)(v27)));
    }
    this->f0x8e0_32 = 2;
    this->f0x8e8_64 = 0;
    v30 = (struct s_14139b230_0 *)this->f0x8b8_64;
    v31 = this->f0x8b4_32;
    if (v31 != 0) {
        v32 = ((uint64_t)v31 << 2) + ((uint64_t)v31 << 3);
        do {
            sub_14139b230(v30);
            v30 = ((struct s_14139b230_0 *)(((char *)((void *)v30)) + 12));
            v32 = v32 - 12;
        } while (v32 != 0);
        v30 = (struct s_14139b230_0 *)this->f0x8b8_64;
    }
    this->f0x8b4_32 = 0;
    if ((uint64_t)this + 2240 != (uint64_t)v30 && v30 != NULL) {
        sub_144d9c130(((uint64_t)(v30)));
    }
    this->f0x8b0_32 = 2;
    this->f0x8b8_64 = 0;
    v33 = (struct s_14139b230_0 *)this->f0x890_64;
    v34 = this->f0x88c_32;
    if (v34 != 0) {
        v35 = ((uint64_t)v34 << 2) + ((uint64_t)v34 << 3);
        do {
            sub_14139b230(v33);
            v33 = ((struct s_14139b230_0 *)(((char *)((void *)v33)) + 12));
            v35 = v35 - 12;
        } while (v35 != 0);
        v33 = (struct s_14139b230_0 *)this->f0x890_64;
    }
    this->f0x88c_32 = 0;
    if ((uint64_t)this + 2200 != (uint64_t)v33 && v33 != NULL) {
        sub_144d9c130(((uint64_t)(v33)));
    }
    this->f0x888_32 = 2;
    this->f0x890_64 = 0;
    v36 = (struct s_14139b230_0 *)this->f0x868_64;
    v37 = this->f0x864_32;
    if (v37 != 0) {
        v38 = ((uint64_t)v37 << 2) + ((uint64_t)v37 << 3);
        do {
            sub_14139b230(v36);
            v36 = ((struct s_14139b230_0 *)(((char *)((void *)v36)) + 12));
            v38 = v38 - 12;
        } while (v38 != 0);
        v36 = (struct s_14139b230_0 *)this->f0x868_64;
    }
    this->f0x864_32 = 0;
    if ((uint64_t)this + 2160 != (uint64_t)v36 && v36 != NULL) {
        sub_144d9c130(((uint64_t)(v36)));
    }
    this->f0x860_32 = 2;
    this->f0x868_64 = 0;
    v39 = (struct s_14139b230_0 *)this->f0x840_64;
    v40 = this->f0x83c_32;
    if (v40 != 0) {
        v41 = ((uint64_t)v40 << 2) + ((uint64_t)v40 << 3);
        do {
            sub_14139b230(v39);
            v39 = ((struct s_14139b230_0 *)(((char *)((void *)v39)) + 12));
            v41 = v41 - 12;
        } while (v41 != 0);
        v39 = (struct s_14139b230_0 *)this->f0x840_64;
    }
    this->f0x83c_32 = 0;
    if ((uint64_t)this + 2120 != (uint64_t)v39 && v39 != NULL) {
        sub_144d9c130(((uint64_t)(v39)));
    }
    this->f0x838_32 = 2;
    this->f0x840_64 = 0;
    v42 = (struct s_14139b230_0 *)this->f0x818_64;
    v43 = this->f0x814_32;
    if (v43 != 0) {
        v44 = ((uint64_t)v43 << 2) + ((uint64_t)v43 << 3);
        do {
            sub_14139b230(v42);
            v42 = ((struct s_14139b230_0 *)(((char *)((void *)v42)) + 12));
            v44 = v44 - 12;
        } while (v44 != 0);
        v42 = (struct s_14139b230_0 *)this->f0x818_64;
    }
    this->f0x814_32 = 0;
    if ((uint64_t)this + 2080 != (uint64_t)v42 && v42 != NULL) {
        sub_144d9c130(((uint64_t)(v42)));
    }
    this->f0x810_32 = 2;
    this->f0x818_64 = 0;
    v45 = (struct s_1417ad2b0_35 *)this->f0x688_64;
    if (v45 != NULL) {
        v46 = atomic_add32((uint64_t)&v45->f0x8_32, 0xffffffff);
        if (v46 == 1) {
            VCALL(v45, 1)(v45);
            v47 = atomic_add32((uint64_t)&v45->f0xc_32, 0xffffffff);
            if (v47 == 1) {
                VCALL(v45, 2)(v45);
            }
        }
    }
    v48 = this->f0x620_32;
    if (v48 != 0) {
        v49 = 0;
        v50 = v48;
        do {
            v51 = ((struct s_1417ad2b0_36 *)(*(ptr_u *)(this->f0x618_64 + (v49 << 3))));
            if (v51 == NULL) goto continue_b64;
            do {
                v52 = (struct s_1417ad2b0_36 *)v51->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v51, 24);
                v51 = v52;
            } while (v51 != NULL);
            v50 = this->f0x620_32;
        continue_b64:
            v49 = v49 + 1;
        } while (v49 < v50);
    }
    v53 = this->f0x618_64;
    if (v53 != 0) {
        sub_144d9c130(v53);
    }
    this->f0x618_64 = 0;
    this->f0x628_32 = 0;
    this->f0x620_32 = 0;
    v54 = (struct s_1406ac220_0 *)this->f0x610_64;
    if (v54 != NULL) {
        sub_1406ac220(v54, 0);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v54, 24);
        this->f0x610_64 = 0;
    }
    this->f0x460_64 = 4;
    v55 = this->f0x3a0_32;
    if (v55 != 0) {
        v56 = ((uint64_t)v55 << 4) + ((uint64_t)v55 << 7);
        v57 = 0;
        do {
            v58 = ((char *)((void *)this)) + v57;
            v59 = ((char *)(v58)) + 944;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = ((char *)(v58)) + 945;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v61 = ((char *)(v58)) + 946;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v62 = ((char *)(v58)) + 947;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
            }
            v63 = ((char *)(v58)) + 948;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
            }
            v64 = ((char *)(v58)) + 949;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
            }
            v65 = ((char *)(v58)) + 950;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
            }
            v66 = ((char *)(v58)) + 951;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
            }
            v67 = ((char *)(v58)) + 952;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
            }
            v68 = ((char *)(v58)) + 953;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
            }
            v69 = ((char *)(v58)) + 954;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
            }
            v70 = ((char *)(v58)) + 955;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
            }
            v71 = ((char *)(v58)) + 956;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
            }
            v72 = ((char *)(v58)) + 957;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
            }
            v73 = ((char *)(v58)) + 958;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
            }
            v74 = ((char *)(v58)) + 959;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
            }
            v57 = v57 + 144;
        } while (v56 != v57);
    }
    this->f0x3a0_64 = 1;
    v75 = this->f0x300_32;
    if (v75 != 0) {
        v76 = ((uint64_t)v75 << 4) + ((uint64_t)v75 << 7);
        v77 = 0;
        do {
            v78 = ((char *)((void *)this)) + v77;
            v79 = ((char *)(v78)) + 784;
            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                *(uint8_t *)v79 = 128;
            }
            v80 = ((char *)(v78)) + 785;
            if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                *(uint8_t *)v80 = 128;
            }
            v81 = ((char *)(v78)) + 786;
            if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                *(uint8_t *)v81 = 128;
            }
            v82 = ((char *)(v78)) + 787;
            if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                *(uint8_t *)v82 = 128;
            }
            v83 = ((char *)(v78)) + 788;
            if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                *(uint8_t *)v83 = 128;
            }
            v84 = ((char *)(v78)) + 789;
            if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                *(uint8_t *)v84 = 128;
            }
            v85 = ((char *)(v78)) + 790;
            if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                *(uint8_t *)v85 = 128;
            }
            v86 = ((char *)(v78)) + 791;
            if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                *(uint8_t *)v86 = 128;
            }
            v87 = ((char *)(v78)) + 792;
            if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                *(uint8_t *)v87 = 128;
            }
            v88 = ((char *)(v78)) + 793;
            if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                *(uint8_t *)v88 = 128;
            }
            v89 = ((char *)(v78)) + 794;
            if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                *(uint8_t *)v89 = 128;
            }
            v90 = ((char *)(v78)) + 795;
            if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                *(uint8_t *)v90 = 128;
            }
            v91 = ((char *)(v78)) + 796;
            if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                *(uint8_t *)v91 = 128;
            }
            v92 = ((char *)(v78)) + 797;
            if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                *(uint8_t *)v92 = 128;
            }
            v93 = ((char *)(v78)) + 798;
            if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                *(uint8_t *)v93 = 128;
            }
            v94 = ((char *)(v78)) + 799;
            if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                *(uint8_t *)v94 = 128;
            }
            v77 = v77 + 144;
        } while (v76 != v77);
    }
    this->f0x300_64 = 1;
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 656)));
    sub_1452a2430(((char *)((void *)this)) + 648);
    v95 = (struct s_1417ad2b0_37 *)this->f0x268_64;
    if (v95 != NULL) {
        v96 = atomic_add32((uint64_t)&v95->f0x8_32, 0xffffffff);
        if (v96 == 1) {
            VCALL(v95, 1)(v95);
            v97 = atomic_add32((uint64_t)&v95->f0xc_32, 0xffffffff);
            if (v97 == 1) {
                VCALL(v95, 2)(v95);
            }
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 536)));
    v98 = (struct s_1450cb0e0_0 *)this->f0x1f0_64;
    if (v98 != NULL) {
        sub_1450cb0e0(v98, ((char *)((void *)this)) + 496);
    }
    this->f0x1f0_64 = 0;
    sub_14203ff00(((struct s_1414aa210_0 *)(((char *)((void *)this)) + 152)));
    v99 = (struct s_1450cb0e0_0 *)this->f0x90_64;
    if (v99 != NULL) {
        sub_1450cb0e0(v99, ((char *)((void *)this)) + 144);
    }
    this->f0x90_64 = 0;
    this->vt = ((struct class_146488ca0_vtbl *)((void *)&g_1465283f0));
    sub_1451f2560(((struct s_144f15400_0 *)(((char *)((void *)this)) + 16)));
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor();
    return;
}
