#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14124ac90.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_1431c2d20.h"
#include "americas/src/sub_story/game/audio/audio_1452672b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fff40.h"

void sub_14124ac90(struct s_14124aca0_0 *a1, uint32_t a2, int8_t a3)
{
    sub_14124aca0(a1, (uint32_t)a3, a2); return;
}

void sub_14124aca0(struct s_14124aca0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t r9;
    uint64_t v1, v2, v22;
    struct s_145300410_0 *v3;
    struct s_14124aca0_33 *v4;
    void *v5, *v13, *v14;
    uint32_t v6, v8, v9, v10, v11, v15, v17, v18, v24, v26, v27, v28, v29, v31, v33, v34, v36;
    bool v7, v12, v16, v19, v25, v30, v32, v37;
    struct s_145300410_0 *v20;
    uint8_t v21, v35;
    struct s_14124aca0_32 *v23;
    uint32_t local_3c;

    if (__builtin_expect(!!((uint32_t)a3 != -1), 0)) {
        v1 = (uint32_t)a3;
        v2 = v1 * 80 + *(uint64_u *)a1->f0x88_64;
        if (__builtin_expect(!!(a2 != -1), 0)) {
            v3 = *(ptr_u *)(v2 + 32);
            if (v3 != NULL) {
                v4 = (struct s_14124aca0_33 *)sub_145300410(v3, a2);
                if (v4 != NULL) {
                    v5 = (void *)(v2 + 62);
                    if (((uint32_t)*(uint8_t *)v5 >> (a2 & 0x1f)) & 1) {
                        return;
                    }
                    v6 = atomic_cas32((uint64_t)&a1->f0x19c_32, 0, 1);
                    v7 = v6 == 0;
                    v8 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
                    if ((uint32_t)(v7 ? 0 : (uint64_t)v6) == 1) {
                        v9 = 8;
                        do {
                            local_3c = 0;
                            v10 = 0;
                            for (;;) {
                                if (v10 >= v9) break;
                                v10 = v10 + 1;
                                local_3c = v10;
                            }
                            v11 = atomic_cas32((uint64_t)&a1->f0x19c_32, 0, 1);
                            v12 = v11 == 0;
                            v9 = shl32(v9, (uint8_t)(v9 < 1024));
                        } while ((uint32_t)(v12 ? 0 : (uint64_t)v11) == 1);
                    }
                    if ((v8 & *(uint8_t *)v5) != 0) {
                        v13 = (void *)a1 + 412;
                        *(uint32_u *)v13 = 0;
                        return;
                    }
                    v4->f0x28_64 = VCALL(a1, 16)(a1, a2, v1);
                    *(uint8_t *)v5 = *(uint8_t *)v5 | (uint8_t)v8;
                    v13 = (void *)a1 + 412;
                    *(uint32_u *)v13 = 0;
                    return;
                }
                a3 = v1;
            }
        }
        v14 = (void *)(v2 + 62);
        if ((*(uint8_t *)v14 & 0x40) != 0) {
            return;
        }
        v15 = atomic_cas32((uint64_t)&a1->f0x19c_32, 0, 1);
        v16 = v15 == 0;
        if (__builtin_expect(!!((uint32_t)(v16 ? 0 : (uint64_t)v15) == 1), 0)) {
            v1 = 8;
            for (;;) {
                local_3c = 0;
                v17 = 0;
                for (;;) {
                    if (v17 >= (uint32_t)v1) break;
                    v17 = v17 + 1;
                    local_3c = v17;
                }
                v18 = atomic_cas32((uint64_t)&a1->f0x19c_32, 0, 1);
                v19 = v18 == 0;
                v1 = shl32((uint32_t)v1, (uint8_t)((uint32_t)v1 < 1024));
                if ((uint32_t)(v19 ? 0 : (uint64_t)v18) != 1) break;
            }
        }
        if ((*(uint8_t *)v14 & 0x40) != 0) {
            v13 = (void *)a1 + 412;
        } else {
            *(uint64_u *)(v2 + 64) = VCALL(a1, 16)(a1, 0xffffffff, a3, v1);
            *(uint8_t *)v14 = *(uint8_t *)v14 | 0x40;
            v13 = (void *)a1 + 412;
        }
    } else {
        v20 = (struct s_145300410_0 *)a1->f0x60_64;
        v21 = (v20 != NULL) & (a2 != -1);
        v22 = (r9 & 0xffffffffffffff00) | v21;
        if (__builtin_expect(!!(v21 == 1), 0)) {
            v23 = (struct s_14124aca0_32 *)sub_1452672b0(v20, a2);
            if (v23 != NULL) {
                if (((uint32_t)a1->f0x18c_8 >> (a2 & 0x1f)) & 1) {
                    return;
                }
                v24 = atomic_cas32((uint64_t)&a1->f0x19c_32, 0, 1);
                v25 = v24 == 0;
                v26 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
                if ((uint32_t)(v25 ? 0 : (uint64_t)v24) == 1) {
                    v27 = 8;
                    for (;;) {
                        local_3c = 0;
                        v28 = 0;
                        for (;;) {
                            if (v28 >= v27) break;
                            v28 = v28 + 1;
                            local_3c = v28;
                        }
                        v29 = atomic_cas32((uint64_t)&a1->f0x19c_32, 0, 1);
                        v30 = v29 == 0;
                        v27 = shl32(v27, (uint8_t)(v27 < 1024));
                        if ((uint32_t)(v30 ? 0 : (uint64_t)v29) != 1) {
                            v22 = 1;
                            break;
                        }
                    }
                }
                if ((v26 & a1->f0x18c_8) != 0) {
                    v13 = (void *)a1 + 412;
                    *(uint32_u *)v13 = 0;
                    return;
                }
                v23->f0x28_64 = VCALL(a1, 16)(a1, a2, 0xffffffff, v22);
                a1->f0x18c_8 = a1->f0x18c_8 | (uint8_t)v26;
                v13 = (void *)a1 + 412;
                *(uint32_u *)v13 = 0;
                return;
            }
        }
        if (__builtin_expect(!!((a1->f0x18c_8 & 0x40) != 0), 1)) {
            return;
        }
        v31 = atomic_cas32((uint64_t)&a1->f0x19c_32, 0, 1);
        v32 = v31 == 0;
        if ((uint32_t)(v32 ? 0 : (uint64_t)v31) == 1) {
            v33 = 8;
            for (;;) {
                local_3c = 0;
                v34 = 0;
                for (;;) {
                    if (v34 >= v33) break;
                    v34 = v34 + 1;
                    local_3c = v34;
                }
                v35 = v33 < 1024;
                v22 = (v22 & 0xffffffffffffff00) | v35;
                v36 = atomic_cas32((uint64_t)&a1->f0x19c_32, 0, 1);
                v37 = v36 == 0;
                v33 = shl32(v33, v35);
                if ((uint32_t)(v37 ? 0 : (uint64_t)v36) != 1) break;
            }
        }
        if ((a1->f0x18c_8 & 0x40) != 0) {
            v13 = (void *)a1 + 412;
        } else {
            a1->f0x1a0_64 = VCALL(a1, 16)(a1, 0xffffffff, 0xffffffff, v22);
            a1->f0x18c_8 = a1->f0x18c_8 | 0x40;
            v13 = (void *)a1 + 412;
        }
    }
    *(uint32_u *)v13 = 0;
    return;
}
