#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143849510.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"

void sub_143849510(void *a1, int64_t a2, uint64_t a3, struct s_143849510_3 *a4)
{
    int64_t v1, v2, v3, v4, v6, v7, v24;
    uint64_t v5, v8, v9, v11, v12, v16, v17, v19, v20, v26, v28, v29, v35, v36;
    int32_t v10, v18, v27, v34;
    v256_t v13, v14, v15, v21, v22, v23, v30, v31, v32, v37, v38, v39;
    void *v25, *v33;
    uint64_t local_48;

    v1 = a3 - 1;
    local_48 = v1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = v4 << 1;
            v6 = v5 + 2;
            v7 = v5 + 1;
            v3 = (uint8_t)sub_140972380(a1 + v6 * 192, a1 + v7 * 192) != 0 ? v7 : v6;
            v8 = v4 * 192 + (uint64_t)a1;
            v9 = v3 * 192 + (uint64_t)a1;
            if (v4 == v3) goto continue_b6;
            v10 = *(uint32_u *)(v9 + 36);
            *(uint32_u *)(v8 + 36) = v10;
            if (v10 == 0) goto continue_b6;
            v11 = (int64_t)v10 << 2;
            v12 = 0;
            do {
                *(uint32_u *)(v8 + v12) = *(uint32_u *)(v9 + v12);
                v12 = v12 + 4;
            } while (v11 != v12);
        continue_b6:
            v13 = *(v256_u *)(v9 + 48);
            v14 = *(v256_u *)(v9 + 80);
            v15 = *(v256_u *)(v9 + 112);
            *(v256_u *)(v8 + 129) = *(v256_u *)(v9 + 129);
            *(v256_u *)(v8 + 112) = v15;
            *(v256_u *)(v8 + 80) = v14;
            *(v256_u *)(v8 + 48) = v13;
            *(uint32_u *)(v8 + 176) = *(uint32_u *)(v9 + 176);
            *(uint64_u *)(v8 + 180) = *(uint64_u *)(v9 + 180);
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        v16 = v2 * 192 + (uint64_t)a1;
        v17 = v1 * 192 + (uint64_t)a1;
        if (v2 != v1) {
            v18 = *(uint32_u *)(v17 + 36);
            *(uint32_u *)(v16 + 36) = v18;
            if (v18 != 0) {
                v19 = (int64_t)v18 << 2;
                v20 = 0;
                do {
                    *(uint32_u *)(v16 + v20) = *(uint32_u *)(v17 + v20);
                    v20 = v20 + 4;
                } while (v19 != v20);
            }
        }
        v21 = *(v256_u *)(v17 + 48);
        v22 = *(v256_u *)(v17 + 80);
        v23 = *(v256_u *)(v17 + 112);
        *(v256_u *)(v16 + 129) = *(v256_u *)(v17 + 129);
        *(v256_u *)(v16 + 112) = v23;
        *(v256_u *)(v16 + 80) = v22;
        *(v256_u *)(v16 + 48) = v21;
        *(uint32_u *)(v16 + 176) = *(uint32_u *)(v17 + 176);
        *(uint64_u *)(v16 + 180) = *(uint64_u *)(v17 + 180);
        v3 = v1;
    }
    while (v3 > a2) {
        v24 = (v3 - 1) >> 1;
        v25 = a1 + v24 * 192;
        if ((uint8_t)sub_140972380(v25, a4) == 0) break;
        v26 = v3 * 192 + (uint64_t)a1;
        if (v3 == v24) goto continue_143849716;
        v27 = *(uint32_u *)(v25 + 36);
        *(uint32_u *)(v26 + 36) = v27;
        if (v27 == 0) goto continue_143849716;
        v28 = (int64_t)v27 << 2;
        v29 = 0;
        do {
            *(uint32_u *)(v26 + v29) = *(uint32_u *)(v25 + v29);
            v29 = v29 + 4;
        } while (v28 != v29);
    continue_143849716:
        v30 = *(v256_u *)(v25 + 48);
        v31 = *(v256_u *)(v25 + 80);
        v32 = *(v256_u *)(v25 + 112);
        *(v256_u *)(v26 + 129) = *(v256_u *)(v25 + 129);
        *(v256_u *)(v26 + 112) = v32;
        *(v256_u *)(v26 + 80) = v31;
        *(v256_u *)(v26 + 48) = v30;
        *(uint32_u *)(v26 + 176) = *(uint32_u *)(v25 + 176);
        *(uint64_u *)(v26 + 180) = *(uint64_u *)(v25 + 180);
        v3 = v24;
    }
    v33 = a1 + v3 * 192;
    if (v33 != a4) {
        v34 = a4->f0x24_32;
        *(uint32_u *)(v33 + 36) = v34;
        if (v34 != 0) {
            v35 = (int64_t)v34 << 2;
            v36 = 0;
            do {
                *(uint32_u *)(v33 + v36) = *(uint32_u *)((void *)a4 + v36);
                v36 = v36 + 4;
            } while (v35 != v36);
        }
    }
    v37 = *(v256_u *)((void *)a4 + 48);
    v38 = *(v256_u *)((void *)a4 + 80);
    v39 = *(v256_u *)((void *)a4 + 112);
    *(v256_u *)(v33 + 129) = *(v256_u *)((void *)a4 + 129);
    *(v256_u *)(v33 + 112) = v39;
    *(v256_u *)(v33 + 80) = v38;
    *(v256_u *)(v33 + 48) = v37;
    *(uint32_u *)(v33 + 176) = a4->f0xb0_32;
    *(uint64_u *)(v33 + 180) = a4->f0xb4_64;
    return;
}
