#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1452e3c00.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/camera/camera_1404da610.h"
#include "americas/src/sub_story/game/streaming/streaming_14050f7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140556360.h"
#include "americas/src/sub_story/game/system/system_140faf780.h"
#include "americas/src/sub_story/game/frontend/DisplaySetting.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf60.h"
#include "americas/src/sub_story/game/audio/audio_1452e3f90.h"
#include "americas/src/sub_story/game/streaming/streaming_1452e40c0.h"

uint64_t sub_1452e3c00(struct s_1452e3c00_0 *a1, struct s_1452e3f20_0 *a2, struct s_1452e3f90_0 *a3)
{
    uint64_t rbp;
    struct s_1452e3c00_32 *v1;
    uint16_t v2, v10, v25;
    uint32_t v3, v5;
    struct s_1452e40c0_0 *v4;
    void *v6, *v17, *v21, *v26;
    struct s_14050fc40_0 *v7;
    int64_t v8, v23;
    uint64_t v9, v12, v13, v15, v18, v20, v24, v27, v28;
    struct s_14050fc40_0 *v11, *v22;
    struct s_1452e3f20_1 *v14;
    uint8_t v16;
    struct s_1452e3c00_33 *v19;
    struct s_1452e3f20_1 *v29;
    uint8_t local_44[4];

    v1 = (struct s_1452e3c00_32 *)a1->f0x88_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x8_16;
        if (v2 != 0) {
            v3 = v1->f0x10_32;
            v4 = (struct s_1452e40c0_0 *)sub_144ebc240(v2, v3);
            if ((uint8_t)(uint64_t)v4 == 0) {
                return (uint64_t)v4;
            }
        }
    }
    v5 = a1->f0x30_32;
    v6 = (void *)a2 + 4;
    if (__builtin_expect(!!(v5 == 0x10000), 0)) {
        v7 = (struct s_14050fc40_0 *)a1->f0x1c0_64;
        if (__builtin_expect(!!(v7 == NULL), 0)) {
            v4 = (struct s_1452e40c0_0 *)(uint64_t)v5;
            v8 = (rbp & 0xffffffffffffff00) | 255;
        } else {
            v9 = sub_1452e3f50(v6, v7);
            v8 = (uint32_t)v9;
            v4 = (struct s_1452e40c0_0 *)sub_1452e3f20(a2, v7);
            if (__builtin_expect(!!((uint8_t)(uint64_t)v4 != 0), 0)) {
                sub_1452e40c0(v7, local_44, (uint8_t)v9, 0xffffffff);
                sub_1452e3f90(a3, local_44);
                v4 = (struct s_1452e40c0_0 *)sub_144ea5460(local_44);
            }
        }
        v10 = a1->f0x1d8_16;
        if (v10 == 0) {
            return (uint64_t)v4;
        }
        v11 = (struct s_14050fc40_0 *)a1->f0x1d0_64;
        v12 = (uint32_t)v10 << 3;
        v13 = 0;
        do {
            v14 = *(ptr_u *)((void *)v11 + v13);
            if (v14 == NULL) goto continue_b14;
            v4 = (struct s_1452e40c0_0 *)sub_1452e3f20(a2, v14);
            if (__builtin_expect(!!((uint8_t)(uint64_t)v4 != 0), 0)) {
                sub_1452e40c0(v14, local_44, (uint8_t)v8, 0xffffffff);
                sub_1452e3f90(a3, local_44);
                v4 = (struct s_1452e40c0_0 *)sub_144ea5460(local_44);
            }
        continue_b14:
            v13 = v13 + 8;
        } while (v12 != v13);
        return (uint64_t)v4;
    }
    if (__builtin_expect(!!(v5 != 0x200000), 1)) {
        v4 = (struct s_1452e40c0_0 *)sub_1452e3f20(a2, a1);
        if ((uint8_t)(uint64_t)v4 == 0) {
            return (uint64_t)v4;
        }
        v15 = sub_1452e3f50(v6, a1);
        sub_1452e40c0(a1, local_44, (uint8_t)v15, 0xffffffff);
        sub_1452e3f90(a3, local_44);
        v4 = (struct s_1452e40c0_0 *)sub_144ea5460(local_44);
        v16 = a1->f0x15d_8;
        if (v16 == 0) {
            return (uint64_t)v4;
        }
        v17 = (void *)a1->f0x140_64;
        v18 = (uint32_t)v16 << 4;
        v19 = *(ptr_u *)&g_149dc5d28;
        v20 = 0;
        for (;;) {
            v21 = v17 + v20;
            v4 = (struct s_1452e40c0_0 *)sub_140faf780(v19->f0x10_64, v19->f0x88_8, *(uint32_u *)(v21 + 8), *(uint32_u *)(v21 + 12));
            if (v4 != NULL) {
                sub_1452e40c0(v4, local_44, (uint8_t)v15, 0xffffffff);
                sub_1452e3f90(a3, local_44);
                v4 = (struct s_1452e40c0_0 *)sub_144ea5460(local_44);
                v19 = *(ptr_u *)&g_149dc5d28;
            }
            v20 = v20 + 16;
            if (v18 == v20) {
                return (uint64_t)v4;
            }
        }
    }
    v22 = (struct s_14050fc40_0 *)a1->f0x1d0_64;
    if (v22 == NULL) {
        v4 = (struct s_1452e40c0_0 *)(uint64_t)v5;
        v23 = (rbp & 0xffffffffffffff00) | 255;
    } else {
        v24 = sub_1452e3f50(v6, v22);
        v23 = (uint32_t)v24;
        v4 = (struct s_1452e40c0_0 *)sub_1452e3f20(a2, v22);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v4 != 0), 0)) {
            sub_1452e40c0(v22, local_44, (uint8_t)v24, 0xffffffff);
            sub_1452e3f90(a3, local_44);
            v4 = (struct s_1452e40c0_0 *)sub_144ea5460(local_44);
        }
    }
    v25 = a1->f0x1e8_16;
    if (v25 == 0) {
        return (uint64_t)v4;
    }
    v26 = (void *)a1->f0x1e0_64;
    v27 = (uint32_t)v25 << 3;
    v28 = 0;
    do {
        v29 = *(ptr_u *)(v26 + v28);
        if (v29 == NULL) goto continue_b27;
        v4 = (struct s_1452e40c0_0 *)sub_1452e3f20(a2, v29);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v4 != 0), 0)) {
            sub_1452e40c0(v29, local_44, (uint8_t)v23, 0xffffffff);
            sub_1452e3f90(a3, local_44);
            v4 = (struct s_1452e40c0_0 *)sub_144ea5460(local_44);
        }
    continue_b27:
        v28 = v28 + 8;
    } while (v27 != v28);
    return (uint64_t)v4;
}

int8_t sub_1452e3f20(struct s_1452e3f20_0 *a1, struct s_1452e3f20_1 *a2)
{
    uint8_t v1;
    uint32_t v2;

    v1 = a2->f0x190_8 & a1->f0x7_8;
    if (v1 == 0) {
        return 0;
    }
    if ((v1 & 1) != 0) {
        v2 = a2->f0x194_32;
        if (v2 != 0 && (a1->f0x0_32 & v2) == 0) {
            return 0;
        }
    }
    return (a2->f0x18f_8 & a1->f0x8_8) != 0;
}

int8_t sub_1452e3f50(void *a1, struct s_14050fc40_0 *a2)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2, v3;

    v1 = *(uint8_t *)(a1 + 2);
    v2 = (rax & 0xffffffffffffff00) | 255;
    if (v1 == 2) {
        v3 = sub_14050fc40(a2);
        if ((uint8_t)v3 == 255) {
            return (v3 & 0xffffffffffffff00) | 255;
        }
        v2 = (uint8_t)v3;
        a1 = a1 + v2;
    } else if (v1 != 1) {
        return v2;
    }
    return (v2 & 0xffffffffffffff00) | *(uint8_t *)a1;
}
