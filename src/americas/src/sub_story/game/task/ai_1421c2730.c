#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1421c2730.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_140141730.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/system/system_141e20720.h"
#include "americas/src/sub_story/game/script/script_1421c2e00.h"
#include "americas/src/sub_story/game/script/script_1421c2e20.h"
#include "americas/src/sub_story/game/script/script_1421c2e30.h"
#include "americas/src/sub_story/game/script/script_14258d750.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1421c2730(struct s_1421c2730_0 *a1, struct class_146186550 *a2, uint32_t a3)
{
    int32_t v1;
    struct s_1421c2730_32 *v2;
    uint64_t v3, v22, v29, v36, v44, v51, v52, v57, v61, v63, v64, v66, v68;
    void *v4, *v6, *v7, *v9, *v10, *v12, *v13, *v15, *v16, *v18, *v19, *v20, *v56, *v58;
    v256_t v5, v8, v11, v14, v17, v21, v23, v24, v25, v26, v27, v28, v30, v31, v32, v33, v34, v35, v37,
        v38, v39, v40, v41, v42, v45, v46, v47, v48, v49, v50;
    uint32_t v43;
    struct s_1421c2730_36 *v53;
    struct s_1421c2730_38 *v54;
    uint16_t v55;
    struct s_1421c2730_39 *v59;
    struct s_1421c2730_40 *v60, *v62;
    struct s_1421c2730_34 *v65, *v67;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[32];

    v1 = a2->f0x2ac_32;
    local_70 = (uint32_t)v1;
    if (v1 < 1) {
        return;
    }
    local_68 = (uint64_t)a2;
    *(ptr_u *)local_60 = &local_68;
    *(ptr_u *)&local_60[8] = (void *)sub_1421c2e00;
    *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v2 = (struct s_1421c2730_32 *)sub_14258d750(a1, local_60, a3);
    sub_141c864b0();
    v2->f0xd8_32 = (a1->f0x120_32 & 0xffff3fff) | 0x4000;
    a1->f0x478_16 = 0;
    v3 = sub_144f2e340(*(uint64_u *)(v2->f0x80_64 + 32), v2->f0x88_32);
    v4 = (void *)a2 + 696;
    v5 = *(v256_u *)v4;
    v6 = (void *)a2 + 728;
    *(v256_u *)(v3 + 32) = *(v256_u *)v6;
    *(v256_u *)v3 = v5;
    v7 = (void *)a2 + 760;
    v8 = *(v256_u *)v7;
    v9 = (void *)a2 + 792;
    *(v256_u *)(v3 + 96) = *(v256_u *)v9;
    *(v256_u *)(v3 + 64) = v8;
    v10 = (void *)a2 + 824;
    v11 = *(v256_u *)v10;
    v12 = (void *)a2 + 856;
    *(v256_u *)(v3 + 160) = *(v256_u *)v12;
    *(v256_u *)(v3 + 128) = v11;
    v13 = (void *)a2 + 888;
    v14 = *(v256_u *)v13;
    v15 = (void *)a2 + 920;
    *(v256_u *)(v3 + 224) = *(v256_u *)v15;
    *(v256_u *)(v3 + 192) = v14;
    v16 = (void *)a2 + 952;
    v17 = *(v256_u *)v16;
    v18 = (void *)a2 + 984;
    *(v256_u *)(v3 + 288) = *(v256_u *)v18;
    *(v256_u *)(v3 + 256) = v17;
    v19 = (void *)a2 + 1016;
    v20 = (void *)a2 + 1048;
    v21 = *(v256_u *)v20;
    *(v256_u *)(v3 + 320) = *(v256_u *)v19;
    *(v256_u *)(v3 + 352) = v21;
    v22 = sub_144f2e340(*(uint64_u *)(v2->f0x80_64 + 32), v2->f0x88_32);
    v23 = *(v256_u *)v4;
    *(v256_u *)(v22 + 416) = *(v256_u *)v6;
    *(v256_u *)(v22 + 384) = v23;
    v24 = *(v256_u *)v7;
    *(v256_u *)(v22 + 480) = *(v256_u *)v9;
    *(v256_u *)(v22 + 448) = v24;
    v25 = *(v256_u *)v10;
    *(v256_u *)(v22 + 544) = *(v256_u *)v12;
    *(v256_u *)(v22 + 512) = v25;
    v26 = *(v256_u *)v13;
    *(v256_u *)(v22 + 608) = *(v256_u *)v15;
    *(v256_u *)(v22 + 576) = v26;
    v27 = *(v256_u *)v16;
    *(v256_u *)(v22 + 672) = *(v256_u *)v18;
    *(v256_u *)(v22 + 640) = v27;
    v28 = *(v256_u *)v20;
    *(v256_u *)(v22 + 704) = *(v256_u *)v19;
    *(v256_u *)(v22 + 736) = v28;
    v29 = sub_144f2e340(*(uint64_u *)(v2->f0x80_64 + 32), v2->f0x88_32);
    v30 = *(v256_u *)v4;
    *(v256_u *)(v29 + 800) = *(v256_u *)v6;
    *(v256_u *)(v29 + 768) = v30;
    v31 = *(v256_u *)v7;
    *(v256_u *)(v29 + 864) = *(v256_u *)v9;
    *(v256_u *)(v29 + 832) = v31;
    v32 = *(v256_u *)v10;
    *(v256_u *)(v29 + 928) = *(v256_u *)v12;
    *(v256_u *)(v29 + 896) = v32;
    v33 = *(v256_u *)v13;
    *(v256_u *)(v29 + 992) = *(v256_u *)v15;
    *(v256_u *)(v29 + 960) = v33;
    v34 = *(v256_u *)v16;
    *(v256_u *)(v29 + 1056) = *(v256_u *)v18;
    *(v256_u *)(v29 + 1024) = v34;
    v35 = *(v256_u *)v20;
    *(v256_u *)(v29 + 1088) = *(v256_u *)v19;
    *(v256_u *)(v29 + 1120) = v35;
    v36 = sub_144f2e340(*(uint64_u *)(v2->f0x80_64 + 32), v2->f0x88_32);
    v37 = *(v256_u *)v4;
    *(v256_u *)(v36 + 1184) = *(v256_u *)v6;
    *(v256_u *)(v36 + 1152) = v37;
    v38 = *(v256_u *)v7;
    *(v256_u *)(v36 + 1248) = *(v256_u *)v9;
    *(v256_u *)(v36 + 1216) = v38;
    v39 = *(v256_u *)v10;
    *(v256_u *)(v36 + 1312) = *(v256_u *)v12;
    *(v256_u *)(v36 + 1280) = v39;
    v40 = *(v256_u *)v13;
    *(v256_u *)(v36 + 1376) = *(v256_u *)v15;
    *(v256_u *)(v36 + 1344) = v40;
    v41 = *(v256_u *)v16;
    *(v256_u *)(v36 + 1440) = *(v256_u *)v18;
    *(v256_u *)(v36 + 1408) = v41;
    v42 = *(v256_u *)v20;
    *(v256_u *)(v36 + 1472) = *(v256_u *)v19;
    *(v256_u *)(v36 + 1504) = v42;
    v43 = v2->f0x88_32;
    v44 = sub_144f2e340(*(uint64_u *)(v2->f0x80_64 + 32), v43);
    v45 = *(v256_u *)v4;
    *(v256_u *)(v44 + 1568) = *(v256_u *)v6;
    *(v256_u *)(v44 + 1536) = v45;
    v46 = *(v256_u *)v7;
    *(v256_u *)(v44 + 1632) = *(v256_u *)v9;
    *(v256_u *)(v44 + 1600) = v46;
    v47 = *(v256_u *)v10;
    *(v256_u *)(v44 + 1696) = *(v256_u *)v12;
    *(v256_u *)(v44 + 1664) = v47;
    v48 = *(v256_u *)v13;
    *(v256_u *)(v44 + 1760) = *(v256_u *)v15;
    *(v256_u *)(v44 + 1728) = v48;
    v49 = *(v256_u *)v18;
    *(v256_u *)(v44 + 1792) = *(v256_u *)v16;
    *(v256_u *)(v44 + 1824) = v49;
    v50 = *(v256_u *)v20;
    *(v256_u *)(v44 + 1856) = *(v256_u *)v19;
    *(v256_u *)(v44 + 1888) = v50;
    if ((void *)a1 == a2) {
        local_88 = (uint64_t)v2;
        local_80 = (uint64_t)a2;
        local_78 = (uint64_t)a1;
        v51 = 0;
        do {
            v52 = *(uint64_u *)(*(uint64_u *)(a1->f0x2b0_64 + (v51 << 3)) + 240);
            if (v52 == 0) goto continue_b21;
            v53 = *(ptr_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3));
            v54 = (struct s_1421c2730_38 *)sub_144f2e340(*(uint64_u *)(v53->f0x80_64 + 32), v53->f0x88_32);
            v55 = v54->f0xf08_16;
            v56 = (void *)v54->f0xf00_64;
            if (v55 != v54->f0xf0a_16) {
                v57 = v55;
                v58 = v56;
            } else {
                v58 = (void *)sub_144d9c140(8, ((uint64_t)v55 << 3) + 32);
                if (v55 != 0) {
                    memcpy(v58, v56, (uint32_t)v55 << 3);
                }
                if (v56 != NULL) {
                    sub_144d9c130(v56);
                }
                a1 = (struct s_1421c2730_0 *)local_78;
                v54->f0xf0a_16 = v55 + 4;
                v54->f0xf00_64 = (uint64_t)v58;
                v57 = v54->f0xf08_16;
            }
            v54->f0xf08_16 = v57 + 1;
            *(uint64_u *)(v58 + ((uint64_t)(uint16_t)v57 << 3)) = v52;
            v53->f0xf6_8 = 1;
        continue_b21:
            v51 = v51 + 1;
        } while (local_70 != v51);
        v59 = (struct s_1421c2730_39 *)local_88;
        a1->f0x47a_8 = 1;
        v60 = (struct s_1421c2730_40 *)v59->f0xe8_64;
        if (v60 != NULL) {
            v61 = v60->f0x60_64;
            if (v61 != 0) {
                ((fn_t)v61)(((uint64_t)v60 + 15) & 0xfffffffffffffff0);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v60, 104);
        }
        v62 = (struct s_1421c2730_40 *)sub_144f97130(104);
        v63 = local_80;
        if (v62 != NULL) {
            v64 = ((uint64_t)v62 + 15) & 0xfffffffffffffff0;
            if (v64 != 0) {
                *(uint64_u *)v64 = v63;
            }
            v62->f0x50_64 = (uint64_t)sub_1421c2e20;
            v62->f0x58_64 = (uint64_t)sub_1401167b0;
            v62->f0x60_64 = (uint64_t)sub_140004380;
        }
        v59->f0xe8_64 = (uint64_t)v62;
    } else {
        v65 = (struct s_1421c2730_34 *)v2->f0xe8_64;
        if (v65 != NULL) {
            v66 = v65->f0x60_64;
            if (v66 != 0) {
                ((fn_t)v66)(((uint64_t)v65 + 15) & 0xfffffffffffffff0, v43);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v65, 104);
        }
        v67 = (struct s_1421c2730_34 *)sub_144f97130(104);
        if (v67 != NULL) {
            v68 = ((uint64_t)v67 + 15) & 0xfffffffffffffff0;
            if (v68 != 0) {
                *(ptr_u *)v68 = a2;
            }
            v67->f0x50_64 = (uint64_t)sub_1421c2e30;
            v67->f0x58_64 = (uint64_t)sub_1401167b0;
            v67->f0x60_64 = (uint64_t)sub_140004380;
        }
        v2->f0xe8_64 = (uint64_t)v67;
    }
    return;
}
