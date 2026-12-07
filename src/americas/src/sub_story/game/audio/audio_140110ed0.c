#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140110ed0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/renderer/renderer_144da26c0.h"
#include "americas/src/sub_story/game/scene/scene_144da2990.h"
#include "americas/src/sub_story/game/streaming/streaming_144da6f10.h"
#include "americas/src/sub_story/game/physics/physics_144e48ed0.h"

int32_t sub_140110ed0(struct s_140110ed0_0 *a1, struct s_140110ed0_1 *a2, void *a3)
{
    uint64_t r12;
    void *v1, *v4, *v10, *v13, *v16, *v19, *v23, *v24, *v26, *v30, *v47, *v51, *v52, *v58;
    uint64_t v2, v3, v15, v17, v18, v22, v29, v35, v36, v38, v42, v43, v44, v49, v50, v56, v57, v60, v61,
        v62;
    uint8_t v5, v6, v7, v8, v11, v12, v20;
    uint32_t v9, v27, v32, v33, v39, v48, v54, v55;
    int32_t v14, v21, v34, v40, v41, v46;
    uint16_t v25, v28, v31, v53, v59;
    bool v37, v45;
    struct s_140110ed0_32 *v63;
    uint8_t local_89;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[12];
    uint8_t local_68[12];
    uint8_t local_58[12];
    uint64_t local_48;

    a1->f0x8_32 = 1;
    local_88 = (uint64_t)a3;
    local_80 = (uint64_t)a2;
    a1->f0xc_32 = a2->f0x0_32;
    v1 = (void *)a2->f0x8_64;
    a1->f0x10_64 = (uint64_t)v1;
    v2 = (uint64_t)a2->f0x10_32 << 4;
    v3 = (uint64_t)v1 + v2;
    a1->f0x18_64 = v3;
    a1->f0x20_64 = a2->f0x18_64;
    a1->f0x28_16 = a2->f0x20_16;
    *(uint8_t *)a3 = 1;
    v4 = *(ptr_u *)v3;
    v5 = *(uint8_t *)(v3 + 8);
    v6 = v5;
    v7 = a2->f0x22_8;
    v8 = v7;
    *(ptr_u *)local_58 = &local_48;
    *(ptr_u *)local_68 = &local_48;
    *(ptr_u *)local_78 = &local_48;
    local_48 = (uint64_t)a1;
    *(uint32_u *)&local_58[8] = 0x10003;
    *(uint32_u *)&local_68[8] = 0x10004;
    *(uint32_u *)&local_78[8] = 0x10005;
    v9 = a2->f0x4_32;
    local_89 = v7;
    if (v9 != 0) {
        v10 = v4 + 10;
        *(uint16_u *)v10 = *(uint16_u *)v10 + 1;
        v11 = *(uint16_u *)(v4 + 8);
        v12 = *(uint16_u *)(v4 + 22);
        if (v9 == 1) {
            v13 = v4;
            r12 = (r12 & 0xffffffffffffff00) | *(uint8_t *)(v4 + 20);
            goto L_b26;
        }
        if (v5 != 0) {
            v13 = v4;
            v4 = NULL;
            goto L_b59;
        }
        v14 = *(uint32_u *)(v4 + 28);
        v15 = (uint64_t)(uint32_t)v14 & 0x7fffffff;
        if (v15 == 0) {
            v16 = NULL;
            prefetch_nta((uint64_t)v16);
            v13 = v4;
            v4 = v16;
            goto L_b59;
        }
        v17 = *(uint64_u *)&g_149fe5f78;
        v18 = *(uint64_u *)&g_149fe64f0;
        v19 = (void *)((v14 < 0 ? v18 : v17) + v15);
        if (*(uint8_t *)(v19 + 16) == v7) {
            v20 = local_89;
            v8 = v20;
            for (;;) {
                v21 = *(uint32_u *)(v19 + 28);
                v22 = (uint64_t)(uint32_t)v21 & 0x7fffffff;
                if (v22 == 0) break;
                v19 = (void *)((v21 < 0 ? v18 : v17) + v22);
                if (*(uint8_t *)(v19 + 16) != v20) {
                    prefetch_nta((uint64_t)v19);
                    v13 = v4;
                    v4 = v19;
                    goto L_b59;
                }
            }
            v8 = local_89;
            v19 = NULL;
        }
        prefetch_nta((uint64_t)v19);
        v13 = v4;
        v4 = v19;
        goto L_b59;
    }
L_b16:
    v23 = v4 + 10;
    *(uint16_u *)v23 = *(uint16_u *)v23 + 1;
    v11 = *(uint16_u *)(v4 + 8);
    v24 = v4 + 22;
    v25 = *(uint16_u *)v24;
    v26 = v4 + 20;
    r12 = (r12 & 0xffffffffffffff00) | *(uint8_t *)v26;
    sub_144da26c0(a1, v4);
    if (((uint8_t)v25 & 8) == 0) {
        v2 = __clobbered_rcx;
        v13 = v4;
        v12 = v25;
    } else {
        v27 = *(uint32_u *)&local_58[8];
        if ((v27 & 0xff0000) == 0x10000 || *(uint8_t *)v26 == (uint8_t)(v27 >> 16)) {
            if ((uint16_t)v27 <= 15) {
                v28 = *(uint16_u *)v24;
                if (!(((uint32_t)v28 >> ((uint32_t)(uint16_t)v27 & 0x1f)) & 1)) {
                    v2 = v28;
                    v13 = v4;
                    v12 = v25;
                    goto L_b26;
                }
            }
        }
        v2 = *(uint64_u *)(v4 + 48);
        if (v2 == 0) {
            v13 = v4;
            v12 = v25;
        } else {
            do {
                v29 = *(uint64_u *)(v2 + 16);
                VCALL(v2, 2)(v2, local_58);
                v2 = v29;
            } while (v2 != 0);
            v8 = local_89;
            v13 = v4;
            v2 = v29;
            v12 = v25;
        }
    }
L_b26:
    if ((v11 & 1) != 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 3))(v13, a1)   == 0) {
            v30 = v13 + 10;
            v31 = *(uint16_u *)v30;
            *(uint16_u *)v30 = v31 - 1;
            if (v31 != 1) {
                v32 = 1;
                goto L_b77;
            }
            v33 = 1;
            VCALL(v13, 0)(v13, 1);
            v32 = v33;
            goto L_b77;
        }
        v2 = __clobbered_rcx;
    }
    *(uint8_t *)(v13 + 16) = v8;
    v34 = *(uint32_u *)(v13 + 24);
    v35 = (uint64_t)(uint32_t)v34 & 0x7fffffff;
    if (v35 != 0) {
        v36 = *(uint64_u *)&g_149fe64f0;
        v2 = *(uint64_u *)&g_149fe5f78;
        v37 = v34 < 0;
        for (;;) {
            v4 = (void *)((v37 ? v36 : v2) + v35);
            if (*(uint8_t *)(v4 + 16) != v8) {
                v38 = a1->f0x18_64;
                if (v38 < a1->f0x10_64 + 4880) {
                    v39 = 0;
                    goto L_b15;
                }
                *(uint8_t *)local_88 = 0;
                v2 = 0;
                break;
            }
            v40 = *(uint32_u *)(v4 + 28);
            v35 = (uint64_t)(uint32_t)v40 & 0x7fffffff;
            if (v35 == 0) break;
            v37 = v40 < 0;
        }
    }
    if ((uint8_t)r12 == 17) {
        v4 = *(ptr_u *)(v13 + 72);
        if (v4 == NULL || *(uint8_t *)(v4 + 17) == v8) goto L_b42;
        v38 = a1->f0x18_64;
        if (v38 >= a1->f0x10_64 + 4880) {
            *(uint8_t *)local_88 = 0;
            goto L_b42;
        }
        v39 = (v2 & 0xffffffffffffff00) | 1;
    L_b15:
        *(ptr_u *)v38 = v13;
        *(uint8_t *)(v38 + 8) = v6;
        a1->f0x18_64 = v38 + 16;
        v6 = v39;
        goto L_b16;
    }
