#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1411e1410.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"

int8_t sub_1411e1410(struct s_1411e1410_0 *a1, void *a2, void *a3)
{
    uint8_t v1;
    uint8_t local_11;

    a1->f0x120_8 = 1;
    a1->f0x0_64 = (uint64_t)a3;
    sub_1411e1440(a1, &local_11);
    v1 = local_11;
    *(uint8_t *)a2 = v1;
    return v1;
}

void sub_1411e1440(struct s_1411e1440_0 *a1, void *a2)
{
    uint64_t v1, v2, v4, v5, v7, v8, v10, v11, v13, v14, v16, v17, v19, v20, v22, v23, v25, v26, v28,
        v29, v31, v32, v34, v35, v37, v38, v40, v41, v43, v44, v46, v47, v49, v50, v52, v53, v55, v56;
    uint8_t v3, v6, v9, v12, v15, v18, v21, v24, v27, v30, v33, v36, v39, v42, v45, v48, v51, v54, v57;
    uint32_t v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73;
    uint32_t local_28;
    uint32_t local_24;
    uint8_t local_20[8];

    *(uint8_t *)a2 = 1;
    local_24 = 0xffffffff;
    local_28 = 0xffffffff;
    v1 = sub_1400746e0(a1->f0x0_64, 0x6686685c, &local_24);
    a1->f0x120_8 = a1->f0x120_8 & (uint8_t)v1;
    v2 = sub_1400746e0(a1->f0x0_64, 0x6686685c, &local_28);
    v3 = (uint8_t)v2 & a1->f0x120_8;
    a1->f0x120_8 = v3;
    if (v3 == 0) {
        *(uint8_t *)a2 = 0;
    L_b20:
        return;
    }
    a1->f0x8_64 = ((uint64_t)local_28 << 32) | local_24;
    v4 = sub_1400746e0(a1->f0x0_64, 0x216b0232, &local_24);
    a1->f0x120_8 = a1->f0x120_8 & (uint8_t)v4;
    v5 = sub_1400746e0(a1->f0x0_64, 0x34c53e77, &local_28);
    v6 = (uint8_t)v5 & a1->f0x120_8;
    a1->f0x120_8 = v6;
    if (v6 == 0) {
        *(uint8_t *)a2 = 0;
        return;
    }
    a1->f0x10_64 = ((uint64_t)local_28 << 32) | local_24;
    v7 = sub_1400746e0(a1->f0x0_64, 0x9e0fb7af, &local_24);
    a1->f0x120_8 = a1->f0x120_8 & (uint8_t)v7;
    v8 = sub_1400746e0(a1->f0x0_64, 0xa78f21ea, &local_28);
    v9 = (uint8_t)v8 & a1->f0x120_8;
    a1->f0x120_8 = v9;
    if (v9 == 0) {
        *(uint8_t *)a2 = 0;
        return;
    }
    a1->f0x18_64 = ((uint64_t)local_28 << 32) | local_24;
    v10 = sub_1400746e0(a1->f0x0_64, 0xfb61fbb5, &local_24);
    a1->f0x120_8 = a1->f0x120_8 & (uint8_t)v10;
    v11 = sub_1400746e0(a1->f0x0_64, 0xa49bbd43, &local_28);
    v12 = (uint8_t)v11 & a1->f0x120_8;
    a1->f0x120_8 = v12;
    if (v12 == 0) {
        *(uint8_t *)a2 = 0;
        return;
    }
    a1->f0x20_64 = ((uint64_t)local_28 << 32) | local_24;
    v13 = sub_1400746e0(a1->f0x0_64, 0xb13045dc, &local_24);
    a1->f0x120_8 = a1->f0x120_8 & (uint8_t)v13;
    v14 = sub_1400746e0(a1->f0x0_64, 0xb35aba83, &local_28);
    v15 = (uint8_t)v14 & a1->f0x120_8;
    a1->f0x120_8 = v15;
    if (v15 == 0) {
        *(uint8_t *)a2 = 0;
        return;
    }
    a1->f0x28_64 = ((uint64_t)local_28 << 32) | local_24;
    v16 = sub_1400746e0(a1->f0x0_64, 0xdcdeb1d9, &local_24);
    a1->f0x120_8 = a1->f0x120_8 & (uint8_t)v16;
    v17 = sub_1400746e0(a1->f0x0_64, 0x369b6551, &local_28);
    v18 = (uint8_t)v17 & a1->f0x120_8;
    a1->f0x120_8 = v18;
    if (v18 == 0) {
        *(uint8_t *)a2 = 0;
        return;
    }
    a1->f0x30_64 = ((uint64_t)local_28 << 32) | local_24;
    v19 = sub_1400746e0(a1->f0x0_64, 0x89a8c20, &local_24);
    a1->f0x120_8 = a1->f0x120_8 & (uint8_t)v19;
    v20 = sub_1400746e0(a1->f0x0_64, 0x3684e7f0, &local_28);
    v21 = (uint8_t)v20 & a1->f0x120_8;
    a1->f0x120_8 = v21;
    if (v21 == 0) {
        *(uint8_t *)a2 = 0;
        return;
    }
    a1->f0x40_64 = ((uint64_t)local_28 << 32) | local_24;
    v22 = sub_1400746e0(a1->f0x0_64, 0x9869aa6c, &local_24);
    a1->f0x120_8 = a1->f0x120_8 & (uint8_t)v22;
    v23 = sub_1400746e0(a1->f0x0_64, 0x8a010d97, &local_28);
    v24 = (uint8_t)v23 & a1->f0x120_8;
    a1->f0x120_8 = v24;
    if (v24 == 0) {
        *(uint8_t *)a2 = 0;
        return;
    }
    a1->f0x50_64 = ((uint64_t)local_28 << 32) | local_24;
    v25 = sub_1400746e0(a1->f0x0_64, 0x98072d43, &local_24);
    a1->f0x120_8 = a1->f0x120_8 & (uint8_t)v25;
    v26 = sub_1400746e0(a1->f0x0_64, 0x68824e3a, &local_28);
    v27 = (uint8_t)v26 & a1->f0x120_8;
    a1->f0x120_8 = v27;
    if (v27 == 0) {
        *(uint8_t *)a2 = 0;
        return;
    }
    a1->f0x60_64 = ((uint64_t)local_28 << 32) | local_24;
    v28 = sub_1400746e0(a1->f0x0_64, 0x3ab77135, &local_24);
    a1->f0x120_8 = a1->f0x120_8 & (uint8_t)v28;
    v29 = sub_1400746e0(a1->f0x0_64, 0xc4540470, &local_28);
    v30 = (uint8_t)v29 & a1->f0x120_8;
    a1->f0x120_8 = v30;
    if (v30 == 0) {
        *(uint8_t *)a2 = 0;
        return;
    }
    a1->f0x70_64 = ((uint64_t)local_28 << 32) | local_24;
    v31 = sub_1400746e0(a1->f0x0_64, 0xd70d3104, &local_24);
    a1->f0x120_8 = a1->f0x120_8 & (uint8_t)v31;
    v32 = sub_1400746e0(a1->f0x0_64, 0xe1974618, &local_28);
    v33 = (uint8_t)v32 & a1->f0x120_8;
    a1->f0x120_8 = v33;
    if (v33 == 0) {
        *(uint8_t *)a2 = 0;
        return;
    }
    a1->f0x38_64 = ((uint64_t)local_28 << 32) | local_24;
    v34 = sub_1400746e0(a1->f0x0_64, 0x74a5e8af, &local_24);
    a1->f0x120_8 = a1->f0x120_8 & (uint8_t)v34;
    v35 = sub_1400746e0(a1->f0x0_64, 0x3f3e7de1, &local_28);
    v36 = (uint8_t)v35 & a1->f0x120_8;
    a1->f0x120_8 = v36;
    if (v36 != 0) {
        a1->f0x48_64 = ((uint64_t)local_28 << 32) | local_24;
        v37 = sub_1400746e0(a1->f0x0_64, 0x20103c31, &local_24);
        a1->f0x120_8 = a1->f0x120_8 & (uint8_t)v37;
        v38 = sub_1400746e0(a1->f0x0_64, 0xd9922f36, &local_28);
        v39 = (uint8_t)v38 & a1->f0x120_8;
        a1->f0x120_8 = v39;
        if (v39 != 0) {
            a1->f0x58_64 = ((uint64_t)local_28 << 32) | local_24;
            v40 = sub_1400746e0(a1->f0x0_64, 0xb5a06cff, &local_24);
            a1->f0x120_8 = a1->f0x120_8 & (uint8_t)v40;
            v41 = sub_1400746e0(a1->f0x0_64, 0xfc3c7a36, &local_28);
            v42 = (uint8_t)v41 & a1->f0x120_8;
            a1->f0x120_8 = v42;
            if (v42 != 0) {
                a1->f0x68_64 = ((uint64_t)local_28 << 32) | local_24;
                v43 = sub_1400746e0(a1->f0x0_64, 0xd2b32788, &local_24);
                a1->f0x120_8 = a1->f0x120_8 & (uint8_t)v43;
                v44 = sub_1400746e0(a1->f0x0_64, 0x998a3537, &local_28);
                v45 = (uint8_t)v44 & a1->f0x120_8;
                a1->f0x120_8 = v45;
                if (v45 != 0) {
                    a1->f0x78_64 = ((uint64_t)local_28 << 32) | local_24;
                    v46 = sub_1400746e0(a1->f0x0_64, 0x3314f242, &local_24);
                    a1->f0x120_8 = a1->f0x120_8 & (uint8_t)v46;
                    v47 = sub_1400746e0(a1->f0x0_64, 0x3ec3bb37, &local_28);
                    v48 = (uint8_t)v47 & a1->f0x120_8;
                    a1->f0x120_8 = v48;
                    if (v48 != 0) {
                        a1->f0x80_64 = ((uint64_t)local_28 << 32) | local_24;
                        v49 = sub_1400746e0(a1->f0x0_64, 0x364e7f26, &local_24);
                        a1->f0x120_8 = a1->f0x120_8 & (uint8_t)v49;
                        v50 = sub_1400746e0(a1->f0x0_64, 0xafce3373, &local_28);
                        v51 = (uint8_t)v50 & a1->f0x120_8;
                        a1->f0x120_8 = v51;
                        if (v51 != 0) {
                            a1->f0x88_64 = ((uint64_t)local_28 << 32) | local_24;
                            v52 = sub_1400746e0(a1->f0x0_64, 0x3ec3bb37, &local_24);
                            a1->f0x120_8 = a1->f0x120_8 & (uint8_t)v52;
                            v53 = sub_1400746e0(a1->f0x0_64, 0x7e92b994, &local_28);
                            v54 = (uint8_t)v53 & a1->f0x120_8;
                            a1->f0x120_8 = v54;
                            if (v54 != 0) {
                                a1->f0x90_64 = ((uint64_t)local_28 << 32) | local_24;
                                v55 = sub_1400746e0(a1->f0x0_64, 0xafce3373, &local_24);
                                a1->f0x120_8 = a1->f0x120_8 & (uint8_t)v55;
                                v56 = sub_1400746e0(a1->f0x0_64, 0xc5ae0503, &local_28);
                                v57 = (uint8_t)v56 & a1->f0x120_8;
                                a1->f0x120_8 = v57;
                                if (v57 != 0) {
                                    a1->f0x98_64 = ((uint64_t)local_28 << 32) | local_24;
                                    sub_14006e840(a1->f0x0_64, local_20, 0xb14f571a);
                                    v58 = *(uint32_u *)&local_20[4];
                                    a1->f0xa0_64 = *(uint8_t *)local_20 == 0 ? 0xffffffffffffffff : ((uint64_t)v58 << 32) | v58;
                                    sub_14006e840(a1->f0x0_64, local_20, 0x4666f78);
                                    v59 = *(uint32_u *)&local_20[4];
                                    a1->f0xa8_64 = *(uint8_t *)local_20 == 0 ? 0xffffffffffffffff : ((uint64_t)v59 << 32) | v59;
                                    sub_14006e840(a1->f0x0_64, local_20, 0x3d638634);
                                    v60 = *(uint32_u *)&local_20[4];
                                    a1->f0xb0_64 = *(uint8_t *)local_20 == 0 ? 0xffffffffffffffff : ((uint64_t)v60 << 32) | v60;
                                    sub_14006e840(a1->f0x0_64, local_20, 0xb32c5766);
                                    v61 = *(uint32_u *)&local_20[4];
                                    a1->f0xb8_64 = *(uint8_t *)local_20 == 0 ? 0xffffffffffffffff : ((uint64_t)v61 << 32) | v61;
                                    sub_14006e840(a1->f0x0_64, local_20, 0x83c1537c);
                                    v62 = *(uint32_u *)&local_20[4];
                                    a1->f0xc0_64 = *(uint8_t *)local_20 == 0 ? 0xffffffffffffffff : ((uint64_t)v62 << 32) | v62;
                                    sub_14006e840(a1->f0x0_64, local_20, 0x7d177861);
                                    v63 = *(uint32_u *)&local_20[4];
                                    a1->f0xc8_64 = *(uint8_t *)local_20 == 0 ? 0xffffffffffffffff : ((uint64_t)v63 << 32) | v63;
                                    sub_14006e840(a1->f0x0_64, local_20, 0x4239fc03);
                                    v64 = *(uint32_u *)&local_20[4];
                                    a1->f0xd0_64 = *(uint8_t *)local_20 == 0 ? 0xffffffffffffffff : ((uint64_t)v64 << 32) | v64;
                                    sub_14006e840(a1->f0x0_64, local_20, 0x1611abe8);
                                    v65 = *(uint32_u *)&local_20[4];
                                    a1->f0xd8_64 = *(uint8_t *)local_20 == 0 ? 0xffffffffffffffff : ((uint64_t)v65 << 32) | v65;
                                    sub_14006e840(a1->f0x0_64, local_20, 0x682c9b94);
                                    v66 = *(uint32_u *)&local_20[4];
                                    a1->f0xe0_64 = *(uint8_t *)local_20 == 0 ? 0xffffffffffffffff : ((uint64_t)v66 << 32) | v66;
                                    sub_14006e840(a1->f0x0_64, local_20, 0x75e50c63);
                                    v67 = *(uint32_u *)&local_20[4];
                                    a1->f0xe8_64 = *(uint8_t *)local_20 == 0 ? 0xffffffffffffffff : ((uint64_t)v67 << 32) | v67;
                                    sub_14006e840(a1->f0x0_64, local_20, 0x3331f5d7);
                                    v68 = *(uint32_u *)&local_20[4];
                                    a1->f0xf0_64 = *(uint8_t *)local_20 == 0 ? 0xffffffffffffffff : ((uint64_t)v68 << 32) | v68;
                                    sub_14006e840(a1->f0x0_64, local_20, 0x81d2d8be);
                                    v69 = *(uint32_u *)&local_20[4];
                                    a1->f0xf8_64 = *(uint8_t *)local_20 == 0 ? 0xffffffffffffffff : ((uint64_t)v69 << 32) | v69;
                                    sub_14006e840(a1->f0x0_64, local_20, 0x3c86716d);
                                    v70 = *(uint32_u *)&local_20[4];
                                    a1->f0x100_64 = *(uint8_t *)local_20 == 0 ? 0xffffffffffffffff : ((uint64_t)v70 << 32) | v70;
                                    sub_14006e840(a1->f0x0_64, local_20, 0x5b352a6e);
                                    v71 = *(uint32_u *)&local_20[4];
                                    a1->f0x108_64 = *(uint8_t *)local_20 == 0 ? 0xffffffffffffffff : ((uint64_t)v71 << 32) | v71;
                                    sub_14006e840(a1->f0x0_64, local_20, 0x21953556);
                                    v72 = *(uint32_u *)&local_20[4];
                                    a1->f0x118_64 = *(uint8_t *)local_20 == 0 ? 0xffffffffffffffff : ((uint64_t)v72 << 32) | v72;
                                    sub_14006e840(a1->f0x0_64, local_20, 0x74fe809a);
                                    v73 = *(uint32_u *)&local_20[4];
                                    a1->f0x110_64 = *(uint8_t *)local_20 == 0 ? 0xffffffffffffffff : ((uint64_t)v73 << 32) | v73;
                                    goto L_b20;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    *(uint8_t *)a2 = 0;
    return;
}
