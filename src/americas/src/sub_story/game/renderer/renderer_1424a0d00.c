#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0d00.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0c50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145a3cc70.h"

void sub_1424a0d00(void)
{
    sub_1424a0d10(&g_14a9e9060); return;
}

void sub_1424a0d10(struct s_1424a0d10_0 *a1)
{
    uint16_t v1, v59, v63, v67;
    void *v2, *v5, *v9, *v10, *v12, *v13, *v15, *v16, *v18, *v19, *v21, *v22, *v24, *v25, *v27, *v28,
        *v30, *v31, *v33, *v34, *v36, *v37, *v39, *v40, *v42, *v43, *v45, *v46, *v48, *v49, *v51, *v52,
        *v54, *v55, *v64;
    uint64_t v3, v4, v7, v8, v11, v14, v17, v20, v23, v26, v29, v32, v35, v38, v41, v44, v47, v50, v53,
        v56, v57, v58, v61, v65, v66, v68, v69, v70;
    uint32_t v6;
    struct s_1424a0d10_32 *v60, *v62;

    v1 = a1->f0x6a_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x60_64;
        v3 = (uint64_t)((uint32_t)v1 << 3) * 3;
        v4 = 0;
        do {
            sub_140164010(*(uint64_u *)(v2 + v4 + 8));
            v4 = v4 + 24;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    v5 = (void *)a1->f0x50_64;
    v6 = a1->f0x48_32;
    if (v6 != 0) {
        v7 = (uint64_t)v6 * 400;
        v8 = 0;
        do {
            v9 = v5 + v8;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_14087d240(v9 + 24);
                v10 = v9 + 32;
                v11 = *(uint64_u *)v10;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                *(uint64_u *)v10 = 0;
            }
            v12 = v9 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_14087d240(v9 + 48);
                v13 = v9 + 56;
                v14 = *(uint64_u *)v13;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                *(uint64_u *)v13 = 0;
            }
            v15 = v9 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_14087d240(v9 + 72);
                v16 = v9 + 80;
                v17 = *(uint64_u *)v16;
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
                *(uint64_u *)v16 = 0;
            }
            v18 = v9 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_14087d240(v9 + 96);
                v19 = v9 + 104;
                v20 = *(uint64_u *)v19;
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
                *(uint64_u *)v19 = 0;
            }
            v21 = v9 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
                sub_14087d240(v9 + 120);
                v22 = v9 + 128;
                v23 = *(uint64_u *)v22;
                if (v23 != 0) {
                    sub_144d9c130(v23);
                }
                *(uint64_u *)v22 = 0;
            }
            v24 = v9 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
                sub_14087d240(v9 + 144);
                v25 = v9 + 152;
                v26 = *(uint64_u *)v25;
                if (v26 != 0) {
                    sub_144d9c130(v26);
                }
                *(uint64_u *)v25 = 0;
            }
            v27 = v9 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
                sub_14087d240(v9 + 168);
                v28 = v9 + 176;
                v29 = *(uint64_u *)v28;
                if (v29 != 0) {
                    sub_144d9c130(v29);
                }
                *(uint64_u *)v28 = 0;
            }
            v30 = v9 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
                sub_14087d240(v9 + 192);
                v31 = v9 + 200;
                v32 = *(uint64_u *)v31;
                if (v32 != 0) {
                    sub_144d9c130(v32);
                }
                *(uint64_u *)v31 = 0;
            }
            v33 = v9 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
                sub_14087d240(v9 + 216);
                v34 = v9 + 224;
                v35 = *(uint64_u *)v34;
                if (v35 != 0) {
                    sub_144d9c130(v35);
                }
                *(uint64_u *)v34 = 0;
            }
            v36 = v9 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
                sub_14087d240(v9 + 240);
                v37 = v9 + 248;
                v38 = *(uint64_u *)v37;
                if (v38 != 0) {
                    sub_144d9c130(v38);
                }
                *(uint64_u *)v37 = 0;
            }
            v39 = v9 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
                sub_14087d240(v9 + 264);
                v40 = v9 + 272;
                v41 = *(uint64_u *)v40;
                if (v41 != 0) {
                    sub_144d9c130(v41);
                }
                *(uint64_u *)v40 = 0;
            }
            v42 = v9 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
                sub_14087d240(v9 + 288);
                v43 = v9 + 296;
                v44 = *(uint64_u *)v43;
                if (v44 != 0) {
                    sub_144d9c130(v44);
                }
                *(uint64_u *)v43 = 0;
            }
            v45 = v9 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
                sub_14087d240(v9 + 312);
                v46 = v9 + 320;
                v47 = *(uint64_u *)v46;
                if (v47 != 0) {
                    sub_144d9c130(v47);
                }
                *(uint64_u *)v46 = 0;
            }
            v48 = v9 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
                sub_14087d240(v9 + 336);
                v49 = v9 + 344;
                v50 = *(uint64_u *)v49;
                if (v50 != 0) {
                    sub_144d9c130(v50);
                }
                *(uint64_u *)v49 = 0;
            }
            v51 = v9 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
                sub_14087d240(v9 + 360);
                v52 = v9 + 368;
                v53 = *(uint64_u *)v52;
                if (v53 != 0) {
                    sub_144d9c130(v53);
                }
                *(uint64_u *)v52 = 0;
            }
            v54 = v9 + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v54)) goto continue_b71;
            *(uint8_t *)v54 = 128;
            sub_14087d240(v9 + 384);
            v55 = v9 + 392;
            v56 = *(uint64_u *)v55;
            if (v56 != 0) {
                sub_144d9c130(v56);
            }
            *(uint64_u *)v55 = 0;
        continue_b71:
            v8 = v8 + 400;
        } while (v7 != v8);
        v5 = (void *)a1->f0x50_64;
    }
    a1->f0x4c_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    if (a1->f0x42_16 != 0) {
        v57 = a1->f0x38_64;
        if (v57 != 0) {
            sub_144d9c130(v57);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v58 = a1->f0x20_64;
        if (v58 != 0) {
            sub_144d9c130(v58);
        }
    }
    v59 = a1->f0x12_16;
    if (v59 == 0) {
        return;
    }
    v60 = (struct s_1424a0d10_32 *)a1->f0x8_64;
    v61 = ((uint32_t)v59 << 6) + (uint64_t)v60;
    v62 = v60;
    do {
        v63 = v62->f0x32_16;
        if (v63 != 0) {
            v64 = (void *)v62->f0x28_64;
            v65 = (uint64_t)((uint32_t)v63 << 3) * 3;
            v66 = 0;
            do {
                sub_140164010(*(uint64_u *)(v64 + v66 + 8));
                v66 = v66 + 24;
            } while (v65 != v66);
            if (v64 != NULL) {
                sub_144d9c130(v64);
            }
        }
        v67 = v62->f0x12_16;
        if (v67 == 0) goto continue_b93;
        v68 = v62->f0x8_64;
        v69 = (uint32_t)v67 << 5;
        v70 = 0;
        do {
            sub_1424a0c50(v68 + v70);
            v70 = v70 + 32;
        } while (v69 != v70);
        if (v68 != 0) {
            sub_144d9c130(v68);
        }
    continue_b93:
        v62 = (void *)v62 + 64;
    } while ((uint64_t)v62 != v61);
    if (v60 != NULL) {
        sub_144d9c130(v60); return;
    }
    return;
}

struct s_145a3cc70_0 *sub_1424a11f0(void)
{
    struct s_145a3cc70_0 *v1;

    v1 = (struct s_145a3cc70_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145a3cc70(v1);
    }
    return v1;
}

void sub_1424a1220(uint64_t a1, struct s_145a3cc70_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145a3cc70(a2); return;
    }
    return;
}

void sub_1424a1230(uint64_t a1, struct s_1424a0d10_0 *a2)
{
    sub_1424a0d10(a2); return;
}