L_b42:
    if ((v6 & 1) != 0) {
        v4 = NULL;
    } else {
        v41 = *(uint32_u *)(v13 + 28);
        v42 = (uint64_t)(uint32_t)v41 & 0x7fffffff;
        if (v42 == 0) {
            v4 = NULL;
        } else {
            v43 = *(uint64_u *)&g_149fe64f0;
            v44 = *(uint64_u *)&g_149fe5f78;
            v45 = v41 < 0;
            for (;;) {
                v4 = (void *)((v45 ? v43 : v44) + v42);
                if (*(uint8_t *)(v4 + 16) != v8) break;
                v46 = *(uint32_u *)(v4 + 28);
                v42 = (uint64_t)(uint32_t)v46 & 0x7fffffff;
                if (v42 == 0) {
                    v4 = NULL;
                    break;
                }
                v45 = v46 < 0;
            }
        }
        prefetch_nta((uint64_t)v4);
    }
    v47 = v13 + 20;
    sub_144da2990(*(uint8_t *)v47, *(uint64_u *)(v13 + 40));
    if ((v12 & 0x10) != 0) {
        v48 = *(uint32_u *)&local_68[8];
        if ((v48 & 0xff0000) == 0x10000 || *(uint8_t *)v47 == (uint8_t)(v48 >> 16)) {
            if ((uint16_t)v48 <= 15 && !(((uint32_t)*(uint16_u *)(v13 + 22) >> ((uint32_t)(uint16_t)v48 & 0x1f)) & 1)) goto L_b59;
        }
        v49 = *(uint64_u *)(v13 + 48);
        if (v49 != 0) {
            do {
                v50 = *(uint64_u *)(v49 + 16);
                VCALL(v49, 2)(v49, local_68);
                v49 = v50;
            } while (v49 != 0);
            v8 = local_89;
            r12 = (uint64_t)local_68;
        }
    }
