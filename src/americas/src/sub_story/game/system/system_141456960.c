#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141456960.h"
#include "americas/src/sub_story/game/animation/animation_1408e02c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141456960(void)
{
    uint16_t v1, v8, v15, v22, v29;
    int64_t v2, v3, v9, v10, v16, v17, v23, v24, v30, v31;
    struct s_141456960_34 *v4;
    int32_t v5, v12, v19, v26, v33;
    uint64_t v6, v7, v13, v14, v20, v21, v27, v28, v34, v35;
    struct s_141456960_35 *v11;
    struct s_141456960_36 *v18;
    struct s_141456960_32 *v25;
    struct s_141456960_33 *v32;

    v1 = *(uint16_u *)&g_14ab5ce90;
    if (v1 != 0) {
        v2 = v1;
        for (;;) {
            v3 = v2 - 1;
            v4 = *(ptr_u *)(*(uint64_u *)&g_14ab5ce88 + (v2 << 3) - 8);
            if (v4->f0x2e_8 == 1) {
                if (v4->f0x1c_32 - 4 <= 0xfffffffd) {
                    VCALL(v4, 0)(v4, 1);
                    v5 = (uint32_t)*(uint16_u *)&g_14ab5ce90 - 1;
                    if (v5 > (uint16_t)v3) {
                        v6 = (uint16_t)v3;
                        for (;;) {
                            v7 = *(uint64_u *)&g_14ab5ce88 + (v6 << 3);
                            *(uint64_u *)v7 = *(uint64_u *)(v7 + 8);
                            v6 = v6 + 1;
                            if (v6 >= (uint32_t)v5) break;
                        }
                    }
                    *(uint16_u *)&g_14ab5ce90 = v5;
                }
            }
            if (v2 < 2) break;
            v2 = v3;
        }
    }
    v8 = *(uint16_u *)&g_14ab5cea0;
    if (v8 != 0) {
        v9 = v8;
        for (;;) {
            v10 = v9 - 1;
            v11 = *(ptr_u *)(*(uint64_u *)&g_14ab5ce98 + (v9 << 3) - 8);
            if (v11->f0x2e_8 == 1) {
                if (v11->f0x1c_32 - 4 <= 0xfffffffd) {
                    VCALL(v11, 0)(v11, 1);
                    v12 = (uint32_t)*(uint16_u *)&g_14ab5cea0 - 1;
                    if (v12 > (uint16_t)v10) {
                        v13 = (uint16_t)v10;
                        do {
                            v14 = *(uint64_u *)&g_14ab5ce98 + (v13 << 3);
                            *(uint64_u *)v14 = *(uint64_u *)(v14 + 8);
                            v13 = v13 + 1;
                        } while (v13 < (uint32_t)v12);
                    }
                    *(uint16_u *)&g_14ab5cea0 = v12;
                }
            }
            if (v9 < 2) break;
            v9 = v10;
        }
    }
    v15 = *(uint16_u *)&g_14ab5ceb0;
    if (v15 != 0) {
        v16 = v15;
        for (;;) {
            v17 = v16 - 1;
            v18 = *(ptr_u *)(*(uint64_u *)&g_14ab5cea8 + (v16 << 3) - 8);
            if (v18->f0x2e_8 == 1) {
                if (v18->f0x1c_32 - 4 <= 0xfffffffd) {
                    VCALL(v18, 0)(v18, 1);
                    v19 = (uint32_t)*(uint16_u *)&g_14ab5ceb0 - 1;
                    if (v19 > (uint16_t)v17) {
                        v20 = (uint16_t)v17;
                        do {
                            v21 = *(uint64_u *)&g_14ab5cea8 + (v20 << 3);
                            *(uint64_u *)v21 = *(uint64_u *)(v21 + 8);
                            v20 = v20 + 1;
                        } while (v20 < (uint32_t)v19);
                    }
                    *(uint16_u *)&g_14ab5ceb0 = v19;
                }
            }
            if (v16 < 2) break;
            v16 = v17;
        }
    }
    v22 = *(uint16_u *)&g_14ab5cec0;
    if (v22 != 0) {
        v23 = v22;
        for (;;) {
            v24 = v23 - 1;
            v25 = *(ptr_u *)(*(uint64_u *)&g_14ab5ceb8 + (v23 << 3) - 8);
            if (v25->f0x2e_8 != 1) goto continue_b5;
            if (v25->f0x1c_32 - 4 > 0xfffffffd) goto continue_b5;
            VCALL(v25, 0)(v25, 1);
            v26 = (uint32_t)*(uint16_u *)&g_14ab5cec0 - 1;
            if (v26 > (uint16_t)v24) {
                v27 = (uint16_t)v24;
                do {
                    v28 = *(uint64_u *)&g_14ab5ceb8 + (v27 << 3);
                    *(uint64_u *)v28 = *(uint64_u *)(v28 + 8);
                    v27 = v27 + 1;
                } while (v27 < (uint32_t)v26);
            }
            *(uint16_u *)&g_14ab5cec0 = v26;
        continue_b5:
            if (v23 > 1) {
                v23 = v24;
            } else {
                break;
            }
        }
    }
    v29 = *(uint16_u *)&g_14ab5ced0;
    if (v29 == 0) {
        return;
    }
    v30 = v29;
    for (;;) {
        v31 = v30 - 1;
        v32 = *(ptr_u *)(*(uint64_u *)&g_14ab5cec8 + (v30 << 3) - 8);
        if (v32->f0x2e_8 == 1) {
            if (v32->f0x1c_32 - 4 <= 0xfffffffd) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v32, 224);
                v33 = (uint32_t)*(uint16_u *)&g_14ab5ced0 - 1;
                if (v33 > (uint16_t)v31) {
                    v34 = (uint16_t)v31;
                    do {
                        v35 = *(uint64_u *)&g_14ab5cec8 + (v34 << 3);
                        *(uint64_u *)v35 = *(uint64_u *)(v35 + 8);
                        v34 = v34 + 1;
                    } while (v34 < (uint32_t)v33);
                }
                *(uint16_u *)&g_14ab5ced0 = v33;
            }
        }
        if (v30 < 2) break;
        v30 = v31;
    }
    return;
}
