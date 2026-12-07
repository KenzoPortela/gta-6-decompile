#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141e69080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/UNDERWATER.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141e69080(void)
{
    struct s_141e69080_35 *v1;
    uint64_t v2, v21;
    struct s_141e69080_36 *v3;
    struct s_141e69080_37 *v4;
    struct s_141e69080_38 *v5;
    struct s_141e69080_39 *v6;
    struct s_141e69080_40 *v7;
    struct s_141e69080_41 *v8;
    bool v9, v11, v13, v15, v17, v19;
    struct s_141e69080_42 *v10, *v24;
    struct s_141e69080_43 *v12, *v25;
    struct s_141e69080_44 *v14, *v26;
    struct s_141e69080_45 *v16, *v27;
    struct s_141e69080_46 *v18, *v28;
    struct s_141e69080_47 *v20, *v29;
    struct s_141e69080_50 *v22;
    struct s_141e69080_51 *v23;
    uint8_t local_58[24];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    sub_1452d22e0(v1, 61);
    v2 = *(uint64_u *)&g_14766b208;
    v3 = *(ptr_u *)&g_14766b160;
    v4 = *(ptr_u *)&g_14766b170;
    v5 = *(ptr_u *)&g_14766b180;
    v6 = *(ptr_u *)&g_14766b190;
    v7 = *(ptr_u *)&g_14766b1b0;
    v8 = *(ptr_u *)&g_14766b1c0;
    *(uint64_u *)&local_58[16] = *(uint64_u *)&g_14766b200;
    *(uint64_u *)&local_58[8] = v2;
    v9 = v3 == NULL;
    if (!v9) {
        v10 = (struct s_141e69080_42 *)v3->f0x8_64;
        if ((uint16_t)(v10->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_58[4] = v3->f0x16_16;
            *(uint32_u *)local_58 = v3->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v10, local_58, 261);
        }
    }
    v11 = v4 == NULL;
    if (!v11) {
        v12 = (struct s_141e69080_43 *)v4->f0x8_64;
        if ((uint16_t)(v12->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_58[4] = v4->f0x16_16;
            *(uint32_u *)local_58 = v4->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v12, local_58, 261);
        }
    }
    v13 = v5 == NULL;
    if (!v13) {
        v14 = (struct s_141e69080_44 *)v5->f0x8_64;
        if ((uint16_t)(v14->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_58[4] = v5->f0x16_16;
            *(uint32_u *)local_58 = v5->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v14, local_58, 261);
        }
    }
    v15 = v6 == NULL;
    if (!v15) {
        v16 = (struct s_141e69080_45 *)v6->f0x8_64;
        if ((uint16_t)(v16->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_58[4] = v6->f0x16_16;
            *(uint32_u *)local_58 = v6->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v16, local_58, 261);
        }
    }
    v17 = v7 == NULL;
    if (!v17) {
        v18 = (struct s_141e69080_46 *)v7->f0x8_64;
        if ((uint16_t)(v18->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_58[4] = v7->f0x16_16;
            *(uint32_u *)local_58 = v7->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v18, local_58, 261);
        }
    }
    v19 = v8 == NULL;
    if (!v19) {
        v20 = (struct s_141e69080_47 *)v8->f0x8_64;
        if ((uint16_t)(v20->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_58[4] = v8->f0x16_16;
            *(uint32_u *)local_58 = v8->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v20, local_58, 261);
        }
    }
    v21 = *(uint64_u *)&g_14766b158 + 8;
    v22 = *(ptr_u *)(*(uint64_u *)v21 + 40);
    if (v22 != NULL) {
        v23 = (struct s_141e69080_51 *)v22->f0x8_64;
        if ((uint16_t)(v23->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_58[4] = v22->f0x16_16;
            *(uint32_u *)local_58 = v22->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v23, local_58, 259);
            v22 = *(ptr_u *)(*(uint64_u *)v21 + 40);
        }
    }
    sub_14359c170(*(uint64_u *)&local_58[16], *(uint64_u *)&local_58[8], v3, v4, v5, v6, v7, v8, v22, 1);
    if (!v9) {
        v24 = (struct s_141e69080_42 *)v3->f0x8_64;
        if ((uint16_t)(v24->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_58[4] = v3->f0x16_16;
            *(uint32_u *)local_58 = v3->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v24, local_58, 259);
        }
    }
    if (!v11) {
        v25 = (struct s_141e69080_43 *)v4->f0x8_64;
        if ((uint16_t)(v25->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_58[4] = v4->f0x16_16;
            *(uint32_u *)local_58 = v4->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v25, local_58, 259);
        }
    }
    if (!v13) {
        v26 = (struct s_141e69080_44 *)v5->f0x8_64;
        if ((uint16_t)(v26->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_58[4] = v5->f0x16_16;
            *(uint32_u *)local_58 = v5->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v26, local_58, 259);
        }
    }
    if (!v15) {
        v27 = (struct s_141e69080_45 *)v6->f0x8_64;
        if ((uint16_t)(v27->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_58[4] = v6->f0x16_16;
            *(uint32_u *)local_58 = v6->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v27, local_58, 259);
        }
    }
    if (!v17) {
        v28 = (struct s_141e69080_46 *)v7->f0x8_64;
        if ((uint16_t)(v28->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_58[4] = v7->f0x16_16;
            *(uint32_u *)local_58 = v7->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v28, local_58, 259);
        }
    }
    if (!v19) {
        v29 = (struct s_141e69080_47 *)v8->f0x8_64;
        if ((uint16_t)(v29->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_58[4] = v8->f0x16_16;
            *(uint32_u *)local_58 = v8->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v29, local_58, 259);
        }
    }
    sub_144fa7ab0(v1); return;
}
