#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b49f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034cb0.h"
#include "americas/src/sub_story/game/audio/audio_1403e0520.h"

void sub_1455b49f0(struct class_14633bd40 *a1, float a2)
{
    uint64_t r11;
    int32_t v1, v3, v5, v8, v11, v16, v18, v19, v24, v26, v27, v32, v34, v35, v40, v42, v43;
    void *v2;
    uint64_t v4, v7, v15, v17, v23, v25, v31, v33, v39, v41, v47;
    uint8_t v6, v9, v10, v13, v20, v21, v28, v29, v36, v37, v44, v45;
    bool v12;
    uint16_t v14, v22, v30, v38, v46;

    v1 = *(uint32_u *)&g_149a9d460;
    v2 = *(ptr_u *)&g_149aaefb8;
    v3 = *(uint32_u *)&g_149aaefb0 - 1;
    v4 = v1 & v3;
    v5 = *(uint32_u *)(v2 + (v4 << 3));
    v6 = v5 == 0;
    v7 = (r11 & 0xffffffffffffff00) | v6;
    if (((v5 == v1) | v6) == 0) {
        for (;;) {
            v4 = (uint32_t)(((v4 << 3) + 8) >> 3) & v3;
            v8 = *(uint32_u *)(v2 + (v4 << 3));
            v9 = v8 != 0;
            v7 = (v7 & 0xffffffffffffff00) | v9;
            if ((v9 & (v8 != v1)) == 0) break;
        }
    }
    v10 = *(uint8_t *)(v2 + (v4 << 3) + 4);
    v11 = a1->f0x1e4_32;
    v12 = v11 > 3;
    if (v12) {
        v13 = 0;
    } else {
        v13 = *(uint8_t *)(g_149a9d454 + v11);
    }
    if ((v13 & v10) != 0) {
        v14 = atomic_add16((uint64_t)&g_14983bd00, 1);
        v15 = *(uint64_u *)&g_14983bcb8 + ((uint32_t)v14 << 4);
        *(ptr_u *)v15 = a1;
        *(float_u *)(v15 + 8) = a2;
        *(uint8_t *)(v15 + 12) = 1;
    }
    v16 = *(uint32_u *)&g_149a9d464;
    v17 = v16 & v3;
    v18 = *(uint32_u *)(v2 + (v17 << 3));
    if (__builtin_expect(!!(((v18 == v16) | (v18 == 0)) == 0), 0)) {
        for (;;) {
            v17 = (uint32_t)(((v17 << 3) + 8) >> 3) & v3;
            v19 = *(uint32_u *)(v2 + (v17 << 3));
            if (((v19 != 0) & (v19 != v16)) == 0) break;
        }
    }
    v20 = *(uint8_t *)(v2 + (v17 << 3) + 4);
    if (__builtin_expect(!!(v12), 0)) {
        v21 = 0;
    } else {
        v21 = *(uint8_t *)(g_149a9d454 + v11);
    }
    if ((v21 & v20) != 0) {
        v22 = atomic_add16((uint64_t)&g_14983bd02, 1);
        v23 = *(uint64_u *)&g_14983bcc8 + ((uint32_t)v22 << 4);
        *(ptr_u *)v23 = a1;
        *(float_u *)(v23 + 8) = a2;
        *(uint8_t *)(v23 + 12) = 1;
    }
    v24 = *(uint32_u *)&g_149a9d468;
    v25 = v24 & v3;
    v26 = *(uint32_u *)(v2 + (v25 << 3));
    if (__builtin_expect(!!(((v26 == v24) | (v26 == 0)) == 0), 0)) {
        for (;;) {
            v25 = (uint32_t)(((v25 << 3) + 8) >> 3) & v3;
            v27 = *(uint32_u *)(v2 + (v25 << 3));
            if (((v27 != 0) & (v27 != v24)) == 0) break;
        }
    }
    v28 = *(uint8_t *)(v2 + (v25 << 3) + 4);
    if (__builtin_expect(!!(v12), 0)) {
        v29 = 0;
    } else {
        v29 = *(uint8_t *)(g_149a9d454 + v11);
    }
    if ((v29 & v28) != 0) {
        v30 = atomic_add16((uint64_t)&g_14983bd04, 1);
        v31 = *(uint64_u *)&g_14983bcd8 + ((uint32_t)v30 << 4);
        *(ptr_u *)v31 = a1;
        *(float_u *)(v31 + 8) = a2;
        *(uint8_t *)(v31 + 12) = 1;
    }
    v32 = *(uint32_u *)&g_149a9d46c;
    v33 = v32 & v3;
    v34 = *(uint32_u *)(v2 + (v33 << 3));
    if (__builtin_expect(!!(((v34 == v32) | (v34 == 0)) == 0), 0)) {
        for (;;) {
            v33 = (uint32_t)(((v33 << 3) + 8) >> 3) & v3;
            v35 = *(uint32_u *)(v2 + (v33 << 3));
            if (((v35 != 0) & (v35 != v32)) == 0) break;
        }
    }
    v36 = *(uint8_t *)(v2 + (v33 << 3) + 4);
    if (__builtin_expect(!!(v12), 0)) {
        v37 = 0;
    } else {
        v37 = *(uint8_t *)(g_149a9d454 + v11);
    }
    if ((v37 & v36) != 0) {
        v38 = atomic_add16((uint64_t)&g_14983bd06, 1);
        v39 = *(uint64_u *)&g_14983bce8 + ((uint32_t)v38 << 4);
        *(ptr_u *)v39 = a1;
        *(float_u *)(v39 + 8) = a2;
        *(uint8_t *)(v39 + 12) = 1;
    }
    v40 = *(uint32_u *)&g_149a9d470;
    v41 = v40 & v3;
    v42 = *(uint32_u *)(v2 + (v41 << 3));
    if (__builtin_expect(!!(((v42 == v40) | (v42 == 0)) == 0), 0)) {
        for (;;) {
            v41 = (uint32_t)(((v41 << 3) + 8) >> 3) & v3;
            v43 = *(uint32_u *)(v2 + (v41 << 3));
            if (((v43 != 0) & (v43 != v40)) == 0) break;
        }
    }
    v44 = *(uint8_t *)(v2 + (v41 << 3) + 4);
    if (__builtin_expect(!!(v12), 0)) {
        v45 = 0;
    } else {
        v45 = *(uint8_t *)(g_149a9d454 + v11);
    }
    if ((v45 & v44) != 0) {
        v46 = atomic_add16((uint64_t)&g_14983bd08, 1);
        v47 = *(uint64_u *)&g_14983bcf8 + ((uint32_t)v46 << 4);
        *(ptr_u *)v47 = a1;
        *(float_u *)(v47 + 8) = a2;
        *(uint8_t *)(v47 + 12) = 1;
    }
    return;
}
