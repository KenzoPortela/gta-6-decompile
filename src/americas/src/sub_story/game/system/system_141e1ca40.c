#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e1ca40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vfx/vfx_145c34800.h"

void sub_141e1ca40(struct s_141e1ca40_0 *a1)
{
    uint32_t v1, v5, v14, v19, v24;
    void *v2, *v6, *v7, *v9, *v11, *v12, *v13, *v15, *v17, *v18, *v20, *v22, *v23, *v25, *v27;
    uint64_t v3, v4, v8, v10, v16, v21, v26;

    if ((void *)a1 == &g_148fe68f0) {
        return;
    }
    v1 = *(uint32_u *)&g_148fe68f4;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_148fe68f8;
        v3 = (uint64_t)v1 * 88;
        for (;;) {
            VCALL(v2, 0)(v2, 0);
            v2 = v2 + 88;
            v4 = v3 - 88;
            if (v3 == 88) break;
            v3 = v4;
        }
    }
    *(uint32_u *)&g_148fe68f4 = 0;
    v5 = a1->f0x4_32;
    if (v5 == 0) {
        return;
    }
    v6 = (void *)a1->f0x8_64;
    sub_145c34800(v5);
    v7 = *(ptr_u *)&g_148fe68f8;
    v8 = (uint64_t)v5 * 88;
    v9 = v6 + 80;
    v10 = 0;
    do {
        v11 = v7 + v10;
        if (v11 == NULL) goto continue_b14;
        *(ptr_u *)v11 = (void *)&g_146512100;
        v12 = v9 + v10;
        *(uint128_u *)(v11 + 8) = *(uint128_u *)(v12 - 72);
        *(ptr_u *)(v11 + 24) = (void *)&g_146511de8;
        *(uint32_u *)(v11 + 32) = *(uint32_u *)(v12 - 48);
        v13 = v11 + 40;
        *(uint128_u *)v13 = 0;
        v14 = *(uint32_u *)(v12 - 36);
        if (v14 != 0) {
            v15 = *(ptr_u *)(v12 - 32);
            v16 = (uint64_t)v14 << 1;
            v17 = (void *)sub_144d9c140(2, v16);
            *(ptr_u *)(v11 + 48) = v17;
            if (v17 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)v13 = v14;
            memcpy(v17, v15, v16);
            *(uint32_u *)(v11 + 44) = v14;
        }
        v18 = v11 + 56;
        *(uint128_u *)v18 = 0;
        v19 = *(uint32_u *)(v12 - 20);
        if (v19 != 0) {
            v20 = *(ptr_u *)(v12 - 16);
            v21 = (uint64_t)v19 << 1;
            v22 = (void *)sub_144d9c140(2, v21);
            *(ptr_u *)(v11 + 64) = v22;
            if (v22 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)v18 = v19;
            memcpy(v22, v20, v21);
            *(uint32_u *)(v11 + 60) = v19;
        }
        v23 = v11 + 72;
        *(uint128_u *)v23 = 0;
        v24 = *(uint32_u *)(v12 - 4);
        if (v24 == 0) goto continue_b14;
        v25 = *(ptr_u *)v12;
        v26 = (uint64_t)v24 << 2;
        v27 = (void *)sub_144d9c140(4, v26);
        *(ptr_u *)(v11 + 80) = v27;
        if (v27 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)v23 = v24;
        memcpy(v27, v25, v26);
        *(uint32_u *)(v11 + 76) = v24;
    continue_b14:
        v10 = v10 + 88;
    } while (v8 != v10);
    *(uint32_u *)&g_148fe68f4 = v5;
    return;
}
