#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452ec7a0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d7580.h"
#include "americas/src/sub_story/game/audio/audio_144e65310.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_1452ec9d0.h"

void sub_1452ec7a0(struct class_146501de0 *a1)
{
    struct s_1452ec7a0_32 *v1;
    void *v2, *v13, *v18, *v23, *v28;
    uint64_t v3, v4, v14, v19, v24, v29;
    uint8_t v5;
    struct s_1452ec7a0_34 *v6;
    uint32_t v7, v9, v10;
    uint16_t v8, v12, v17, v22, v27;
    struct s_1452ec7a0_35 *v11;
    struct s_1452ec7a0_36 *v15;
    struct s_1452ec7a0_37 *v16;
    struct s_1452ec7a0_38 *v20;
    struct s_1452ec7a0_39 *v21;
    struct s_1452ec7a0_40 *v25;
    struct s_1452ec7a0_41 *v26;
    struct s_1452ec7a0_42 *v30;

    v1 = (struct s_1452ec7a0_32 *)sub_144e91330(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1 + 32;
    v3 = sub_144e65310(v2, 0);
    v4 = sub_144e65310(v2, 1);
    if (*(uint8_t *)(sub_144f2b4a0() + 97) != 1) {
        v5 = 0;
    } else {
        v6 = (struct s_1452ec7a0_34 *)v1->f0x10_64;
        v5 = (uint8_t)sub_1401d7580(v6->f0x10_64, v6->f0x18_16, 0xeef3f4aa);
    }
    v7 = ~(uint32_t)v3;
    if ((((~(uint32_t)v4 & 0x2001) == 0) | (((v7 & 0x2008) == 0) | ((v7 & 0x2001) == 0))) == 0) {
        if ((v4 >> 13) & 1) {
            if (((uint8_t)(((uint32_t)v4 & 8) >> 3) | v5) == 0) {
                a1->f0xba_8 = a1->f0xba_8 & 0x7f;
            }
        } else {
            if (v5 != 0) goto L_b5;
            a1->f0xba_8 = a1->f0xba_8 & 0x7f;
        }
    }
    if ((v5 | ((uint32_t)sub_1452ec9d0(8193, v2) != -1)) == 0) {
        a1->f0xba_8 = a1->f0xba_8 & 0x7f;
    }
L_b5:
    if ((a1->f0x99_8 & 7) == 4) {
        if (*(uint8_t *)(sub_144f2b4a0() + 99) == 0) {
            a1->f0xba_8 = a1->f0xba_8 & 0x7f;
        }
    }
    v8 = a1->f0xba_16;
    if ((a1->f0x51_8 & 0x20) != 0) {
        v9 = (uint32_t)v8 & 0xfff3;
        a1->f0xba_16 = v9;
        v10 = v9;
    } else {
        v10 = v8;
    }
    if (((uint8_t)v10 & 0xc) == 0) {
        return;
    }
    v11 = (struct s_1452ec7a0_35 *)v1->f0x50_64;
    if (v11 != NULL) {
        v12 = v11->f0x8_16;
        if (v12 != 0) {
            v13 = (void *)v11->f0x0_64;
            v14 = 0;
            do {
                v15 = *(ptr_u *)(v13 + (v14 << 3));
                if (v15 != NULL && (v15->f0x34_8 & 2) != 0) {
                    return;
                }
                v14 = v14 + 1;
            } while (v12 != v14);
        }
    }
    v16 = (struct s_1452ec7a0_37 *)v1->f0x58_64;
    if (v16 != NULL) {
        v17 = v16->f0x8_16;
        if (v17 != 0) {
            v18 = (void *)v16->f0x0_64;
            v19 = 0;
            do {
                v20 = *(ptr_u *)(v18 + (v19 << 3));
                if (v20 != NULL && (v20->f0x34_8 & 2) != 0) {
                    return;
                }
                v19 = v19 + 1;
            } while (v17 != v19);
        }
    }
    v21 = (struct s_1452ec7a0_39 *)v1->f0x60_64;
    if (v21 != NULL) {
        v22 = v21->f0x8_16;
        if (v22 != 0) {
            v23 = (void *)v21->f0x0_64;
            v24 = 0;
            do {
                v25 = *(ptr_u *)(v23 + (v24 << 3));
                if (v25 != NULL && (v25->f0x34_8 & 2) != 0) {
                    return;
                }
                v24 = v24 + 1;
            } while (v22 != v24);
        }
    }
    v26 = (struct s_1452ec7a0_41 *)v1->f0x68_64;
    if (v26 == NULL) {
        a1->f0xba_16 = v10 & 0xfff3;
        return;
    }
    v27 = v26->f0x8_16;
    if (v27 == 0) {
        a1->f0xba_16 = v10 & 0xfff3;
        return;
    }
    v28 = (void *)v26->f0x0_64;
    v29 = 0;
    do {
        v30 = *(ptr_u *)(v28 + (v29 << 3));
        if (v30 != NULL && (v30->f0x34_8 & 2) != 0) {
            return;
        }
        v29 = v29 + 1;
    } while (v27 != v29);
    a1->f0xba_16 = v10 & 0xfff3;
    return;
}
