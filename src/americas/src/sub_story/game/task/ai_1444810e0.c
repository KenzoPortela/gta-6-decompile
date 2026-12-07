#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1444810e0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140314900.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/task/ai_141522d20.h"
#include "americas/src/sub_story/game/system/system_14165ef50.h"
#include "americas/src/sub_story/game/scene/scene_141fe8630.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2d60.h"
#include "americas/src/sub_story/game/task/ai_142df0000.h"
#include "americas/src/sub_story/game/script/script_142f65de0.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"

void sub_1444810e0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    struct s_1444810e0_32 *v1;
    uint32_t v2, v10, v11, v18, v24, v26, v31;
    uint64_t v3, v4, v5, v7, v8, v14, v16, v20;
    uint8_t v6, v12, v21, v22, v25, v27, v28, v29, v30, v32;
    uint16_t v9, v23;
    struct s_1444810e0_33 *v13, *v15;
    void *v17;
    struct s_1444810e0_34 *v19;
    uint8_t local_59;
    uint8_t local_58;
    uint8_t local_57;
    uint8_t local_56;
    uint8_t local_55;
    uint8_t local_54[8];
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (struct s_1444810e0_32 *)sub_141522d20(*(uint32_u *)&g_149e25070, *(uint64_u *)&g_149e25078, a1);
    if (v1 == NULL) {
        return;
    }
    if ((uint32_t)sub_141fe8630(v1->f0x8_64) != 3) {
        return;
    }
    v2 = a5;
    v3 = sub_1444813e0(v1, 19, 1);
    v4 = sub_1444813e0(v1, 9, a2);
    v5 = sub_1444813e0(v1, 10, v2);
    v6 = (uint8_t)sub_1444813e0(v1, 11, a6);
    if (((uint8_t)v5 | v6 | ((uint8_t)v3 | (uint8_t)v4)) != 1) {
        return;
    }
    local_57 = v6;
    local_56 = v5;
    local_59 = v4;
    *(uint32_u *)&local_54[4] = a4;
    local_55 = v3;
    local_58 = (uint8_t)sub_142f693f0(a1, 0x3a15db98);
    v7 = sub_142f68f90(a1, 0xc24c3f65);
    v8 = sub_142f68f90(a1, 0x7a4bec4f);
    v9 = *(uint16_u *)&g_14ab76988;
    if (v9 == 0) {
        v10 = 0;
        v11 = 0;
        v12 = 1;
    } else {
        v13 = *(ptr_u *)&g_14ab76980;
        v14 = v9;
        v15 = v13;
        do {
            v16 = v14 >> 1;
            v17 = (void *)v15 + (v16 << 4);
            v18 = *(uint32_u *)v17;
            v14 = v18 >= (uint32_t)v8 ? v16 : ~v16 + v14;
            v15 = (struct s_1444810e0_33 *)(v18 < (uint32_t)v8 ? (uint64_t)v17 + 16 : (uint64_t)v15);
        } while ((int64_t)v14 > 0);
        v12 = 1;
        if ((uint64_t)v15 == (uint64_t)v13 + ((uint32_t)v9 << 4) || v15->f0x0_32 != (uint32_t)v8) {
            v10 = 0;
            v11 = 0;
        } else {
            v19 = (struct s_1444810e0_34 *)v15->f0x8_64;
            if (v19 == NULL) {
                v10 = 0;
                v11 = 0;
            } else {
                v20 = sub_142df0000(v19->f0x50_64, v19->f0x58_16);
                v11 = v19->f0xe8_16;
                v12 = (uint32_t)v20 == 0;
                sub_142dd95e0(v19, local_54);
                v10 = *(uint32_u *)local_54;
            }
        }
    }
    local_44 = 0;
    local_48 = 0;
    local_4c = 0;
    *(uint32_u *)local_54 = 0;
    sub_142dd97e0(a1, (uint8_t)(((uint32_t)v7 & 2) >> 1), v11, a3, local_54, &local_44, &local_48, &local_4c);
    v21 = local_58;
    v22 = 1;
    if (((uint8_t)v7 & 1) == 0) {
        v23 = __clobbered_rcx;
    } else {
        if (v21 == 0) {
            v23 = __clobbered_rcx;
        } else {
            v24 = v1->f0x10_32;
            if ((v24 >> 9) & 1) {
                v25 = 1;
                if (((uint8_t)v7 & 2) == 0) {
                    v23 = v24;
                    goto L_b20;
                }
                v23 = v24;
                goto L_b18;
            }
            v23 = v24;
        }
        v22 = local_44 <= a2;
    }
    v25 = 1;
    if (((uint8_t)v7 & 2) != 0) {
        if (v21 != 0) {
            v23 = v1->f0x10_32;
        L_b18:
            if ((v23 >> 10) & 1) goto L_b20;
        }
        v26 = a5;
        v25 = local_48 <= v26;
    }
L_b20:
    v27 = 1;
    if (((uint8_t)v7 & 4) != 0) {
        v28 = local_59;
        if (v21 == 0 || (v1->f0x11_8 & 8) == 0) {
            v27 = a6;
        }
    } else {
        v28 = local_59;
    }
    v29 = v22 & (v25 & v27);
    if (v29 != 1) {
        v30 = 0;
    } else {
        v31 = *(uint32_u *)&local_54[4];
        v30 = ((*(uint32_u *)local_54 <= a3) | (v11 == 0)) & (v12 | (local_4c <= v31));
    }
    v32 = (uint8_t)sub_1444813e0(v1, 7, v21 != 0 ? (uint32_t)v29 : (uint32_t)v30);
    sub_143331ac0(*(uint64_u *)&g_14ab56e38, a1, v10, local_55, v28, local_56, local_57, v32);
    return;
}

int8_t sub_1444813e0(struct s_1444813e0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint8_t v1;

    if (a3 == 0 || (a1->f0x10_32 >> (a2 & 0x1f)) & 1) {
        v1 = 0;
    } else {
        sub_14165ef50(a1, a2);
        v1 = 1;
    }
    return v1;
}
