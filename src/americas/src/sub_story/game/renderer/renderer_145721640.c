#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145721640.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2470.h"
#include "americas/src/sub_story/game/renderer/renderer_140104030.h"
#include "americas/src/sub_story/game/vfx/vfx_140eec590.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab510.h"

void sub_145721640(struct s_145721640_0 *a1, struct s_145721640_1 *a2, struct s_145721640_2 *a3)
{
    uint32_t v1, v2, v8, v15, v22, v23, v29, v41, v42, v46, v52;
    v256_t v3, v5, v10, v12, v16, v17, v24, v26, v31, v33, v35, v36, v43, v44, v48, v50, v53, v54;
    void *v4, *v9, *v11, *v13, *v25, *v30, *v32, *v34, *v47, *v49, *v51;
    uint16_t v6, v14, v19, v21, v27, v38, v40, v56, v58;
    uint8_t v7, v28, v45;
    struct s_1400b2470_0 *v18;
    uint64_t v20, v39, v57;
    struct s_1400b2470_0 *v37;
    struct s_1400b2470_0 *v55;
    uint8_t local_88[88];

    v1 = a2->f0x0_32;
    v2 = a1->f0x0_32;
    if (v1 < v2 || (v1 <= v2 && a2->f0x60_32 < a1->f0x60_32)) {
        v3 = *(v256_u *)((void *)a2 + 4);
        v4 = (void *)a2 + 60;
        v5 = *(v256_u *)v4;
        *(v256_u *)&local_88[32] = *(v256_u *)((void *)a2 + 36);
        *(v256_u *)local_88 = v3;
        *(v256_u *)&local_88[56] = v5;
        v6 = a2->f0x5c_16;
        a2->f0x5c_16 = 0xffff;
        v7 = a2->f0x64_8;
        v8 = a2->f0x60_32;
        a2->f0x0_32 = a1->f0x0_32;
        v9 = (void *)a1 + 8;
        v10 = *(v256_u *)v9;
        v11 = (void *)a1 + 40;
        v12 = *(v256_u *)v11;
        v13 = (void *)a1 + 60;
        *(v256_u *)v4 = *(v256_u *)v13;
        *(v256_u *)((void *)a2 + 40) = v12;
        *(v256_u *)((void *)a2 + 8) = v10;
        v14 = a1->f0x5c_16;
        a2->f0x5c_16 = v14;
        a1->f0x5c_16 = 0xffff;
        a2->f0x64_8 = a1->f0x64_8;
        v15 = a1->f0x60_32;
        a2->f0x60_32 = v15;
        a1->f0x0_32 = v1;
        v16 = *(v256_u *)&local_88[4];
        v17 = *(v256_u *)&local_88[56];
        *(v256_u *)v11 = *(v256_u *)&local_88[36];
        *(v256_u *)v9 = v16;
        *(v256_u *)v13 = v17;
        v18 = (struct s_1400b2470_0 *)((struct class_1463dde30 * (*)(FD_ANYARGS))sub_144fab510)((uint8_t)v15, (uint8_t)v14);
        v19 = a1->f0x5c_16;
        if (v19 < 8964) {
            v20 = ((uint64_t)v19 << 1) + (uint64_t)g_149e4a210;
            v21 = atomic_add16(v20, 0xffff);
            if (v21 == 1) {
                sub_1400b2470(v18, v19);
            }
        }
        a1->f0x5c_16 = v6;
        a1->f0x64_8 = v7;
        a1->f0x60_32 = v8;
        v22 = a2->f0x0_32;
    } else {
        v22 = v1;
    }
    v23 = a3->f0x0_32;
    if (v23 >= v22) {
        if (v23 > v22) {
            return;
        }
        if (a3->f0x60_32 >= a2->f0x60_32) {
            return;
        }
    }
    v24 = *(v256_u *)((void *)a3 + 4);
    v25 = (void *)a3 + 60;
    v26 = *(v256_u *)v25;
    *(v256_u *)&local_88[32] = *(v256_u *)((void *)a3 + 36);
    *(v256_u *)local_88 = v24;
    *(v256_u *)&local_88[56] = v26;
    v27 = a3->f0x5c_16;
    a3->f0x5c_16 = 0xffff;
    v28 = a3->f0x64_8;
    v29 = a3->f0x60_32;
    a3->f0x0_32 = a2->f0x0_32;
    v30 = (void *)a2 + 8;
    v31 = *(v256_u *)v30;
    v32 = (void *)a2 + 40;
    v33 = *(v256_u *)v32;
    v34 = (void *)a2 + 60;
    *(v256_u *)v25 = *(v256_u *)v34;
    *(v256_u *)((void *)a3 + 40) = v33;
    *(v256_u *)((void *)a3 + 8) = v31;
    a3->f0x5c_16 = a2->f0x5c_16;
    a2->f0x5c_16 = 0xffff;
    a3->f0x64_8 = a2->f0x64_8;
    a3->f0x60_32 = a2->f0x60_32;
    a2->f0x0_32 = v23;
    v35 = *(v256_u *)&local_88[4];
    v36 = *(v256_u *)&local_88[56];
    *(v256_u *)v32 = *(v256_u *)&local_88[36];
    *(v256_u *)v30 = v35;
    *(v256_u *)v34 = v36;
    v37 = (struct s_1400b2470_0 *)sub_144fab510();
    v38 = a2->f0x5c_16;
    if (v38 < 8964) {
        v39 = ((uint64_t)v38 << 1) + (uint64_t)g_149e4a210;
        v40 = atomic_add16(v39, 0xffff);
        if (v40 == 1) {
            sub_1400b2470(v37, v38);
        }
    }
    a2->f0x5c_16 = v27;
    a2->f0x64_8 = v28;
    a2->f0x60_32 = v29;
    v41 = a2->f0x0_32;
    v42 = a1->f0x0_32;
    if (v41 >= v42 && (v41 > v42 || a2->f0x60_32 >= a1->f0x60_32)) {
        return;
    }
    v43 = *(v256_u *)((void *)a2 + 4);
    v44 = *(v256_u *)v34;
    *(v256_u *)&local_88[32] = *(v256_u *)((void *)a2 + 36);
    *(v256_u *)local_88 = v43;
    *(v256_u *)&local_88[56] = v44;
    a2->f0x5c_16 = 0xffff;
    v45 = a2->f0x64_8;
    v46 = a2->f0x60_32;
    a2->f0x0_32 = a1->f0x0_32;
    v47 = (void *)a1 + 8;
    v48 = *(v256_u *)v47;
    v49 = (void *)a1 + 40;
    v50 = *(v256_u *)v49;
    v51 = (void *)a1 + 60;
    *(v256_u *)v34 = *(v256_u *)v51;
    *(v256_u *)v32 = v50;
    *(v256_u *)v30 = v48;
    a2->f0x5c_16 = a1->f0x5c_16;
    a1->f0x5c_16 = 0xffff;
    a2->f0x64_8 = a1->f0x64_8;
    v52 = a1->f0x60_32;
    a2->f0x60_32 = v52;
    a1->f0x0_32 = v41;
    v53 = *(v256_u *)&local_88[4];
    v54 = *(v256_u *)&local_88[56];
    *(v256_u *)v49 = *(v256_u *)&local_88[36];
    *(v256_u *)v47 = v53;
    *(v256_u *)v51 = v54;
    v55 = (struct s_1400b2470_0 *)((struct class_1463dde30 * (*)(FD_ANYARGS))sub_144fab510)((uint8_t)v52, __noarg);
    v56 = a1->f0x5c_16;
    if (v56 < 8964) {
        v57 = ((uint64_t)v56 << 1) + (uint64_t)g_149e4a210;
        v58 = atomic_add16(v57, 0xffff);
        if (v58 == 1) {
            sub_1400b2470(v55, v56);
        }
    }
    a1->f0x5c_16 = v27;
    a1->f0x64_8 = v45;
    a1->f0x60_32 = v46;
    return;
}
