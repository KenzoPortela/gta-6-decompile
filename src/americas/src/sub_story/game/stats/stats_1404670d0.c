#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404670d0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"

void sub_1404670d0(struct s_1404670d0_0 *a1, struct s_1404670d0_1 *a2, uint16_t a3, struct s_1404670d0_3 *a4)
{
    uint32_t v1, v2, v3, v10, v14, v21, v25, v32, v36;
    void *v4, *v11, *v16, *v17, *v22, *v27, *v28, *v33, *v38, *v39;
    uint64_t v5, v6, v8, v9, v12, v13, v15, v19, v20, v23, v24, v26, v30, v31, v34, v35, v37;
    uint16_t v7, v18, v29;

    v1 = a2->f0x4_32;
    if (v1 == a2->f0x0_32) {
        v2 = v1;
    } else {
        v3 = v1 + 1;
        a2->f0x4_32 = v3;
        *(uint16_u *)((void *)a2 + ((uint64_t)v1 << 1) + 8) = a3;
        v2 = v3;
    }
    if (v2 == 0) {
        return;
    }
    v4 = (void *)a2 + 8;
    v5 = 0;
    do {
        v6 = a1->f0x88_64 + ((uint32_t)*(uint16_u *)(v4 + (v5 << 1)) << 4);
        if ((*(uint8_t *)(v6 + 3) & 7) != 0) goto continue_b48;
        v7 = *(uint16_u *)(v6 + 10);
        if (v7 != 0xffff) {
            v8 = VCALL(a1, 29)(a1, v7);
            v9 = VCALL(a1, 10)(a1, (uint32_t)v8);
            v10 = a4->f0x4_32;
            if (v10 != 0) {
                v11 = (void *)a4->f0x8_64;
                v12 = (uint64_t)v10 << 3;
                v13 = 0;
                while (*(uint64_u *)(v11 + v13) != (uint16_t)v9) {
                    v13 = v13 + 8;
                    if (v12 == v13) goto L_b19;
                }
                v14 = a2->f0x4_32;
                v15 = (uint64_t)v14 << 1;
                v16 = v4 + v15;
                if (v14 == 0) {
                    v17 = v4;
                } else {
                    v17 = v4;
                    while (*(uint16_u *)v17 != v7) {
                        if (v15 == 2) {
                            v17 = v16;
                            break;
                        }
                        v17 = v17 + 2;
                        v15 = v15 - 2;
                    }
                }
                if (v17 == v16 && v14 != a2->f0x0_32) {
                    a2->f0x4_32 = v14 + 1;
                    *(uint16_u *)v16 = v7;
                }
            }
        }
    L_b19:
        v18 = *(uint16_u *)(v6 + 12);
        if (v18 != 0xffff) {
            v19 = VCALL(a1, 29)(a1, v18);
            v20 = VCALL(a1, 10)(a1, (uint32_t)v19);
            v21 = a4->f0x4_32;
            if (v21 != 0) {
                v22 = (void *)a4->f0x8_64;
                v23 = (uint64_t)v21 << 3;
                v24 = 0;
                while (*(uint64_u *)(v22 + v24) != (uint16_t)v20) {
                    v24 = v24 + 8;
                    if (v23 == v24) goto L_b33;
                }
                v25 = a2->f0x4_32;
                v26 = (uint64_t)v25 << 1;
                v27 = v4 + v26;
                if (v25 == 0) {
                    v28 = v4;
                } else {
                    v28 = v4;
                    while (*(uint16_u *)v28 != v18) {
                        if (v26 == 2) {
                            v28 = v27;
                            break;
                        }
                        v28 = v28 + 2;
                        v26 = v26 - 2;
                    }
                }
                if (v28 == v27 && v25 != a2->f0x0_32) {
                    a2->f0x4_32 = v25 + 1;
                    *(uint16_u *)v27 = v18;
                }
            }
        }
    L_b33:
        v29 = *(uint16_u *)(v6 + 14);
        if (v29 != 0xffff) {
            v30 = VCALL(a1, 29)(a1, v29);
            v31 = VCALL(a1, 10)(a1, (uint32_t)v30);
            v32 = a4->f0x4_32;
            if (v32 != 0) {
                v33 = (void *)a4->f0x8_64;
                v34 = (uint64_t)v32 << 3;
                v35 = 0;
                while (*(uint64_u *)(v33 + v35) != (uint16_t)v31) {
                    v35 = v35 + 8;
                    if (v34 == v35) goto L_b47;
                }
                v36 = a2->f0x4_32;
                v37 = (uint64_t)v36 << 1;
                v38 = v4 + v37;
                if (v36 == 0) {
                    v39 = v4;
                } else {
                    v39 = v4;
                    while (*(uint16_u *)v39 != v29) {
                        if (v37 == 2) {
                            v39 = v38;
                            break;
                        }
                        v39 = v39 + 2;
                        v37 = v37 - 2;
                    }
                }
                if (v39 == v38 && v36 != a2->f0x0_32) {
                    a2->f0x4_32 = v36 + 1;
                    *(uint16_u *)v38 = v29;
                }
            }
        }
    L_b47:
        v2 = a2->f0x4_32;
    continue_b48:
        v5 = v5 + 1;
    } while (v5 < v2);
    return;
}
