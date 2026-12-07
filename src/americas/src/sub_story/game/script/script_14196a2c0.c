#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14196a2c0.h"

int32_t sub_14196a2c0(uint64_t a1, uint32_t a2)
{
    uint64_t v1, v3, v6, v7, v8, v16, v17;
    uint32_t v2, v12, v14;
    int32_t v4, v5, v9, v10, v11, v13;
    void *v15;

    v1 = mulhi_u64(a1 >> 10, 0x31b5d43afe99ef);
    v2 = ((int32_t)mulhi_s32((uint32_t)(v1 >> 6), 0x396b06bd) >> 15) + (uint32_t)((uint64_t)((int64_t)(int32_t)(uint32_t)(v1 >> 6) * 963315389) >> 63);
    v3 = (uint64_t)v2 * 0xfffdc54f + (v1 >> 6);
    v4 = (int32_t)v3 / 36524;
    v5 = (uint64_t)((int64_t)(int32_t)v3 + -146096) < 0x8eac ? 3 : v4;
    v6 = (uint64_t)(uint32_t)v5 * 0xffff7154 + v3;
    v7 = (int32_t)v6;
    v8 = ((int32_t)mulhi_s32((uint32_t)v6, 0x166db073) >> 7) + (uint32_t)((v7 * 0x166db073) >> 63);
    v9 = v8 * 0xfffffa4b + v6;
    v10 = v9 / 365;
    v11 = (uint64_t)((int64_t)v9 - 1460) < 365 ? 3 : v10;
    if (a2 == 0) {
        v12 = (uint32_t)v11 + (uint64_t)(uint32_t)(v5 * 100 + v2 * 400 + (v8 << 2)) + 1;
    } else {
        v13 = v9 + v11 * -365;
        if (a2 == 3) {
            v14 = v13;
            return v14 + 1;
        }
        if (__builtin_expect(!!(v11 == 3), 0)) {
            v15 = (void *)(v7 - 0x8ead < 0xfffffffffffffa4b ? (uint64_t)&g_1465500d0 : (v5 == 3 ? (uint64_t)&g_1465500d0 : (uint64_t)&g_146550090));
        } else {
            v15 = (void *)&g_146550090;
        }
        v16 = v13 >> 5;
        for (;;) {
            v17 = v16 + 1;
            if (*(int32_u *)(v15 + (v16 << 2) + 4) <= v13) {
                v16 = v17;
            } else {
                break;
            }
        }
        if (a2 == 1) {
            return v17;
        }
        v14 = v13 - *(uint32_u *)(v15 + ((int64_t)(int32_t)v16 << 2));
        v12 = v14 + 1;
    }
    return v12;
}
