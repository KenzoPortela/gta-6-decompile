#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14198bc50.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/animation/animation_1408a7790.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/task/ai_145258940.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"

int8_t sub_14198bc50(uint32_t a1)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!((uint8_t)sub_14198bc70(a1) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = sub_14198bdb0();
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

int8_t sub_14198bc70(uint32_t a1)
{
    uint32_t v1, v5, v8, v10, v11, v14, v16, v17, v18, v20;
    struct s_14198bc70_32 *v2;
    struct s_14198bc70_33 *v3;
    uint128_t v4, v9, v13;
    uint64_t v6;
    void *v7, *v12, *v15;
    struct s_14198bc70_34 *v19;
    uint32_t local_24;
    uint64_t local_20;
    uint128_t local_18;

    sub_1454bfed0(&local_24, a1);
    v1 = local_24;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_14198bc70_32 *)sub_144f61f30(v1);
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x344_8 == 7) {
        return 0;
    }
    v3 = (struct s_14198bc70_33 *)sub_144f61f30(local_24);
    if (v3->f0x348_32 == 0) {
        return 0;
    }
    v4 = *(uint128_u *)((void *)v3 + 1040);
    if (v4 == 0) {
        return 0;
    }
    local_18 = v4;
    sub_145258940(&local_18, &local_20);
    v5 = *(uint32_u *)&g_14a922c08;
    if (v5 == 0) {
        return 0;
    }
    v7 = *(ptr_u *)&g_14a922c10;
    v6 = local_20;
    v8 = v5 - 1;
    v9 = (uint8_t)v6 & 0x7f;
    v10 = (uint32_t)v6 >> 7;
    for (;;) {
        v11 = v10 & v8;
        v12 = v7 + (uint64_t)v11 * 272;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = v12 + 16;
            v16 = (uint16_t)v14;
            do {
                v17 = ctz32(v16);
                if (*(uint64_u *)(v15 + (v17 << 4)) != v6) goto continue_14198bd88;
                v18 = (v11 << 4) | v17;
                if (v18 == -1) {
                    return 0;
                }
                v19 = *(ptr_u *)(v7 + (uint64_t)(v18 >> 4) * 272 + ((v17 & 0xf) << 4) + 24);
                if (v19 == NULL) {
                    return 0;
                }
                return v19->f0x20_8 != 8;
            continue_14198bd88:
                v20 = (v16 - 1) & v16;
                v16 = v20;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return 0;
}

int32_t sub_14198bdb0(void)
{
    uint64_t rbp;
    void *v1, *v5, *v8, *v13, *v16;
    uint32_t v2, v3, v4, v7, v11, v12, v15, v17, v18, v19, v21;
    uint64_t v6, v9;
    uint128_t v10, v14;
    struct s_14198bdb0_32 *v20;
    uint64_t local_70;
    uint128_t local_68;
    uint8_t local_58[16];

    *(uint128_t *)local_58 = 0;
    sub_14198bf00(local_58);
    v2 = *(uint32_u *)&local_58[4];
    v1 = *(ptr_u *)&local_58[8];
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = *(uint32_u *)&g_14a922c08;
        v5 = *(ptr_u *)&g_14a922c10;
        v6 = ((uint64_t)v2 << 4) + (uint64_t)v1;
        v7 = v4 - 1;
        v8 = v1;
        for (;;) {
            local_68 = *(uint128_u *)v8;
            sub_145258940(&local_68, &local_70);
            if (v4 == 0) goto L_b15;
            v9 = local_70;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = (uint32_t)v9 >> 7;
            for (;;) {
                v12 = v11 & v7;
                v13 = v5 + (uint64_t)v12 * 272;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = v13 + 16;
                    v17 = (uint16_t)v15;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint64_u *)(v16 + (v18 << 4)) != v9) goto continue_14198becd;
                        v19 = (v12 << 4) | v18;
                        if (v19 == -1) goto L_b15;
                        v20 = *(ptr_u *)(v5 + (uint64_t)(v19 >> 4) * 272 + ((v18 & 0xf) << 4) + 24);
                        if (v20 == NULL) goto L_b15;
                        if (v20->f0x20_8 == 8) goto L_b15;
                        v3 = (rbp & 0xffffffffffffff00) | 1;
                        goto break_b10;
                    continue_14198becd:
                        v21 = (v17 - 1) & v17;
                        v17 = v21;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
        L_b15:
            v8 = v8 + 16;
            if ((uint64_t)v8 == v6) {
                v3 = 0;
                break;
            }
            rbp = 0;
        }
    }
break_b10:
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    return v3;
}

void sub_14198bf00(struct s_14198bf00_0 *a1)
{
    uint64_t v1, v5, v6, v10, v11;
    struct s_14198bf00_32 *v2;
    void *v3, *v9, *v12;
    uint32_t v4, v7, v8;

    if (*(uint16_u *)&g_149df7860 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(*(uint64_u *)&g_149df7858 + (v1 << 3));
        if (v2->f0x348_32 == 0) goto continue_b3;
        if (v2->f0x344_8 == 4 || v2->f0x344_8 == 5 || v2->f0x344_8 == 6) goto continue_b3;
        v3 = (void *)v2 + 1040;
        if (*(uint128_u *)v3 == 0) goto continue_b3;
        v4 = a1->f0x4_32;
        if (v4 != a1->f0x0_32) {
            v5 = v4;
            v6 = a1->f0x8_64;
        } else {
            v7 = (v4 < 2 ? 1 : v4 >> 1) + v4;
            v6 = sub_144d9c140(4, (uint64_t)v7 << 4);
            v8 = a1->f0x4_32;
            v9 = (void *)a1->f0x8_64;
            if (v8 != 0) {
                v10 = (uint64_t)v8 << 4;
                v11 = 0;
                do {
                    v12 = (void *)(v6 + v11);
                    if (v12 != NULL) {
                        *(uint128_u *)v12 = *(uint128_u *)(v9 + v11);
                    }
                    v11 = v11 + 16;
                } while (v10 != v11);
                v9 = (void *)a1->f0x8_64;
            }
            if (v9 != NULL) {
                sub_144d9c130(v9);
            }
            a1->f0x8_64 = v6;
            a1->f0x0_32 = v7;
            v5 = a1->f0x4_32;
        }
        a1->f0x4_32 = v5 + 1;
        if (v6 != 0) {
            *(uint128_u *)(v6 + ((uint64_t)(uint32_t)v5 << 4)) = *(uint128_u *)v3;
        }
    continue_b3:
        v1 = v1 + 1;
    } while (v1 < *(uint16_u *)&g_149df7860);
    return;
}
