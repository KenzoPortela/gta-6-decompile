#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140ed4ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_142649d40.h"

int32_t class_146205340::vf3(int32_t a2, uint32_t a3)
{
    if (a2 < 0) {
        return 0;
    }
    if (__builtin_expect(!!(a2 != 0), 0)) {
        if (a2 != 1) {
            if (a2 != 2) {
                return 1;
            }
            if (a3 == 1) {
                sub_142649e70(this);
            }
        } else if (a3 == 1) {
            sub_142649e10(this);
        } else {
            if (a3 != 0) {
                return 0;
            }
            sub_142649d70(this);
        }
    } else {
        if (a3 != 1) {
            return 0;
        }
        sub_140ed4b30(this);
    }
    return 0;
}

void sub_140ed4b30(struct class_146205340 *a1)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    sub_140ed4bb0(a1);
    v1 = a1->f0x964_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)a1->f0x970_64;
    v3 = 32;
    v4 = 0;
    for (;;) {
        v5 = ((char *)(v2)) + v3;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v5)) & 7) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)(v5)) - 16))) & 7) != 0) {
                sub_142649f70(a1, v4); return;
            }
        }
        v4 = v4 + 1;
        v3 = v3 + 48;
        if (v1 == v4) break;
    }
    return;
}

void sub_140ed4bb0(struct class_146205340 *a1)
{
    uint32_t v1, v3, v4, v8, v9, v10, v13;
    struct s_140ed4bb0_32 *v2;
    void *v5, *v7, *v11;
    uint64_t v6;
    v256_t v12;

    v1 = a1->f0x964_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = (void *)a1->f0x970_64;
        v6 = v3;
        v7 = ((char *)(v5)) + v6 * 48;
        v8 = *(uint32_u *)v7;
        if (v8 != 0x1ffff) {
            v9 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v8 & 0x1ffff) << 2));
            if ((~v9 & v2->f0x30_32) == 0 && (v9 & 0x7fe0000) == (v8 & 0xfffe0000) && v2->f0x0_64 != 0) goto L_b9;
        }
        v10 = v4 - 1;
        if (v10 != v3) {
            v11 = ((char *)(v5)) + (uint64_t)v10 * 48;
            v12 = *(v256_u *)v11;
            *(v256_u *)(((char *)(v7)) + 16) = *(v256_u *)(((char *)(v11)) + 16);
            *(v256_u *)v7 = v12;
            v6 = a1->f0x964_32 - 1;
        }
        a1->f0x964_32 = v6;
        v3 = v3 - 1;
        v4 = v6;
    L_b9:
        v13 = v3 + 1;
        if (v13 >= v4) break;
        v3 = v13;
    }
    return;
}
