#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412dc480.h"
#include "americas/src/sub_story/game/network/network_140d475f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_1412dc480(uint32_t a1)
{
    void *v1, *v8, *v9, *v11, *v12, *v13, *v20, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v35, *v37,
        *v38, *v40, *v41;
    uint32_t v2, v3, v17, v18, v22, v24, v25, v26, v34, v36;
    uint64_t v4, v5, v6, v7, v10, v14, v15, v16, v19, v39, v42, v43, v44;
    uint128_t v21, v23;

    v1 = *(ptr_u *)&g_147129290;
    v2 = *(uint32_u *)&g_147129288;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 1040;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_147129290 = v5;
    *(uint32_u *)&g_147129288 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 1040;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v7 = (uint64_t)v2 * 1040 + (uint64_t)v1;
    v8 = v1;
    do {
        v9 = v8 + 16;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b14;
            v12 = *(ptr_u *)&g_147129290;
            v13 = v9 + (v10 << 6);
            v14 = *(uint64_u *)v13;
            v15 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd;
            v16 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53;
            v17 = (v16 >> 33) ^ v16;
            v18 = *(uint32_u *)&g_147129288 - 1;
            v19 = (v17 >> 7) & v18;
            v20 = v12 + v19 * 1040;
            v21 = *(uint128_t *)v20;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            if (v22 == 0) {
                for (;;) {
                    v19 = ((uint32_t)v19 + 1) & v18;
                    v20 = v12 + v19 * 1040;
                    v23 = *(uint128_t *)v20;
                    v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                    if (v24 != 0) {
                        v25 = v24;
                        break;
                    }
                }
            } else {
                v25 = v22;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(v20 + v26) = (uint8_t)v17 & 0x7f;
            v27 = v20 + (v26 << 6);
            *(uint128_u *)(v27 + 16) = *(uint128_u *)v13;
            v28 = v13 + 16;
            *(uint32_u *)(v27 + 32) = *(uint32_u *)v28;
            v29 = v13 + 8;
            *(uint64_u *)v29 = 0;
            *(uint32_u *)v28 = 0;
            v30 = v13 + 24;
            *(uint64_u *)(v27 + 40) = *(uint64_u *)v30;
            v31 = v13 + 32;
            *(uint32_u *)(v27 + 48) = *(uint32_u *)v31;
            *(uint64_u *)v30 = 0;
            *(uint32_u *)v31 = 0;
            v32 = v27 + 56;
            *(uint128_u *)v32 = 0;
            v33 = v13 + 44;
            v34 = *(uint32_u *)v33;
            v35 = v13 + 40;
            v36 = *(uint32_u *)v35;
            if (__builtin_expect(!!(((v36 != 0) | (v34 == 0)) != 1), 0)) {
                v37 = (void *)sub_144d9c140(8, (uint64_t)v34 << 3);
                v38 = v27 + 64;
                *(ptr_u *)v38 = v37;
                if (v37 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v32 = v34;
                memcpy(v37, *(uint64_u *)(v13 + 48), (uint64_t)*(uint32_u *)v33 << 3);
                v39 = *(uint64_u *)v38;
                *(uint64_u *)v32 = *(uint64_u *)v35;
                *(uint64_u *)v35 = 0;
                if (v39 != 0) {
                    sub_144d9c130(v39);
                }
            } else {
                *(uint32_u *)v32 = v36;
                *(uint32_u *)(v27 + 60) = v34;
            }
            v40 = v27 + 64;
            *(uint64_u *)v40 = 0;
            v41 = v13 + 48;
            *(uint64_u *)v41 = 0;
            *(uint64_u *)v40 = *(uint64_u *)v41;
            *(uint32_u *)v35 = 0;
            *(uint64_u *)(v27 + 72) = *(uint64_u *)(v13 + 56);
            *(uint8_t *)v11 = 128;
            *(uint32_u *)v33 = 0;
            v42 = *(uint64_u *)v41;
            if (v42 != 0) {
                sub_144d9c130(v42);
            }
            *(uint32_u *)v35 = 0;
            *(uint64_u *)v41 = 0;
            if (*(uint16_u *)(v13 + 34) != 0) {
                v43 = *(uint64_u *)v30;
                if (v43 != 0) {
                    sub_144d9c130(v43);
                }
            }
            if (*(uint16_u *)(v13 + 18) == 0) goto continue_b14;
            v44 = *(uint64_u *)v29;
            if (v44 != 0) {
                sub_144d9c130(v44);
            }
        continue_b14:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = v8 + 1040;
    } while ((uint64_t)v8 != v7);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
