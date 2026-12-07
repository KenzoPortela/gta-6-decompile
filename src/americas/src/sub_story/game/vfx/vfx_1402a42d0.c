#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a42d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/physics/physics_140056f60.h"
#include "americas/src/sub_story/game/system/system_142474970.h"
#include "americas/src/sub_story/game/system/system_144da9930.h"
#include "americas/src/sub_story/game/task/ai_1450bb280.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ac400.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ac580.h"

void sub_1402a42d0(struct s_1402a42d0_0 *a1)
{
    uint64_t rax;
    uint64_t v1, v24, v25, v29, v30, v39, v40, v42;
    struct s_1402a42d0_32 *v2;
    uint32_t v3, v6, v7, v8, v14, v16, v28, v34, v36, v37, v38, v41;
    void *v4;
    struct s_1402a42d0_33 *v5;
    uint8_t v9, v10, v11, v12, v35;
    int64_t v13, v15, v17, v19, v20, v21, v31, v33;
    bool v18, v22, v32;
    struct s_1424749d0_1 *v23;
    v256_t v26, v27;
    uint8_t local_59;
    uint8_t local_58[24];

    v1 = (rax & 0xffffffffffffff00) | *(uint8_t *)&g_1475e6ee8;
    *(uint64_u *)&local_58[16] = v1;
    *(uint8_t *)&g_1475e6ee8 = (uint32_t)v1 + 1;
    v2 = (struct s_1402a42d0_32 *)a1->f0x28_64;
    if (v2 != NULL) {
        v3 = *(uint64_u *)&g_1475e6ef8;
        v4 = *(ptr_u *)&g_1475e6ef0;
        do {
            *(uint8_t *)v4 = (uint8_t)((v2->f0x50_32 - v3) >> 3);
            v4 = v4 + 1;
            v2 = (struct s_1402a42d0_32 *)v2->f0x28_64;
        } while (v2 != NULL);
        *(ptr_u *)&g_1475e6ef0 = v4;
    }
    v5 = (struct s_1402a42d0_33 *)a1->f0x58_64;
    if (v5 == NULL) {
        v6 = *(uint32_u *)&g_1475e5ed4;
        v7 = *(uint32_u *)&g_1475e5ed0;
        v8 = v6 - v7 + ((uint32_t)(v6 < v7) << 8);
        v9 = v8 > 31;
    } else {
        *(ptr_u *)&local_58[8] = a1;
        v10 = 0;
        do {
            v11 = v5->f0x1_8;
            v12 = v5->f0x0_8;
            local_59 = v11;
            if (((~v10 | v11) & 1) == 0) {
                sub_1450bb280(&g_1475e0e98, local_58);
            }
            if (*(uint8_t *)&local_58[16] == 0) {
                sub_142474f80(v5->f0x50_64);
            }
            v13 = *(uint64_u *)&g_1475e5ed8;
            for (;;) {
                if (v13 >= 4294967296) goto continue_1402a439a;
                sub_1450bb280(&g_1475e0e98, local_58);
                v14 = ((uint32_t)*(uint64_u *)&g_1475e5ed8 >> 7) & 0xffffff;
                if (v14 != 0) {
                    v15 = *(uint64_u *)&g_1475e5ed8;
                    v16 = v14;
                    for (;;) {
                        if (v15 < 4294967296) {
                            pause();
                            v15 = *(uint64_u *)&g_1475e5ed8;
                        } else {
                            v17 = atomic_cas64((uint64_t)&g_1475e5ed8, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                            v18 = v15 == v17;
                            v19 = v18 ? v15 : v17;
                            if (v15 == v19) goto L_b26;
                            v15 = v19;
                        }
                        if (v16 == 1) break;
                        v16 = v16 - 1;
                    }
                }
                v20 = *(uint64_u *)&g_1475e5ed8;
                do {
                    *(uint64_u *)local_58 = v20;
                    for (; v20 <= 4294967295; v20 = *(uint64_u *)local_58) {
                        if ((uint8_t)sub_140006180(&g_1475e5ed8, 1, local_58) != 0) goto L_b26;
                    }
                    v21 = atomic_cas64((uint64_t)&g_1475e5ed8, (uint64_t)v20, (uint64_t)(v20 + -4294967296));
                    v22 = v20 == v21;
                    v20 = v22 ? v20 : v21;
                } while (*(uint64_u *)local_58 != (uint64_t)v20);
            L_b26:
                v23 = (struct s_1424749d0_1 *)v5->f0x60_64;
                v24 = sub_1455ac580(0, v23);
                v25 = *(uint64_u *)&g_1475e0ec8 & 0xffffffffffffff;
                sub_1424749d0(0, v23, v5->f0x68_64, v25);
                v26 = *(v256_u *)v5;
                v27 = *(v256_u *)((void *)v5 + 32);
                v28 = *(uint32_u *)&g_1475e5ed4;
                v29 = (uint64_t)v28 * 80;
                *(v256_u *)(g_1475e0f00 + v29) = *(v256_u *)((void *)v5 + 48);
                v30 = v29 + (uint64_t)g_1475e0ef0;
                *(v256_u *)v30 = v27;
                *(v256_u *)(g_1475e0ed0 + v29) = v26;
                if (v12 != 1) {
                    if (v12 != 0) break;
                    *(uint64_u *)v30 = v25;
                }
                *(uint8_t *)(g_1475e0ef8 + v29) = v24;
                break;
            continue_1402a439a:
                v31 = atomic_cas64((uint64_t)&g_1475e5ed8, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                v32 = v13 == v31;
                v33 = v32 ? v13 : v31;
                if (v13 == v33) goto L_b26;
                v13 = v33;
            }
            v34 = v28 + 1;
            *(uint32_u *)&g_1475e5ed4 = v34 > 255 ? 0 : v34;
            *(uint8_t *)&g_1475e5ee0 = 1;
            sub_144da9930(v5->f0x58_64);
            v35 = local_59;
            v5 = (struct s_1402a42d0_33 *)v5->f0x70_64;
            v10 = v35;
        } while (v5 != NULL);
        a1 = *(ptr_u *)&local_58[8];
        if ((v35 & 1) != 0) {
            v9 = 1;
        } else {
            v36 = *(uint32_u *)&g_1475e5ed4;
            v37 = *(uint32_u *)&g_1475e5ed0;
            v38 = v36 - v37 + ((uint32_t)(v36 < v37) << 8);
            v9 = v38 > 31;
        }
    }
    v39 = a1->f0x18_64;
    if (v39 != 0) {
        v40 = a1->f0x20_64;
        v41 = *(uint32_u *)&g_1475e5ee4;
        if (v41 >= 256) {
            sub_1450bb280(&g_1475e0e98, local_58);
            ((fn_t)v39)(v40);
            goto L_b39;
        }
        v42 = (uint64_t)v41 << 3;
        *(uint64_u *)(g_1475e5ee8 + v42) = v39;
        *(uint64_u *)(g_1475e66e8 + v42) = v40;
        *(uint32_u *)&g_1475e5ee4 = v41 + 1;
    }
    if (v9 != 0) {
        sub_1450bb280(&g_1475e0e98, local_58);
    }
L_b39:
    sub_1455ac400(a1->f0x0_64, a1->f0x8_64);
    *(uint8_t *)&g_1475e6ee8 = *(uint8_t *)&g_1475e6ee8 - 1;
    return;
}
