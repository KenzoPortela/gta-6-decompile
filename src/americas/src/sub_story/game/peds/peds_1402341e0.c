#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402341e0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_1402341e0(struct s_1402341e0_0 *a1, uint64_t a2, uint16_t a3)
{
    uint16_t v1, v4, v11, v12, v19, v21;
    void *v2, *v8, *v10, *v15, *v20, *v23, *v25, *v30, *v32, *v35, *v37;
    struct s_1402341e0_33 *v3;
    struct s_1402341e0_36 *v5, *v13;
    uint64_t v6, v9, v16, v17, v18, v22, v28, v33, v38;
    uint32_t v7, v14, v24, v26, v27, v29, v31, v34, v36;

    v1 = a1->f0x46_16;
    v2 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4));
    v3 = (struct s_1402341e0_33 *)VCALL(v2, 92)(v2);
    if (v3 == NULL) {
        v4 = a2;
    } else {
        if ((v3->f0x1c_8 & 8) != 0) {
            v3 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v3->f0x38_64 + 168) + 128);
        }
        v4 = v3->f0x10_16;
    }
    v5 = (struct s_1402341e0_36 *)a1->f0x30_64;
    v6 = v5->f0x8_64;
    v7 = v5->f0x4_32;
    if (v7 != 0) {
        v8 = (void *)v6;
        v9 = (uint64_t)v7 << 2;
        do {
            if (*(uint16_u *)v8 != v4) goto continue_14023425b;
            v6 = ((fn_t)*(uint64_u *)&g_14a95de50)(&g_14a95de38, 0xf29d60d8, 1);
            if ((uint8_t)v6 == 0) goto L_b18;
            v10 = v8 + 2;
            v11 = *(uint16_u *)v10;
            if (v11 < a1->f0x44_16) {
                v6 = v11;
                goto L_b18;
            }
            *(uint16_u *)v10 = a3;
            v12 = a1->f0x48_16;
            a1->f0x48_16 = v12 - 1;
            if (v12 == 1) {
                v6 = v11;
                goto L_b18;
            }
            v13 = (struct s_1402341e0_36 *)a1->f0x30_64;
            v14 = v13->f0x4_32;
            if (v14 == 0) {
                v6 = v11;
                goto L_b18;
            }
            v15 = (void *)v13->f0x8_64;
            v16 = (uint64_t)v14 << 2;
            v17 = 0;
            for (;;) {
                v18 = (uint64_t)v15 + v17 + 2;
                v19 = *(uint16_u *)v18;
                if (v19 > v11) {
                    *(uint16_u *)v18 = (uint32_t)v19 - 1;
                }
                v17 = v17 + 4;
                if (v16 == v17) {
                    v6 = v11;
                    goto L_b18;
                }
            }
        continue_14023425b:
            v8 = v8 + 4;
            v9 = v9 - 4;
        } while (v9 != 0);
    }
    v5->f0x4_32 = v7 + 1;
    if (v6 != 0) {
        v20 = (void *)(v6 + ((uint64_t)v7 << 2));
        *(uint16_u *)v20 = v4;
        *(uint16_u *)(v20 + 2) = a3;
    }
L_b18:
    v21 = v1 - 1;
    if (v21 == a3) {
        return v6;
    }
    v22 = *(uint64_u *)(a1->f0x38_64 + 72) + ((uint32_t)v21 << 6);
    v23 = (void *)(v22 + 32);
    v24 = *(uint32_u *)v23;
    v25 = (void *)(v22 + 36);
    v26 = *(uint32_u *)v25;
    v27 = v26 + 1;
    if (v24 >= v27) {
        v28 = v26;
        v29 = v24;
    } else {
        v30 = (void *)sub_144d9c140(2, (uint64_t)v27 << 1);
        v31 = *(uint32_u *)v25;
        if (__builtin_expect(!!(v31 != 0), 1)) {
            memcpy(v30, *(uint64_u *)(v22 + 40), (uint64_t)v31 << 1);
        }
        v32 = (void *)(v22 + 40);
        v33 = *(uint64_u *)v32;
        if (v33 != 0) {
            sub_144d9c130(v33);
        }
        *(ptr_u *)v32 = v30;
        *(uint32_u *)v23 = v27;
        v28 = *(uint32_u *)v25;
        v29 = v27;
    }
    if (__builtin_expect(!!((uint32_t)v28 == v29), 0)) {
        v34 = (v29 > 1 ? v29 >> 1 : 1) + v29;
        v35 = (void *)sub_144d9c140(2, (uint64_t)v34 << 1);
        v36 = *(uint32_u *)v25;
        if (__builtin_expect(!!(v36 != 0), 0)) {
            memcpy(v35, *(uint64_u *)(v22 + 40), (uint64_t)v36 << 1);
        }
        v37 = (void *)(v22 + 40);
        v38 = *(uint64_u *)v37;
        if (__builtin_expect(!!(v38 != 0), 0)) {
            sub_144d9c130(v38);
        }
        *(ptr_u *)v37 = v35;
        *(uint32_u *)v23 = v34;
        v28 = *(uint32_u *)v25;
    } else {
        v35 = *(ptr_u *)(v22 + 40);
    }
    *(uint32_u *)v25 = v28 + 1;
    v6 = (uint32_t)v28;
    *(uint16_u *)(v35 + (v6 << 1)) = a3;
    return v6;
}