L_b59:
    v51 = v13 + 8;
    *(uint8_t *)v51 = *(uint8_t *)v51 & 0xc7;
    if ((v11 & 2) != 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 2))(v13, a1)   == 0) {
            v52 = v13 + 10;
            v53 = *(uint16_u *)v52;
            *(uint16_u *)v52 = v53 - 1;
            if (v53 != 1) {
                v32 = 2;
                goto L_b77;
            }
            v54 = 2;
            VCALL(v13, 0)(v13, 1);
            v32 = v54;
            goto L_b77;
        }
    }
    if ((v12 & 0x20) != 0) {
        v55 = *(uint32_u *)&local_78[8];
        if ((v55 & 0xff0000) == 0x10000 || *(uint8_t *)(v13 + 20) == (uint8_t)(v55 >> 16)) {
            if ((uint16_t)v55 <= 15 && !(((uint32_t)*(uint16_u *)(v13 + 22) >> ((uint32_t)(uint16_t)v55 & 0x1f)) & 1)) goto L_b69;
        }
        v56 = *(uint64_u *)(v13 + 48);
        if (v56 != 0) {
            do {
                v57 = *(uint64_u *)(v56 + 16);
                VCALL(v56, 2)(v56, local_78);
                v56 = v57;
            } while (v56 != 0);
            r12 = (uint64_t)local_78;
        }
    }
L_b69:
    sub_144e48ed0(a1, v13);
    *(uint8_t *)(v13 + 17) = v8;
    if ((v11 & 4) != 0) {
        VCALL(v13, 4)(v13, a1);
    }
    sub_144da6f10(a1, v13);
    v58 = v13 + 10;
    v59 = *(uint16_u *)v58;
    *(uint16_u *)v58 = v59 - 1;
    if (v59 == 1) {
        VCALL(v13, 0)(v13, 1);
    }
    if (v4 != NULL) goto L_b16;
    v60 = a1->f0x18_64;
    if (v60 <= a1->f0x10_64) {
        v32 = 0;
        a1->f0x8_32 = 0;
        return v32;
    }
    v61 = v60 - 16;
    a1->f0x18_64 = v61;
    v13 = *(ptr_u *)v61;
    v6 = *(uint8_t *)(v60 - 8);
    v12 = *(uint16_u *)(v13 + 22);
    v11 = *(uint16_u *)(v13 + 8);
    goto L_b42;
L_b77:
    v62 = a1->f0x18_64;
    v63 = (struct s_140110ed0_32 *)local_80;
    *(ptr_u *)v62 = v13;
    *(uint8_t *)(v62 + 8) = v6;
    v63->f0x10_32 = (uint32_t)((v62 - a1->f0x10_64) >> 4);
    v63->f0x20_16 = a1->f0x28_16;
    a1->f0x8_32 = 0;
    return v32;
}
