#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145c1ef90.h"
#include "americas/src/sub_story/game/audio/audio_14087acf0.h"
#include "americas/src/sub_story/game/renderer/OverpassMedium.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcda90.h"
#include "americas/src/sub_story/game/physics/physics_141e0f4a0.h"
#include "americas/src/sub_story/game/physics/physics_141e0f520.h"
#include "americas/src/sub_story/game/renderer/renderer_141faff00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d870.h"
#include "americas/src/sub_story/game/physics/physics_14281dad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145c1ef90(void)
{
    uint32_t v1, v22, v29, v36, v43, v47, v51;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v23, *v26, *v30, *v33, *v37, *v40, *v52, *v55;
    uint64_t v3, v4, v24, v25, v27, v31, v32, v34, v38, v39, v45, v49, v53, v54, v56;
    struct s_145c1ef90_32 *v21, *v28, *v35, *v42, *v46, *v50;
    uint16_t v41;
    struct s_14281d7f0_0 *v44;
    struct s_14281dad0_0 *v48;

    sub_141e0f4a0(*(uint64_u *)&g_1478b0d88);
    sub_141e0f520(*(uint64_u *)&g_1478b0db0);
    v1 = *(uint32_u *)&g_1478b0dc0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1478b0dc8;
        v3 = (uint64_t)v1 * 272;
        v4 = 0;
        for (;;) {
            v5 = v2 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 272;
            if (v3 == v4) break;
        }
    }
    v21 = *(ptr_u *)&g_1478b0db8;
    *(uint32_u *)&g_1478b0dc4 = 0;
    v22 = v21->f0x6c_32;
    if (v22 != 0) {
        v23 = (void *)v21->f0x70_64;
        v24 = ((uint64_t)v22 << 3) + ((uint64_t)v22 << 4);
        v25 = 0;
        do {
            v26 = v23 + v25;
            if (*(uint16_u *)(v26 + 18) == 0) goto continue_b47;
            v27 = *(uint64_u *)(v26 + 8);
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
        continue_b47:
            v25 = v25 + 24;
        } while (v24 != v25);
        v28 = *(ptr_u *)&g_1478b0db8;
    } else {
        v28 = v21;
    }
    v21->f0x6c_32 = 0;
    v29 = v28->f0x7c_32;
    if (v29 != 0) {
        v30 = (void *)v28->f0x80_64;
        v31 = ((uint64_t)v29 << 3) + ((uint64_t)v29 << 4);
        v32 = 0;
        do {
            v33 = v30 + v32;
            if (*(uint16_u *)(v33 + 18) == 0) goto continue_b53;
            v34 = *(uint64_u *)(v33 + 8);
            if (v34 != 0) {
                sub_144d9c130(v34);
            }
        continue_b53:
            v32 = v32 + 24;
        } while (v31 != v32);
        v35 = *(ptr_u *)&g_1478b0db8;
    } else {
        v35 = v28;
    }
    v28->f0x7c_32 = 0;
    v36 = v35->f0x8c_32;
    if (v36 != 0) {
        v37 = (void *)v35->f0x90_64;
        v38 = ((uint64_t)v36 << 3) + ((uint64_t)v36 << 4);
        v39 = 0;
        do {
            v40 = v37 + v39;
            v41 = *(uint16_u *)(v40 + 18);
            if (v41 != 0) {
                sub_14281d890(*(uint64_u *)(v40 + 8), v41);
            }
            v39 = v39 + 24;
        } while (v38 != v39);
        v42 = *(ptr_u *)&g_1478b0db8;
    } else {
        v42 = v35;
    }
    v35->f0x8c_32 = 0;
    v43 = v42->f0x9c_32;
    if (v43 != 0) {
        v44 = (struct s_14281d7f0_0 *)(v42->f0xa0_64 + 8);
        v45 = ((uint64_t)v43 << 3) + ((uint64_t)v43 << 4);
        do {
            sub_14281d7f0(v44);
            v44 = (void *)v44 + 24;
            v45 = v45 - 24;
        } while (v45 != 0);
        v46 = *(ptr_u *)&g_1478b0db8;
    } else {
        v46 = v42;
    }
    v42->f0x9c_32 = 0;
    v47 = v46->f0xbc_32;
    if (v47 != 0) {
        v48 = (struct s_14281dad0_0 *)v46->f0xc0_64;
        v49 = (uint64_t)v47 * 432;
        do {
            sub_14281dad0(v48);
            v48 = (void *)v48 + 432;
            v49 = v49 - 432;
        } while (v49 != 0);
        v50 = *(ptr_u *)&g_1478b0db8;
    } else {
        v50 = v46;
    }
    v46->f0xbc_32 = 0;
    v51 = v50->f0xac_32;
    if (v51 == 0) {
        v50->f0xac_32 = 0;
        return;
    }
    v52 = (void *)v50->f0xb0_64;
    v53 = ((uint64_t)v51 << 3) + ((uint64_t)v51 << 4);
    v54 = 0;
    for (;;) {
        v55 = v52 + v54;
        if (*(uint16_u *)(v55 + 18) != 0) {
            v56 = *(uint64_u *)(v55 + 8);
            if (v56 != 0) {
                sub_144d9c130(v56);
            }
        }
        v54 = v54 + 24;
        if (v53 == v54) break;
    }
    v50->f0xac_32 = 0;
    return;
}
