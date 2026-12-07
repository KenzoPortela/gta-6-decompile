#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141e3cfc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/network/network_140324a60.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/audio/audio_1451e3040.h"
#include "americas/src/sub_story/game/audio/audio_1451e3290.h"
#include "americas/src/sub_story/game/renderer/renderer_145350910.h"
#include "americas/src/sub_story/game/vfx/vfx_145c45bd0.h"

uint64_t sub_141e3cfc0(struct s_141e3cfc0_0 *a1)
{
    uint32_t v1, v2, v17, v23, v28, v33, v38, v43, v48, v53, v58, v63, v68, v73;
    struct s_144da31b0_0 *v3, *v19, *v24, *v29, *v34, *v39, *v44, *v49, *v54, *v59, *v64, *v69, *v74;
    uint64_t v4, v6, v20, v25, v30, v35, v40, v45, v50, v55, v60, v65, v70, v75, v78;
    struct s_1409519a0_0 *v5;
    struct s_141e3cfc0_33 *v7;
    struct s_141e3cfc0_36 *v8;
    uint128_t v9;
    struct s_141e3cfc0_37 *v10;
    struct s_141e3cfc0_32 *v11;
    float v12;
    struct s_1451e3290_2 *v13;
    uint8_t v14, v15, v16;
    void *v18, *v21, *v22, *v26, *v27, *v31, *v32, *v36, *v37, *v41, *v42, *v46, *v47, *v51, *v52, *v56,
        *v57, *v61, *v62, *v66, *v67, *v71, *v72, *v76, *v77;

    v1 = *(uint32_u *)(sub_144da3240(*(uint64_u *)(a1->f0x8_64 + 64)) + 156);
    if ((*(uint8_t *)(sub_14506c3d0(v1) + 1664) & 0x10) == 0) {
        v2 = a1->f0x794_32;
        if (v2 != 0) {
            v3 = (struct s_144da31b0_0 *)a1->f0x798_64;
            v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
            for (;;) {
                v5 = (struct s_1409519a0_0 *)sub_144da31b0(v3);
                if (v5 != NULL) {
                    sub_1409519a0(v5, 1, 0x7585d45d);
                }
                v3 = (void *)v3 + 24;
                v6 = v4 - 24;
                if (v4 == 24) break;
                v4 = v6;
            }
        }
        a1->f0x794_32 = 0;
        a1->f0x7d0_32 = 0;
        return 0;
    }
    v7 = *(ptr_u *)(a1->f0x8_64 + 64);
    v8 = (struct s_141e3cfc0_36 *)sub_144dd9c70(VCALL(v7, 44)(v7), 0x1324c9da);
    ((int8_t (*)(FD_ANYARGS))sub_145350910)((void *)a1 + 2408, a1->f0xa94_32, *(uint32_u *)&g_14abbef40,   &v9);
    v10 = (struct s_141e3cfc0_37 *)a1->f0xa40_64;
    if (v10 == NULL) {
        sub_145c45bd0((void *)a1 + 1936);
    } else {
        v11 = (struct s_141e3cfc0_32 *)a1->f0x8_64;
        v12 = *(float_u *)(*(uint64_u *)(v11->f0x48_64 + 16) + 16) * a1->f0xabc_f32;
        if (a1->f0xaef_8 == 0) {
            v13 = (void *)a1 + 1936;
            v14 = a1->f0x7dc_8;
            v15 = v14 != 255 ? (uint32_t)(uint8_t)(v14 + 1) : 255;
        } else if (as_f32((uint32_t)v9) > 0.4f) {
            v13 = (void *)a1 + 1936;
            v15 = 0;
        } else {
            v13 = (void *)a1 + 1936;
            if (v11->f0x3968_f32 > 0.01f) {
                v15 = 0;
            } else {
                v16 = a1->f0x7dc_8;
                v15 = v16 != 255 ? (uint32_t)(uint8_t)(v16 + 1) : 255;
            }
        }
        a1->f0x7dc_8 = v15;
        a1->f0x7dd_8 = 1;
        sub_1451e3290(v11, 21, v13, v10->f0xb4_64, a1, 300, 0xffffffff, 300, v12);
    }
    v17 = a1->f0x794_32;
    v18 = (void *)a1 + 1936;
    if (v17 == 0) {
        return sub_1451e3040(a1, v18);
    }
    v19 = (struct s_144da31b0_0 *)a1->f0x798_64;
    v20 = ((uint64_t)v17 << 3) + ((uint64_t)v17 << 4);
    do {
        v21 = (void *)sub_144da31b0(v19);
        if (v21 != NULL) {
            v22 = *(ptr_u *)v21;
            VTCALL(v22, 3)(v21, 0xea0151dc, v22);
        }
        v19 = (void *)v19 + 24;
        v20 = v20 - 24;
    } while (v20 != 0);
    v23 = a1->f0x794_32;
    if (v23 == 0) {
        return sub_1451e3040(a1, v18);
    }
    v24 = (struct s_144da31b0_0 *)a1->f0x798_64;
    v25 = ((uint64_t)v23 << 3) + ((uint64_t)v23 << 4);
    do {
        v26 = (void *)sub_144da31b0(v24);
        if (v26 != NULL) {
            v27 = *(ptr_u *)v26;
            VTCALL(v27, 3)(v26, 0x1c827266, v27);
        }
        v24 = (void *)v24 + 24;
        v25 = v25 - 24;
    } while (v25 != 0);
    v28 = a1->f0x794_32;
    if (v28 == 0) {
        return sub_1451e3040(a1, v18);
    }
    v29 = (struct s_144da31b0_0 *)a1->f0x798_64;
    v30 = ((uint64_t)v28 << 3) + ((uint64_t)v28 << 4);
    do {
        v31 = (void *)sub_144da31b0(v29);
        if (v31 != NULL) {
            v32 = *(ptr_u *)v31;
            VTCALL(v32, 3)(v31, 0xeee29d5c, v32);
        }
        v29 = (void *)v29 + 24;
        v30 = v30 - 24;
    } while (v30 != 0);
    v33 = a1->f0x794_32;
    if (v33 == 0) {
        return sub_1451e3040(a1, v18);
    }
    v34 = (struct s_144da31b0_0 *)a1->f0x798_64;
    v35 = ((uint64_t)v33 << 3) + ((uint64_t)v33 << 4);
    do {
        v36 = (void *)sub_144da31b0(v34);
        if (v36 != NULL) {
            v37 = *(ptr_u *)v36;
            VTCALL(v37, 3)(v36, 0x2c91ef87, v37);
        }
        v34 = (void *)v34 + 24;
        v35 = v35 - 24;
    } while (v35 != 0);
    v38 = a1->f0x794_32;
    if (v38 == 0) {
        return sub_1451e3040(a1, v18);
    }
    v39 = (struct s_144da31b0_0 *)a1->f0x798_64;
    v40 = ((uint64_t)v38 << 3) + ((uint64_t)v38 << 4);
    do {
        v41 = (void *)sub_144da31b0(v39);
        if (v41 != NULL) {
            v42 = *(ptr_u *)v41;
            VTCALL(v42, 3)(v41, 0x692941b5, v42);
        }
        v39 = (void *)v39 + 24;
        v40 = v40 - 24;
    } while (v40 != 0);
    v43 = a1->f0x794_32;
    if (v43 == 0) {
        return sub_1451e3040(a1, v18);
    }
    v44 = (struct s_144da31b0_0 *)a1->f0x798_64;
    v45 = ((uint64_t)v43 << 3) + ((uint64_t)v43 << 4);
    do {
        v46 = (void *)sub_144da31b0(v44);
        if (v46 != NULL) {
            v47 = *(ptr_u *)v46;
            VTCALL(v47, 3)(v46, 0x6d6d8bc6, v47);
        }
        v44 = (void *)v44 + 24;
        v45 = v45 - 24;
    } while (v45 != 0);
    v48 = a1->f0x794_32;
    if (v48 == 0) {
        return sub_1451e3040(a1, v18);
    }
    v49 = (struct s_144da31b0_0 *)a1->f0x798_64;
    v50 = ((uint64_t)v48 << 3) + ((uint64_t)v48 << 4);
    do {
        v51 = (void *)sub_144da31b0(v49);
        if (v51 != NULL) {
            v52 = *(ptr_u *)v51;
            VTCALL(v52, 3)(v51, 0xc90eacc2, v52);
        }
        v49 = (void *)v49 + 24;
        v50 = v50 - 24;
    } while (v50 != 0);
    v53 = a1->f0x794_32;
    if (v53 == 0) {
        return sub_1451e3040(a1, v18);
    }
    v54 = (struct s_144da31b0_0 *)a1->f0x798_64;
    v55 = ((uint64_t)v53 << 3) + ((uint64_t)v53 << 4);
    do {
        v56 = (void *)sub_144da31b0(v54);
        if (v56 != NULL) {
            v57 = *(ptr_u *)v56;
            VTCALL(v57, 3)(v56, 0xafa61eb9, v57);
        }
        v54 = (void *)v54 + 24;
        v55 = v55 - 24;
    } while (v55 != 0);
    v58 = a1->f0x794_32;
    if (v58 == 0) {
        return sub_1451e3040(a1, v18);
    }
    v59 = (struct s_144da31b0_0 *)a1->f0x798_64;
    v60 = ((uint64_t)v58 << 3) + ((uint64_t)v58 << 4);
    do {
        v61 = (void *)sub_144da31b0(v59);
        if (v61 != NULL) {
            v62 = *(ptr_u *)v61;
            VTCALL(v62, 3)(v61, 0x7c8c44fc, v62);
        }
        v59 = (void *)v59 + 24;
        v60 = v60 - 24;
    } while (v60 != 0);
    v63 = a1->f0x794_32;
    if (v63 == 0) {
        return sub_1451e3040(a1, v18);
    }
    v64 = (struct s_144da31b0_0 *)a1->f0x798_64;
    v65 = ((uint64_t)v63 << 3) + ((uint64_t)v63 << 4);
    do {
        v66 = (void *)sub_144da31b0(v64);
        if (v66 != NULL) {
            v67 = *(ptr_u *)v66;
            VTCALL(v67, 3)(v66, 0xdf1f30b4, v67);
        }
        v64 = (void *)v64 + 24;
        v65 = v65 - 24;
    } while (v65 != 0);
    v68 = a1->f0x794_32;
    if (v68 == 0) {
        return sub_1451e3040(a1, v18);
    }
    v69 = (struct s_144da31b0_0 *)a1->f0x798_64;
    v70 = ((uint64_t)v68 << 3) + ((uint64_t)v68 << 4);
    do {
        v71 = (void *)sub_144da31b0(v69);
        if (v71 != NULL) {
            v72 = *(ptr_u *)v71;
            VTCALL(v72, 3)(v71, 0x8f70737e, v72);
        }
        v69 = (void *)v69 + 24;
        v70 = v70 - 24;
    } while (v70 != 0);
    v73 = a1->f0x794_32;
    if (v73 == 0) {
        return sub_1451e3040(a1, v18);
    }
    v74 = (struct s_144da31b0_0 *)a1->f0x798_64;
    v75 = ((uint64_t)v73 << 3) + ((uint64_t)v73 << 4);
    for (;;) {
        v76 = (void *)sub_144da31b0(v74);
        if (v76 != NULL) {
            v77 = *(ptr_u *)v76;
            VTCALL(v77, 3)(v76, 0x5ac521ed, v77);
        }
        v74 = (void *)v74 + 24;
        v78 = v75 - 24;
        if (v75 == 24) break;
        v75 = v78;
    }
    return sub_1451e3040(a1, v18);
}
