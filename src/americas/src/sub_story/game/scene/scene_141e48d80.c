#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141e48d80.h"
#include "americas/src/sub_story/game/script/script_1428c14a0.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_141e48d80(uint32_t a1)
{
    void *v1, *v8, *v9, *v11, *v12, *v13, *v23, *v24, *v25, *v30, *v34, *v35, *v37, *v39, *v40, *v41,
        *v42, *v44;
    uint32_t v2, v3, v14, v15, v16, v17, v21, v26, v27, v29, v33;
    uint64_t v4, v5, v6, v7, v10, v18, v19, v22, v28, v31, v32, v36, v38, v43;
    uint128_t v20;
    uint64_t local_a0;
    uint64_t local_98;

    v1 = *(ptr_u *)&g_14a1efc20;
    v2 = *(uint32_u *)&g_14a1efc18;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 400;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_14a1efc20 = v5;
    *(uint32_u *)&g_14a1efc18 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 400;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v7 = (uint64_t)v2 * 400 + (uint64_t)v1;
    v8 = v1;
    do {
        v9 = v8 + 16;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b13;
            v12 = v9 + v10 * 24;
            v13 = v12 + 8;
            v14 = *(uint32_u *)v12 & 0x3fffff;
            v15 = *(uint32_u *)&g_14a1efc18;
            v16 = v14 == 0x3fffff ? 0xffffffff : v14;
            v17 = (v15 - 1) & (v16 >> 7);
            v18 = v15;
            do {
                v19 = *(uint64_u *)&g_14a1efc20 + (uint64_t)v17 * 400;
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                if (v21 == 0) goto continue_b12;
                v22 = ctz32(v21);
                *(uint8_t *)(v19 + v22) = (uint8_t)v16 & 0x7f;
                v23 = (void *)(v19 + v22 * 24);
                *(uint32_u *)(v23 + 16) = *(uint32_u *)v12;
                v24 = v23 + 24;
                *(uint128_u *)v24 = 0;
                v25 = v12 + 12;
                v26 = *(uint32_u *)v25;
                v27 = *(uint32_u *)v13;
                if ((((v27 & 0xfffffff) == 0) & (v26 != 0)) == 1) {
                    local_a0 = (uint64_t)v24;
                    v28 = sub_145503b80(v26, 87);
                    sub_1428c14a0(v24, (uint32_t)v28);
                    v29 = *(uint32_u *)v24;
                    if (v29 != 0) {
                        v30 = *(ptr_u *)(v23 + 32);
                        v31 = (uint64_t)v29 * 528;
                        v32 = 0;
                        do {
                            *(uint64_u *)(v30 + v32) = 0x8080808080808080;
                            *(uint64_u *)(v30 + v32 + 8) = 0x8080808080808080;
                            v32 = v32 + 528;
                        } while (v31 != v32);
                    }
                    sub_143104c30(v24, v13);
                    v33 = *(uint32_u *)v13;
                    *(uint8_t *)v11 = 128;
                    v34 = v12 + 16;
                    v35 = *(ptr_u *)v34;
                    if (v33 != 0) {
                        v36 = (uint64_t)v33 * 528 + (uint64_t)v35;
                        v37 = v35 + 40;
                        do {
                            v38 = 0;
                            v39 = v37;
                            for (;;) {
                                v40 = v35 + v38;
                                if (sub_overflow_s8(0, *(uint8_t *)v40)) goto continue_b31;
                                *(uint8_t *)v40 = 128;
                                *(uint32_u *)(v39 - 12) = 0;
                                v41 = v39 - 8;
                                v42 = *(ptr_u *)v41;
                                if (v39 != v42 && v42 != NULL) {
                                    sub_144d9c130(v42);
                                }
                                *(uint32_u *)(v39 - 16) = 1;
                                *(uint64_u *)v41 = 0;
                            continue_b31:
                                v39 = v39 + 32;
                                local_98 = (uint64_t)v39;
                                v43 = v38 + 1;
                                local_a0 = v43;
                                if (v38 != 15) {
                                    v38 = v43;
                                } else {
                                    break;
                                }
                            }
                            v35 = v35 + 528;
                            v37 = v37 + 528;
                        } while ((uint64_t)v35 != v36);
                        v35 = *(ptr_u *)v34;
                    }
                    *(uint32_u *)v25 = 0;
                    if (v35 != NULL) {
                        sub_144d9c130(v35);
                    }
                } else {
                    *(uint32_u *)v24 = v27;
                    *(uint32_u *)(v23 + 28) = v26;
                    v44 = v23 + 32;
                    *(uint64_u *)v44 = 0;
                    *(uint64_u *)v44 = *(uint64_u *)(v12 + 16);
                    *(uint8_t *)v11 = 128;
                    *(uint32_u *)v25 = 0;
                }
                *(uint32_u *)v13 = 0;
                *(uint64_u *)(v12 + 16) = 0;
                v18 = *(uint32_u *)&g_14a1efc18;
            continue_b12:
                v17 = (v17 + 1) & (uint32_t)(v18 - 1);
            } while ((uint16_t)v21 == 0);
        continue_b13:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = v8 + 400;
    } while ((uint64_t)v8 != v7);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
