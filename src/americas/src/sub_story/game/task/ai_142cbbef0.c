#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cbbef0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142cbbef0(uint64_t a1, struct s_142cbbef0_1 *a2)
{
    void *v1, *v4, *v6, *v7, *v8, *v9, *v10, *v13, *v15, *v16, *v17, *v18, *v19, *v20, *v24, *v25;
    uint32_t v2, v11, v21;
    uint64_t v3, v5, v12, v14, v22, v23, v26;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a2->f0x8_64;
    v2 = a2->f0x0_32;
    if (v2 != 0) {
        local_78 = (uint64_t)a2;
        v3 = (uint64_t)v2 * 400 + (uint64_t)v1;
        local_70 = v3;
        do {
            v4 = v1 + 16;
            local_68 = (uint64_t)v1;
            local_60 = (uint64_t)v4;
            v5 = 0;
            do {
                v6 = v1 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b23;
                *(uint8_t *)v6 = 128;
                v7 = v4 + v5 * 24;
                v8 = v7 + 16;
                v9 = *(ptr_u *)v8;
                v10 = v7 + 8;
                v11 = *(uint32_u *)v10;
                if (v11 != 0) {
                    local_58 = (uint64_t)v7;
                    local_50 = v5;
                    v12 = (uint64_t)v11 * 400 + (uint64_t)v9;
                    local_48 = v12;
                    do {
                        v13 = v9 + 16;
                        v14 = 0;
                        do {
                            v15 = v9 + v14;
                            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b17;
                            *(uint8_t *)v15 = 128;
                            v16 = v13 + v14 * 24;
                            v17 = v16 + 8;
                            v18 = v16 + 16;
                            v19 = *(ptr_u *)v18;
                            v20 = v16 + 12;
                            v21 = *(uint32_u *)v20;
                            if (v21 != 0) {
                                v22 = (uint64_t)v21 * 56;
                                v23 = 0;
                                do {
                                    v24 = v19 + v23;
                                    *(uint32_u *)(v24 + 4) = 0;
                                    v25 = v24 + 8;
                                    v26 = *(uint64_u *)v25;
                                    if (v26 != 0) {
                                        sub_144d9c130(v26);
                                    }
                                    *(uint32_u *)v24 = 0;
                                    *(uint64_u *)v25 = 0;
                                    v23 = v23 + 56;
                                } while (v22 != v23);
                                v19 = *(ptr_u *)v18;
                            }
                            *(uint32_u *)v20 = 0;
                            if (v19 != NULL) {
                                sub_144d9c130(v19);
                            }
                            *(uint32_u *)v17 = 0;
                            *(uint64_u *)v18 = 0;
                        continue_b17:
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
            continue_b23:
                v5 = v5 + 1;
            } while (v5 != 16);
            v1 = v1 + 400;
        } while ((uint64_t)v1 != v3);
        v1 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
