#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d8db0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f7c0.h"

void sub_1425d8db0(uint64_t a1, void *a2, void *a3)
{
    void *v1, *v4, *v5, *v7, *v9, *v12, *v13, *v15, *v18, *v19, *v21, *v23, *v24, *v25, *v26, *v28, *v29,
        *v31, *v32, *v35, *v36, *v37, *v40, *v43, *v45;
    uint64_t v2, v3, v6, v8, v10, v11, v14, v20, v22, v27, v30, v33, v34, v38, v39, v41, v42;
    struct s_1425d8db0_32 *v16;
    struct s_1425d8db0_33 *v17;
    struct s_1425d8db0_36 *v44;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint8_t local_158[280];

    v1 = a3 - 280;
    local_160 = a1;
    local_170 = (uint64_t)a3;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 3) * -5797548137451573365) >> 1) * 280;
    v4 = a2 + v3;
    if (!((int64_t)v2 < 11201)) {
        v10 = ((v2 >> 3) * 0xaf8af8af8af8af8b + 1) >> 3;
        v11 = v10 * 280;
        v12 = a2 + v11;
        v13 = a2 + v10 * 560;
        local_168 = (uint64_t)v12;
        v14 = *(uint64_u *)(v12 + 264);
        v15 = a2 + 264;
        if (v14 < *(uint64_u *)v15) {
            v16 = (struct s_1425d8db0_32 *)local_168;
            memcpy(local_158, v16, 280);
            memcpy(v16, a2, 280);
            memcpy(a2, local_158, 280);
            v14 = v16->f0x108_64;
        }
        if (*(uint64_u *)(v13 + 264) < v14) {
            memcpy(local_158, v13, 280);
            v17 = (struct s_1425d8db0_33 *)local_168;
            memcpy(v13, v17, 280);
            memcpy(v17, local_158, 280);
            if (v17->f0x108_64 < *(uint64_u *)v15) {
                v18 = (void *)local_168;
                memcpy(local_158, v18, 280);
                memcpy(v18, a2, 280);
                memcpy(a2, local_158, 280);
            }
        }
        v19 = v4 + v11;
        v20 = v10 * 0xfffffffffffffee8;
        v21 = v4 + 264;
        v22 = *(uint64_u *)v21;
        v23 = v4 + v20;
        v24 = v23 + 264;
        if (v22 < *(uint64_u *)v24) {
            memcpy(local_158, v4, 280);
            memcpy(v4, v23, 280);
            memcpy(v23, local_158, 280);
            v22 = *(uint64_u *)v21;
        }
        if (*(uint64_u *)(v19 + 264) < v22) {
            memcpy(local_158, v19, 280);
            memcpy(v19, v4, 280);
            memcpy(v4, local_158, 280);
            if (*(uint64_u *)v21 < *(uint64_u *)v24) {
                memcpy(local_158, v4, 280);
                memcpy(v4, v23, 280);
                memcpy(v23, local_158, 280);
            }
        }
        v25 = v1 + v20;
        v26 = v25 + 264;
        v27 = *(uint64_u *)v26;
        v28 = v1 + v10 * 0xfffffffffffffdd0;
        v29 = v28 + 264;
        if (v27 < *(uint64_u *)v29) {
            memcpy(local_158, v25, 280);
            memcpy(v25, v28, 280);
            memcpy(v28, local_158, 280);
            v27 = *(uint64_u *)v26;
        }
        if (__builtin_expect(!!(*(uint64_u *)(local_170 - 16) < v27), 1)) {
            memcpy(local_158, v1, 280);
            memcpy(v1, v25, 280);
            memcpy(v25, local_158, 280);
            if (*(uint64_u *)v26 < *(uint64_u *)v29) {
                memcpy(local_158, v25, 280);
                memcpy(v25, v28, 280);
                memcpy(v28, local_158, 280);
            }
        }
        v30 = *(uint64_u *)v21;
        if (v30 < *(uint64_u *)(local_168 + 264)) {
            memcpy(local_158, v4, 280);
            v31 = (void *)local_168;
            memcpy(v4, v31, 280);
            memcpy(v31, local_158, 280);
            v30 = *(uint64_u *)v21;
        }
        if (*(uint64_u *)v26 < v30) {
            memcpy(local_158, v25, 280);
            memcpy(v25, v4, 280);
            memcpy(v4, local_158, 280);
            if (*(uint64_u *)v21 < *(uint64_u *)(local_168 + 264)) {
                memcpy(local_158, v4, 280);
                v32 = (void *)local_168;
                memcpy(v4, v32, 280);
                v33 = (uint64_t)local_158;
                memcpy(v32, v33, 280);
            }
        }
    } else {
        v5 = v4 + 264;
        v6 = *(uint64_u *)v5;
        v7 = a2 + 264;
        if (__builtin_expect(!!(v30 < *(uint64_u *)(local_168 + 264)), 0)) {
            memcpy(local_158, v4, 280);
            memcpy(v4, a2, 280);
            memcpy(a2, local_158, 280);
            a3 = (void *)local_170;
            v6 = *(uint64_u *)v5;
        }
        if (__builtin_expect(!!(*(uint64_u *)v26 < v30), 0)) {
            memcpy(local_158, v1, 280);
            memcpy(v1, v4, 280);
            memcpy(v4, local_158, 280);
            if (*(uint64_u *)v5 < *(uint64_u *)v7) {
                memcpy(local_158, v4, 280);
                memcpy(v4, a2, 280);
                v8 = (uint64_t)local_158;
                v9 = a2;
                memcpy(v9, v8, 280);
            }
        }
    }
    while ((uint64_t)v4 > (uint64_t)a2) {
        if (*(uint64_u *)(v4 + 264) != *(uint64_u *)(v4 - 16)) break;
        v4 = v4 - 280;
    }
    v34 = local_170;
    v35 = a2 + 280 + v3;
    while ((uint64_t)v35 < v34) {
        if (*(uint64_u *)(v4 + 264) != *(uint64_u *)(v35 + 264)) break;
        v35 = v35 + 280;
    }
    v36 = v35;
    v37 = v4;
    for (;;) {
        if (__builtin_expect(!!((uint64_t)v35 < v34), 0)) {
            v38 = *(uint64_u *)(v4 + 264);
            v39 = *(uint64_u *)(v35 + 264);
            if (v38 >= v39) {
                if (v38 > v39) goto L_1425d938e;
                if (v35 != v36) {
                    memcpy(local_158, v36, 280);
                    memcpy(v36, v35, 280);
                    memcpy(v35, local_158, 280);
                }
                v36 = v36 + 280;
            }
            v35 = v35 + 280;
            continue;
        }
    L_1425d938e:
        if (__builtin_expect(!!((uint64_t)v37 <= (uint64_t)a2), 1)) {
            v40 = v37;
        } else {
            do {
                v41 = *(uint64_u *)(v4 + 264);
                v40 = v37 - 280;
                v42 = *(uint64_u *)(v37 - 16);
                if (v42 >= v41) {
                    if (v42 > v41) {
                        v40 = v37;
                        goto L_b51;
                    }
                    v43 = v4 - 280;
                    if (v37 == v4) {
                        v4 = v43;
                    } else {
                        memcpy(local_158, v43, 280);
                        memcpy(v43, v40, 280);
                        memcpy(v40, local_158, 280);
                        v4 = v43;
                    }
                }
                v37 = v40;
            } while ((uint64_t)v37 > (uint64_t)a2);
        }
    L_b51:
        if ((uint64_t)v35 == local_170 && v40 == a2) {
            v44 = (struct s_1425d8db0_36 *)local_160;
            v44->f0x0_64 = (uint64_t)v4;
            v44->f0x8_64 = (uint64_t)v36;
            return;
        }
        if (v40 == a2) {
            if (v36 != v35) {
                memcpy(local_158, v4, 280);
                memcpy(v4, v36, 280);
                memcpy(v36, local_158, 280);
            }
            v36 = v36 + 280;
            memcpy(local_158, v4, 280);
            memcpy(v4, v35, 280);
            memcpy(v35, local_158, 280);
            v35 = v35 + 280;
            v34 = local_170;
            v4 = v4 + 280;
            v37 = a2;
        } else {
            v37 = v40 - 280;
            if (__builtin_expect(!!((uint64_t)v35 == local_170), 1)) {
                v45 = v4 - 280;
                if (v40 != v4) {
                    memcpy(local_158, v37, 280);
                    memcpy(v37, v45, 280);
                    memcpy(v45, local_158, 280);
                }
                v36 = v36 - 280;
                memcpy(local_158, v45, 280);
                memcpy(v45, v36, 280);
                memcpy(v36, local_158, 280);
                v34 = local_170;
                v4 = v45;
            } else {
                memcpy(local_158, v35, 280);
                memcpy(v35, v37, 280);
                memcpy(v37, local_158, 280);
                v35 = v35 + 280;
                v34 = local_170;
            }
        }
    }
}
