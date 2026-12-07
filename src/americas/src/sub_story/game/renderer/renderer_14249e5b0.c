#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14249e5b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141cd9a70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14249e5b0(void)
{
    void *v1, *v4, *v6, *v7, *v8, *v9, *v10, *v13, *v15, *v16, *v17, *v18, *v19, *v22, *v24, *v25, *v26,
        *v27, *v28, *v29, *v33, *v34, *v36;
    uint32_t v2, v11, v20, v30;
    uint64_t v3, v5, v12, v14, v21, v23, v31, v32, v35, v37;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(ptr_u *)&g_1476139d8;
    v2 = *(uint32_u *)&g_1476139d0;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 400 + (uint64_t)v1;
        local_90 = v3;
        do {
            v4 = v1 + 16;
            local_98 = (uint64_t)v1;
            local_88 = (uint64_t)v4;
            v5 = 0;
            do {
                v6 = v1 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b35;
                *(uint8_t *)v6 = 128;
                v7 = v4 + v5 * 24;
                v8 = v7 + 16;
                v9 = *(ptr_u *)v8;
                v10 = v7 + 8;
                v11 = *(uint32_u *)v10;
                if (v11 != 0) {
                    local_70 = v5;
                    local_78 = (uint64_t)v7;
                    v12 = (uint64_t)v11 * 400 + (uint64_t)v9;
                    local_80 = v12;
                    do {
                        v13 = v9 + 16;
                        local_60 = (uint64_t)v9;
                        local_68 = (uint64_t)v13;
                        v14 = 0;
                        do {
                            v15 = v9 + v14;
                            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b29;
                            *(uint8_t *)v15 = 128;
                            local_58 = v14;
                            v16 = v13 + v14 * 24;
                            v17 = v16 + 16;
                            v18 = *(ptr_u *)v17;
                            v19 = v16 + 8;
                            v20 = *(uint32_u *)v19;
                            if (v20 != 0) {
                                v21 = (uint64_t)v20 * 1424 + (uint64_t)v18;
                                local_50 = v21;
                                do {
                                    v22 = v18 + 16;
                                    local_48 = (uint64_t)v22;
                                    v23 = 0;
                                    do {
                                        v24 = v18 + v23;
                                        if (sub_overflow_s8(0, *(uint8_t *)v24)) goto continue_b23;
                                        *(uint8_t *)v24 = 128;
                                        v25 = v22 + v23 * 88;
                                        v26 = v25 + 72;
                                        v27 = v25 + 80;
                                        v28 = *(ptr_u *)v27;
                                        v29 = v25 + 76;
                                        v30 = *(uint32_u *)v29;
                                        if (v30 != 0) {
                                            v31 = (uint64_t)v30 * 56;
                                            v32 = 0;
                                            do {
                                                v33 = v28 + v32;
                                                *(uint32_u *)(v33 + 28) = 0;
                                                v34 = v33 + 32;
                                                v35 = *(uint64_u *)v34;
                                                if (v35 != 0) {
                                                    sub_144d9c130(v35);
                                                }
                                                *(uint32_u *)(v33 + 24) = 0;
                                                *(uint64_u *)v34 = 0;
                                                *(uint32_u *)(v33 + 12) = 0;
                                                v36 = v33 + 16;
                                                v37 = *(uint64_u *)v36;
                                                if (v37 != 0) {
                                                    sub_144d9c130(v37);
                                                }
                                                *(uint32_u *)(v33 + 8) = 0;
                                                *(uint64_u *)v36 = 0;
                                                v32 = v32 + 56;
                                            } while (v31 != v32);
                                            v28 = *(ptr_u *)v27;
                                        }
                                        *(uint32_u *)v29 = 0;
                                        if (v28 != NULL) {
                                            sub_144d9c130(v28);
                                        }
                                        *(uint32_u *)v26 = 0;
                                        *(uint64_u *)v27 = 0;
                                    continue_b23:
                                        v23 = v23 + 1;
                                    } while (v23 != 16);
                                    v18 = v18 + 1424;
                                } while ((uint64_t)v18 != v21);
                                v18 = *(ptr_u *)v17;
                            }
                            *(uint32_u *)(v16 + 12) = 0;
                            if (v18 != NULL) {
                                sub_144d9c130(v18);
                            }
                            *(uint32_u *)v19 = 0;
                            *(uint64_u *)v17 = 0;
                        continue_b29:
                            v14 = v14 + 1;
                        } while (v14 != 16);
                        v9 = v9 + 400;
                    } while ((uint64_t)v9 != v12);
                    v9 = *(ptr_u *)v8;
                }
                *(uint32_u *)(v7 + 12) = 0;
                if (v9 != NULL) {
                    sub_144d9c130(v9);
                }
                *(uint32_u *)v10 = 0;
                *(uint64_u *)v8 = 0;
            continue_b35:
                v5 = v5 + 1;
            } while (v5 != 16);
            v1 = v1 + 400;
        } while ((uint64_t)v1 != v3);
        v1 = *(ptr_u *)&g_1476139d8;
    }
    *(uint32_u *)&g_1476139d4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1476139d0 = 0;
    *(uint64_u *)&g_1476139d8 = 0;
    return;
}
