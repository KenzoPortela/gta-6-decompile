#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1453ea000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_1402191c0.h"
#include "americas/src/sub_story/game/audio/audio_1407a6400.h"
#include "americas/src/sub_story/game/task/ai_1410c9e20.h"
#include "americas/src/sub_story/game/system/disableHangInSafeZone.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void class_1461883a0::vf2(uint64_t a2)
{
    if (a2 == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1471bfa88)));
    sub_1453ea050(((struct s_1410ca6d0_0 *)(((char *)((void *)this)) + 56)), a2 - this->f0x20_64);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1471bfa88))); return;
}

uint64_t sub_1453ea050(struct s_1453ea050_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v6, v10, v24, v29, v31, v33, v34, v39, v41, v43, v44, v52, v53, v55, v56, v62, v63;
    uint32_t v3, v7, v8, v9, v11, v12, v13, v17, v18, v21, v22, v23, v25, v26, v30, v32, v35, v36, v40,
        v42, v46, v50, v51, v59, v66;
    void *v4, *v14, *v15, *v16, *v19, *v20, *v27, *v28, *v37, *v38, *v45, *v47, *v48, *v49, *v54, *v57,
        *v58, *v60, *v61, *v64, *v65;
    struct s_1453ea050_32 *v5;

    if (a2 == 0xffffffff) {
        return 0xffffffff;
    }
    v1 = a1->f0x30_64 - 1;
    if ((v1 & a2) != 0) {
        return v1;
    }
    v2 = a1->f0x0_64 + ((uint64_t)((((uint32_t)a2 >> 22) ^ (((uint32_t)a2 >> 12) ^ ((uint32_t)a2 >> 2))) & 0x3ff) << 2);
    v3 = *(uint32_u *)v2;
    if (v3 == 0) {
        return v3;
    }
    v4 = (void *)a1->f0x8_64;
    v5 = ((struct s_1407a6f70_0 *)(((char *)(v4)) + (uint64_t)v3 * 20));
    if (*(uint32_u *)(((char *)((void *)v5)) + 12) != a2) {
        v6 = v3;
        for (;;) {
            v7 = *(uint32_u *)(((char *)(v4)) + v6 * 20 + 8) & 0x3ffffff;
            if (v7 == 0) {
                return v7;
            }
            v5 = ((struct s_1407a6f70_0 *)(((char *)(v4)) + (uint64_t)v7 * 20));
            if (*(uint32_u *)(((char *)((void *)v5)) + 12) != a2) {
                v6 = v7;
            } else {
                break;
            }
        }
        v8 = v5->f0x8_32 & 0x3ffffff;
        if ((uint32_t)v6 == -1) {
            v9 = v8;
            v1 = v7;
            *(uint32_u *)v2 = v9;
        } else {
            v10 = (uint64_t)v4 + (uint64_t)(uint32_t)v6 * 20 + 8;
            *(uint32_u *)v10 = (*(uint32_u *)v10 & 0xfc000000) | v8;
            v1 = v7;
        }
    } else {
        v11 = v5->f0x8_32 & 0x3ffffff;
        v1 = v3;
        *(uint32_u *)v2 = v11;
    }
    v12 = v5->f0x10_32;
    a1->f0x20_64 = a1->f0x20_64 - v12;
    v13 = v5->f0x0_32 & 0xffffff;
    if (__builtin_expect(!!(v13 != 0), 0)) {
        v14 = (void *)a1->f0x8_64;
        v15 = ((char *)(v14)) + (uint64_t)v13 * 20;
        v16 = ((char *)(v15)) + 8;
        v17 = *(uint32_u *)v16;
        v18 = v5->f0x4_32 & 0xffffff;
        if (__builtin_expect(!!(v18 == 0), 0)) {
            if ((v17 >> 26) & 1) goto L_1453ea423;
        } else {
            v19 = ((char *)(v14)) + (uint64_t)v18 * 20;
            v20 = ((char *)(v19)) + 8;
            v21 = *(uint32_u *)v20;
            if (__builtin_expect(!!(!(((v17 | v21) >> 26) & 1)), 1)) {
                v22 = a1->f0x10_32;
                if (v22 == v13 || v22 == v18) {
                    v23 = v22;
                    v24 = 0xffffffff;
                } else {
                    v25 = v22;
                    do {
                        v24 = v25;
                        v26 = *(uint32_u *)(((char *)(v14)) + v24 * 20 + 8) & 0x3ffffff;
                        v25 = v26;
                    } while (v25 != v13 && v25 != v18);
                    v23 = v26;
                }
                if (__builtin_expect(!!(v23 != v13), 0)) {
                    v27 = ((char *)(v15)) + 16;
                    *(uint32_u *)v27 = *(uint32_u *)v27 + (v12 + *(uint32_u *)(((char *)(v19)) + 16));
                    v28 = ((char *)(v19)) + 4;
                    *(uint32_u *)(((char *)(v15)) + 4) = ((uint32_t)*(uint8_t *)(((char *)(v15)) + 7) << 24) | (*(uint32_u *)v28 & 0xffffff);
                    v29 = (uint64_t)*(uint32_u *)v28 & 0xffffff;
                    if (v29 == 0) {
                        v30 = v21;
                    } else {
                        v31 = a1->f0x8_64 + v29 * 20;
                        *(uint32_u *)v31 = ((uint32_t)*(uint8_t *)(v31 + 3) << 24) | v13;
                        v30 = *(uint32_u *)v20;
                    }
                    v32 = v30 & 0x3ffffff;
                    if ((uint32_t)v24 == -1) {
                        a1->f0x10_32 = v32;
                    } else {
                        v33 = a1->f0x8_64 + (uint64_t)(uint32_t)v24 * 20 + 8;
                        *(uint32_u *)v33 = (*(uint32_u *)v33 & 0xfc000000) | v32;
                    }
                    v34 = v18;
                    v35 = v18;
                } else {
                    v36 = v12 + *(uint32_u *)(((char *)(v15)) + 16);
                    v37 = ((char *)(v19)) + 12;
                    *(uint32_u *)v37 = *(uint32_u *)v37 - v36;
                    v38 = ((char *)(v19)) + 16;
                    *(uint32_u *)v38 = *(uint32_u *)v38 + v36;
                    *(uint32_u *)v19 = ((uint32_t)*(uint8_t *)(((char *)(v19)) + 3) << 24) | (*(uint32_u *)v15 & 0xffffff);
                    v39 = (uint64_t)*(uint32_u *)v15 & 0xffffff;
                    if (v39 == 0) {
                        v40 = v17;
                    } else {
                        v41 = a1->f0x8_64 + v39 * 20;
                        *(uint32_u *)(v41 + 4) = ((uint32_t)*(uint8_t *)(v41 + 7) << 24) | v18;
                        v40 = *(uint32_u *)v16;
                    }
                    v42 = v40 & 0x3ffffff;
                    if (__builtin_expect(!!((uint32_t)v24 == -1), 1)) {
                        a1->f0x10_32 = v42;
                    } else {
                        v43 = a1->f0x8_64 + (uint64_t)(uint32_t)v24 * 20 + 8;
                        *(uint32_u *)v43 = (*(uint32_u *)v43 & 0xfc000000) | v42;
                    }
                    v34 = v13;
                    v35 = v13;
                }
                v44 = a1->f0x8_64 + v34 * 20;
                *(uint64_u *)(v44 + 12) = 0;
                *(uint64_u *)v44 = 0xff000000ff000000;
                v45 = (void *)(v44 + 8);
                v46 = *(uint32_u *)v45;
                *(uint32_u *)v45 = (v46 & 0xf8000000) | (a1->f0x14_32 & 0x3ffffff);
                *(uint32_u *)v45 = v46 & 0xfbffffff;
                a1->f0x14_32 = v35;
                v47 = (void *)a1->f0x8_64;
                v48 = ((char *)(v47)) + v1 * 20;
                *(uint64_u *)(((char *)(v48)) + 12) = 0;
                *(uint64_u *)v48 = 0xff000000ff000000;
                v49 = ((char *)(v48)) + 8;
                v50 = *(uint32_u *)v49;
                *(uint32_u *)v49 = v50 & 0xfbffffff;
                v51 = (v50 & 0xf8000000) | (a1->f0x14_32 & 0x3ffffff);
                v52 = v1 * 5;
                goto L_b14;
            }
            if ((v17 >> 26) & 1) {
                if ((v21 >> 26) & 1) goto L_1453ea423;
                v53 = v18;
                goto L_b11;
            }
        }
        *(uint32_u *)(((char *)(v15)) + 4) = ((uint32_t)*(uint8_t *)(((char *)(v15)) + 7) << 24) | v18;
        v54 = ((char *)(v15)) + 16;
        *(uint32_u *)v54 = *(uint32_u *)v54 + v5->f0x10_32;
        v55 = (uint64_t)v5->f0x4_32 & 0xffffff;
        if (v55 == 0) goto L_1453ea186;
        v56 = a1->f0x8_64 + v55 * 20;
        *(uint32_u *)v56 = ((uint32_t)*(uint8_t *)(v56 + 3) << 24) | (v5->f0x0_32 & 0xffffff);
        goto L_1453ea186;
    }
    v53 = (uint64_t)v5->f0x4_32 & 0xffffff;
    if (v53 != 0) {
        v14 = (void *)a1->f0x8_64;
        if ((*(uint8_t *)(((char *)(v14)) + v53 * 20 + 11) & 4) != 0) goto L_1453ea423;
    L_b11:
        v57 = ((char *)((void *)v5)) + 4;
        v58 = ((char *)(v14)) + v53 * 20;
        *(uint32_u *)v58 = ((uint32_t)*(uint8_t *)(((char *)(v58)) + 3) << 24) | v13;
        v59 = v5->f0x10_32;
        v60 = ((char *)(v58)) + 12;
        *(uint32_u *)v60 = *(uint32_u *)v60 - v59;
        v61 = ((char *)(v58)) + 16;
        *(uint32_u *)v61 = *(uint32_u *)v61 + v59;
        v62 = (uint64_t)v5->f0x0_32 & 0xffffff;
        if (v62 != 0) {
            v63 = a1->f0x8_64 + v62 * 20;
            *(uint32_u *)(v63 + 4) = ((uint32_t)*(uint8_t *)(v63 + 7) << 24) | (*(uint32_u *)v57 & 0xffffff);
        }
    L_1453ea186:
        v47 = (void *)a1->f0x8_64;
        v64 = ((char *)(v47)) + v1 * 20;
        *(uint64_u *)(((char *)(v64)) + 12) = 0;
        *(uint64_u *)v64 = 0xff000000ff000000;
        v65 = ((char *)(v64)) + 8;
        v66 = *(uint32_u *)v65;
        *(uint32_u *)v65 = v66 & 0xfbffffff;
        v51 = (v66 & 0xf8000000) | (a1->f0x14_32 & 0x3ffffff);
        v52 = v1 * 5;
    L_b14:
        *(uint32_u *)(((char *)(v47)) + (v52 << 2) + 8) = v51;
        a1->f0x14_32 = v1;
        a1->f0x50_64 = 0;
        return v1;
    }
L_1453ea423:
    v5->f0x8_32 = (v5->f0x8_32 & 0xf8000000) | (a1->f0x10_32 & 0x3ffffff);
    a1->f0x50_64 = 0;
    a1->f0x10_32 = v1;
    return v1;
}
