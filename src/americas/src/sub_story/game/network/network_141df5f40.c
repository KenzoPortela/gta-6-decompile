#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141df5f40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/peds/peds_1401e85f0.h"
#include "americas/src/sub_story/game/network/network_1407df690.h"
#include "americas/src/sub_story/game/physics/physics_1409f80d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5fa0.h"

void *sub_141df5f40(void)
{
    void *v1, *v5, *v9, *v14, *v19, *v21, *v22, *v25, *v31, *v32, *v43, *v50, *v52;
    struct s_141df5f40_32 *v2;
    uint32_t v3, v10, v15, v17, v23, v24, v28, v39, v44, v47, v51;
    uint64_t v4, v6, v11, v12, v13, v18, v26, v27, v30, v33, v38, v40, v41, v42, v45, v46, v48, v49;
    int32_t v7, v34, v36;
    uint16_t v8, v37;
    struct s_141df5f40_33 *v16;
    struct s_141df5f40_34 *v20;
    float v29;
    bool v35;

    if (*(uint16_u *)&g_149e406f8 == 0) {
        v1 = NULL;
    } else {
        v2 = (struct s_141df5f40_32 *)&g_149e406e8;
        v3 = 0;
        do {
            v4 = v2->f0x8_64 + (uint64_t)v3 * 24;
            v5 = *(ptr_u *)(v4 + 16);
            v6 = *(uint32_u *)(v4 + 12);
            sub_1409fc250(v5, v5 + (v6 << 2), v6);
            v7 = v3 + 1;
            if (v7 < v2->f0x10_16) {
                v3 = v7;
            } else {
                v3 = 0;
                v2 = NULL;
            }
        } while (v3 != 0 || v2 != NULL);
        v8 = *(uint16_u *)&g_149e406f8;
        if (v8 == 0) {
            v1 = NULL;
        } else {
            v9 = *(ptr_u *)&g_149e406f0;
            v10 = *(uint32_u *)&g_149e40730;
            v11 = v8;
            v12 = (uint64_t)v9;
            do {
                v13 = v11 >> 1;
                v14 = (void *)(v12 + ((v13 + (v11 & 0xfffffffffffffffe)) << 3));
                v15 = *(uint32_u *)v14;
                v11 = v15 >= v10 ? v13 : ~v13 + v11;
                v12 = v15 < v10 ? (uint64_t)v14 + 24 : v12;
            } while ((int64_t)v11 > 0);
            if (v12 == (uint64_t)v9 + (uint64_t)v8 * 24) {
                v1 = NULL;
            } else if (*(uint32_u *)v12 != v10) {
                v1 = NULL;
            } else {
                v1 = (void *)(v12 + 8);
            }
        }
    }
    *(ptr_u *)&g_149e40700 = v1;
    if (*(uint16_u *)&g_149e40718 != 0) {
        v16 = (struct s_141df5f40_33 *)&g_149e40708;
        v17 = 0;
        do {
            v18 = v16->f0x8_64 + ((uint64_t)v17 << 5);
            v19 = (void *)(v18 + 8);
            v20 = (struct s_141df5f40_34 *)sub_141df6210(*(uint32_u *)(v18 + 28));
            if (v20 == NULL) goto continue_b22;
            v21 = (void *)(v18 + 24);
            if (!(*(float_u *)v21 > 0.0f)) goto continue_b22;
            v22 = (void *)(v18 + 12);
            *(uint32_u *)v22 = 0;
            v23 = v20->f0x4_32;
            if (*(uint32_u *)v19 >= v23) {
                v24 = v23;
            } else {
                sub_1454b5fa0(v19, v23);
                v24 = v20->f0x4_32;
            }
            if (v24 == 0) goto continue_b22;
            v25 = (void *)v20->f0x8_64;
            v26 = (uint64_t)v24 << 2;
            v27 = 0;
            do {
                v28 = *(uint32_u *)v22;
                v29 = *(float_u *)(v25 + v27) / *(float_u *)v21;
                if (__builtin_expect(!!(v28 == *(uint32_u *)v19), 0)) {
                    sub_1454b5fa0(v19, (v28 > 1 ? v28 >> 1 : 1) + v28);
                    v30 = *(uint32_u *)v22;
                } else {
                    v30 = v28;
                }
                v31 = *(ptr_u *)(v18 + 16);
                v27 = v27 + 4;
                *(uint32_u *)v22 = v30 + 1;
                *(float_u *)(v31 + ((uint64_t)(uint32_t)v30 << 2)) = v29;
            } while (v26 != v27);
        continue_b22:
            v32 = *(ptr_u *)(v18 + 16);
            v33 = *(uint32_u *)(v18 + 12);
            sub_1409fc250(v32, v32 + (v33 << 2), v33);
            v34 = v17 + 1;
            v35 = v34 >= v16->f0x10_16;
            v36 = v35 ? 0 : v34;
            v16 = v35 ? NULL : v16;
            v17 = v36;
        } while (((v16 != NULL) | (v17 != 0)) != 0);
        v37 = *(uint16_u *)&g_149e40718;
        if (v37 != 0) {
            v38 = *(uint64_u *)&g_149e40710;
            v39 = *(uint32_u *)&g_149e40734;
            v40 = v37;
            v41 = v38;
            do {
                v42 = v40 >> 1;
                v43 = (void *)(v41 + (v42 << 5));
                v44 = *(uint32_u *)v43;
                v40 = v44 >= v39 ? v42 : ~v42 + v40;
                v41 = v44 < v39 ? (uint64_t)v43 + 32 : v41;
            } while ((int64_t)v40 > 0);
            v45 = ((uint32_t)v37 << 5) + v38;
            if (__builtin_expect(!!(v41 == v45), 0)) {
                v46 = 0;
            } else {
                v46 = *(uint32_u *)v41 == v39 ? v41 + 8 : 0;
            }
            *(uint64_u *)&g_149e40720 = v46;
            v47 = *(uint32_u *)&g_149e40738;
            v48 = v37;
            do {
                v49 = v48 >> 1;
                v50 = (void *)(v38 + (v49 << 5));
                v51 = *(uint32_u *)v50;
                v48 = v51 >= v47 ? v49 : ~v49 + v48;
                v38 = v51 < v47 ? (uint64_t)v50 + 32 : v38;
            } while ((int64_t)v48 > 0);
            if (v38 == v45 || *(uint32_u *)v38 != v47) {
                v52 = NULL;
                *(ptr_u *)&g_149e40728 = v52;
                return v52;
            }
            v52 = (void *)(v38 + 8);
            *(ptr_u *)&g_149e40728 = v52;
            return v52;
        }
    }
    *(uint64_u *)&g_149e40720 = 0;
    v52 = NULL;
    *(ptr_u *)&g_149e40728 = v52;
    return v52;
}

void *sub_141df6210(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;
    uint32_t v7;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint16_u *)&g_149e406f8;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_149e406f0;
    v3 = v1;
    v4 = (uint64_t)v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + ((v5 + (v3 & 0xfffffffffffffffe)) << 3));
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = v7 < a1 ? (uint64_t)v6 + 24 : v4;
    } while ((int64_t)v3 > 0);
    if (v4 != (uint64_t)v2 + (uint64_t)v1 * 24 && *(uint32_u *)v4 == a1) {
        return (void *)(v4 + 8);
    }
    return NULL;
}
