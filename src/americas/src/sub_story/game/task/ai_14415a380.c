#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14415a380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/control/control_1406fd570.h"

uint64_t sub_14415a380(struct s_14415a380_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v2, v4, v5, v6, v7, v11, v12, v14, v18, v20, v21, v22, v23, v24;
    int32_t v3, v9, v28;
    uint64_t v8, v15, v17, v25, v27;
    bool v10;
    struct s_14415a380_32 *v13;
    struct s_14415a380_33 *v16;
    void *v19;
    uint8_t v26;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = a1->f0x4c_32;
    v4 = a2 == 0 ? a2 : (v1 <= a2 ? 0 : v1 - a2);
    v3 = a1->f0x48_32;
    v5 = a3 != 0 ? v4 : (v2 <= v4 ? v4 : v2);
    if (__builtin_expect(!!((uint8_t)v3 == 0), 0)) {
        return (uint32_t)0;
    }
    v6 = a1->f0x44_32;
    v7 = v6 + 1;
    v8 = 0;
    for (;;) {
        v9 = v7 + (uint32_t)v8;
        v10 = *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)(v9 - ((v9 > -1 ? (uint32_t)v9 : (uint32_t)(v7 + v8 + 7)) & 0xfffffff8)) << 3) + 4) > v5;
        if (v10) break;
        v11 = (uint32_t)v8 + 1;
        if ((uint8_t)v3 == v11) {
            return (uint32_t)0;
        }
        v8 = v11;
    }
    if (a4 == 0) {
        return (uint32_t)(((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v3 - (uint8_t)v8));
    }
    if ((uint32_t)v8 == 0) {
        return sub_1406fd570(a1, 3);
    }
    v12 = a1->f0x60_32;
    if (v12 == 0) {
        return (uint32_t)0;
    }
    if (v3 <= (uint8_t)v8) {
        return (uint32_t)0;
    }
    v13 = *(ptr_u *)&g_14abb6918;
    v14 = (uint32_t)v8 + 1;
    v15 = (uint64_t)a1 + ((uint64_t)v12 << 3) + 100;
    v16 = (void *)a1 + 100;
    v17 = 0;
    do {
        v18 = v16->f0x0_32;
        if (v18 == 0x1ffff) goto continue_b21;
        v19 = (void *)v13->f0x28_64;
        v20 = v18 & 0x1ffff;
        v21 = *(uint32_u *)(v19 + ((uint64_t)v20 << 2));
        if ((~v21 & v13->f0x30_32) != 0) goto continue_b21;
        if ((v21 & 0x7fe0000) != (v18 & 0xfffe0000) || v13->f0x0_64 == 0 || (v16->f0x4_8 & 8) == 0) goto continue_b21;
        v22 = v13->f0x8_32;
        v23 = (v20 * v22 / v22) & 0x1ffff;
        v24 = (*(uint32_u *)(v19 + ((uint64_t)v23 << 2)) & 0xfffe0000) | v23;
        v25 = (uint8_t)v8;
        v26 = v14;
        for (;;) {
            v27 = v25 + v6;
            v28 = v27 + 1;
            if (*(uint32_u *)((void *)a1 + ((int64_t)(int32_t)(v28 - ((v28 > -1 ? (uint32_t)v28 : (uint32_t)(v27 + 8)) & 0xfffffff8)) << 3)) == v24) break;
            v25 = v26;
            if (v3 <= v26) goto continue_b21;
            v26 = v25 + 1;
        }
        v17 = (v17 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v17 + 1);
    continue_b21:
        v16 = (void *)v16 + 8;
    } while ((uint64_t)v16 != v15);
    return (uint32_t)v17;
}
