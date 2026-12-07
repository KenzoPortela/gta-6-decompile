#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2b640.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402af090.h"
#include "americas/src/sub_story/game/renderer/renderer_14045ecc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141bba6e0.h"

int8_t sub_143c2b640(uint64_t a1, uint32_t a2)
{
    bool v1;

    v1 = sub_143c2b660(a1, a2) != 0;
    return v1;
}

uint64_t sub_143c2b660(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v7, v8, v14, v15, v24, v25;
    void *v2, *v4, *v11, *v21;
    struct s_143c2b660_32 *v9;
    uint16_t v10, v20;
    uint64_t v12, v13, v16, v22, v23;
    bool v17, v26;
    int32_t v18, v19, v27, v28;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((a1 % *(uint32_u *)&g_14ab42f20) << 2));
    if (v1 == -1) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14ab42f08;
    v3 = v1;
    for (;;) {
        v4 = v2 + ((uint64_t)v3 << 4);
        if (*(uint64_u *)v4 == a1) break;
        v5 = *(uint32_u *)(v4 + 12);
        if (v5 == -1) {
            return 0;
        }
        v3 = v5;
    }
    v6 = *(uint32_u *)(v4 + 8);
    if (v6 == -1) {
        return 0;
    }
    v7 = v6 & 0x3fffff;
    if (v7 == 0x3fffff) {
        return 0;
    }
    v8 = ((*(uint32_u *)&g_14ab42e94 & 0x3f) << 22) | v7;
    if ((uint8_t)sub_141bba6e0(v8) == 0) {
        return 0;
    }
    v9 = *(ptr_u *)sub_14003b530(&g_14ab42e88, v8);
    if (v9 == NULL) {
        return 0;
    }
    for (;;) {
        v10 = v9->f0x28_16;
        if (v10 == 0) goto continue_143c2b744;
        v11 = (void *)v9->f0x20_64;
        v12 = (uint32_t)v10 - 1;
        v13 = 0;
        do {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(v11 + ((uint64_t)v14 << 2));
            if (v15 == a2) {
                v16 = v14;
                return *(uint64_u *)(v9->f0x30_64 + (v16 << 3));
            }
            v17 = v15 < a2;
            v18 = v17 ? (uint32_t)v12 : v14 - 1;
            v19 = v17 ? v14 + 1 : (uint32_t)v13;
            v12 = (uint32_t)v18;
            v13 = (uint32_t)v19;
        } while (v19 <= v18);
    continue_143c2b744:
        v9 = (struct s_143c2b660_32 *)v9->f0x10_64;
        if (v9 == NULL) {
            v9 = *(ptr_u *)&g_14ab83b08;
            if (v9 == NULL) break;
            v20 = v9->f0x28_16;
            if (v20 == 0) {
                return 0;
            }
            v21 = (void *)v9->f0x20_64;
            v22 = (uint32_t)v20 - 1;
            v23 = 0;
            do {
                v24 = (uint32_t)(v22 + v23) >> 1;
                v25 = *(uint32_u *)(v21 + ((uint64_t)v24 << 2));
                if (v25 == a2) {
                    v16 = v24;
                    return *(uint64_u *)(v9->f0x30_64 + (v16 << 3));
                }
                v26 = v25 < a2;
                v27 = v26 ? (uint32_t)v22 : v24 - 1;
                v28 = v26 ? v24 + 1 : (uint32_t)v23;
                v22 = (uint32_t)v27;
                v23 = (uint32_t)v28;
            } while (v28 <= v27);
            return 0;
        }
    }
    return 0;
}
