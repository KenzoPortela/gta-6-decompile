#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1401356b0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

void sub_1401356b0(struct s_1401356b0_0 *a1, struct s_1401356b0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46;
    struct s_1401356b0_32 *v4;
    uint8_t local_1c[6];
    uint8_t local_16[6];

    v1 = a1->f0x120_64;
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    if (v2 == 0) {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v3)(v1, local_1c, 6, 0);
    } else {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v3)(v2, v1, local_1c, 6, 0);
    }
    v4 = (struct s_1401356b0_32 *)a1->f0xa8_64;
    v5 = a2->f0x0_64;
    v6 = a2->f0x8_64;
    v7 = v4->f0x8_64;
    if (v5 == 0) {
        *(uint16_u *)&local_1c[4] = v4->f0x1c_16;
        *(uint32_u *)local_1c = v4->f0x18_32;
        ((fn_t)v6)(v7, local_1c, 5, 0);
    } else {
        *(uint16_u *)&local_1c[4] = v4->f0x1c_16;
        *(uint32_u *)local_1c = v4->f0x18_32;
        ((fn_t)v6)(v5, v7, local_1c, 5, 0);
    }
    v8 = a1->f0x100_64;
    v9 = a2->f0x0_64;
    v10 = a2->f0x8_64;
    if (v9 == 0) {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v10)(v8, local_1c, 1, 0);
    } else {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v10)(v9, v8, local_1c, 1, 0);
    }
    v11 = a1->f0x40_64;
    v12 = a2->f0x0_64;
    v13 = a2->f0x8_64;
    if (v12 == 0) {
        *(uint32_u *)local_16 = 0xffffffff;
        *(uint16_u *)&local_16[4] = 0xffff;
        ((fn_t)v13)(v11, local_16, 1, 1);
    } else {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v13)(v12, v11, local_1c, 1, 1);
    }
    v14 = a1->f0x70_64;
    v15 = a2->f0x0_64;
    v16 = a2->f0x8_64;
    if (v15 == 0) {
        *(uint32_u *)local_16 = 0xffffffff;
        *(uint16_u *)&local_16[4] = 0xffff;
        ((fn_t)v16)(v14, local_16, 1, 1);
    } else {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v16)(v15, v14, local_1c, 1, 1);
    }
    v17 = a1->f0x48_64;
    v18 = a2->f0x0_64;
    v19 = a2->f0x8_64;
    if (v18 == 0) {
        *(uint32_u *)local_16 = 0xffffffff;
        *(uint16_u *)&local_16[4] = 0xffff;
        ((fn_t)v19)(v17, local_16, 1, 1);
    } else {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v19)(v18, v17, local_1c, 1, 1);
    }
    v20 = a1->f0x78_64;
    v21 = a2->f0x0_64;
    v22 = a2->f0x8_64;
    if (v21 == 0) {
        *(uint32_u *)local_16 = 0xffffffff;
        *(uint16_u *)&local_16[4] = 0xffff;
        ((fn_t)v22)(v20, local_16, 1, 1);
    } else {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v22)(v21, v20, local_1c, 1, 1);
    }
    v23 = a1->f0x50_64;
    v24 = a2->f0x0_64;
    v25 = a2->f0x8_64;
    if (v24 == 0) {
        *(uint32_u *)local_16 = 0xffffffff;
        *(uint16_u *)&local_16[4] = 0xffff;
        ((fn_t)v25)(v23, local_16, 1, 1);
    } else {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v25)(v24, v23, local_1c, 1, 1);
    }
    v26 = a1->f0x80_64;
    v27 = a2->f0x0_64;
    v28 = a2->f0x8_64;
    if (v27 == 0) {
        *(uint32_u *)local_16 = 0xffffffff;
        *(uint16_u *)&local_16[4] = 0xffff;
        ((fn_t)v28)(v26, local_16, 1, 1);
    } else {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v28)(v27, v26, local_1c, 1, 1);
    }
    v29 = a1->f0xc0_64;
    v30 = a2->f0x0_64;
    v31 = a2->f0x8_64;
    if (v30 == 0) {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v31)(v29, local_1c, 2, 0);
    } else {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v31)(v30, v29, local_1c, 2, 0);
    }
    v32 = a1->f0xd0_64;
    v33 = a2->f0x0_64;
    v34 = a2->f0x8_64;
    if (v33 == 0) {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v34)(v32, local_1c, 1, 0);
    } else {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v34)(v33, v32, local_1c, 1, 0);
    }
    v35 = a1->f0xe0_64;
    v36 = a2->f0x0_64;
    v37 = a2->f0x8_64;
    if (v36 == 0) {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v37)(v35, local_1c, 1, 0);
    } else {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v37)(v36, v35, local_1c, 1, 0);
    }
    v38 = sub_1450ce180();
    v39 = a2->f0x0_64;
    v40 = a2->f0x8_64;
    if (v39 == 0) {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v40)(v38, local_1c, 1, 1);
    } else {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v40)(v39, v38, local_1c, 1, 1);
    }
    v41 = sub_1450ce1d0();
    v42 = a2->f0x0_64;
    v43 = a2->f0x8_64;
    if (v42 == 0) {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v43)(v41, local_1c, 1, 1);
    } else {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v43)(v42, v41, local_1c, 1, 1);
    }
    v44 = sub_1450d16f0(0);
    v45 = a2->f0x0_64;
    v46 = a2->f0x8_64;
    if (v45 == 0) {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v46)(v44, local_1c, 1, 1);
    } else {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v46)(v45, v44, local_1c, 1, 1);
    }
    return;
}
