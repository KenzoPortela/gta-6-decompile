#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140e61ca0.h"
#include "americas/src/sub_story/game/vfx/vfx_140003910.h"
#include "americas/src/sub_story/game/scene/scene_140003d30.h"
#include "americas/src/sub_story/game/scene/scene_140003f60.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/scene/scene_1400fd650.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/task/ai_14056e580.h"
#include "americas/src/sub_story/game/task/ai_14056e620.h"

void class_14653d6c0::vf4(uint64_t a2)
{
    struct s_140003d30_0 *v1;
    struct s_140e61ca0_32 *v2;
    void *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v19;
    struct s_140e61ca0_33 *v10, *v21;
    uint64_t v11, v15, v18, v22;
    uint32_t v12, v20;
    uint16_t v13;
    struct s_140e61ca0_34 *v14, *v16;
    int64_t v17;
    int32_t v23;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf7__purecall)(this, a2)   == 0) {
        return;
    }
    v1 = (struct s_140003d30_0 *)sub_14056e620(this, (uint32_t)a2);
    v2 = (struct s_140e61ca0_32 *)sub_140e61ff0(this->f0x8_32);
    if (v2 == NULL) {
        return;
    }
    sub_140003f60(v1, 0);
    v3 = ((char *)((void *)v1)) + 40;
    sub_140003f60(((struct s_140003910_0 *)(v3)), 1);
    v4 = ((char *)((void *)v1)) + 80;
    sub_140003f60(((struct s_140003910_0 *)(v4)), 2);
    v5 = ((char *)((void *)v1)) + 120;
    sub_140003f60(((struct s_140003910_0 *)(v5)), 3);
    v6 = ((char *)((void *)v1)) + 160;
    sub_140003f60(((struct s_140003910_0 *)(v6)), 4);
    v7 = ((char *)((void *)v1)) + 200;
    sub_140003f60(((struct s_140003910_0 *)(v7)), 5);
    v8 = ((char *)((void *)v1)) + 240;
    sub_140003f60(((struct s_140003910_0 *)(v8)), 6);
    v9 = ((char *)((void *)v1)) + 280;
    sub_140003f60(((struct s_140003910_0 *)(v9)), 7);
    v10 = ((struct s_1400682f0_33 *)(((char *)((void *)v2)) + 8));
    v11 = 0;
    do {
        v12 = this->f0xc_32;
        v13 = v2->f0x18_16;
        if (v12 != 0) {
            if (v13 == 0) goto continue_b10;
            v14 = (struct s_140e61ca0_34 *)v2->f0x10_64;
            v15 = v13;
            v16 = v14;
            v17 = v13;
            do {
                v15 = v15 >> 1;
                v18 = v15 * 240;
                if (*(uint32_u *)(((char *)((void *)v16)) + v18) < v12) {
                    v15 = ~v15 + v17;
                    v16 = ((struct s_140e61ca0_34 *)(((char *)((void *)v16)) + 240 + v18));
                }
                v17 = v15;
            } while (v17 > 0);
            if ((uint64_t)v16 != (uint64_t)v14 + (uint64_t)v13 * 240 && v16->f0x0_32 == v12) {
                sub_140e61f20(((struct s_140e61f70_0 *)(v16->f0x18_64)), v16->f0x20_16, ((struct s_140003910_0 *)(((char *)((void *)v1)) + v11 * 40)), (uint32_t)v11, (uint32_t)a2);
            }
        } else {
            if (v13 == 0) goto continue_b10;
            v19 = ((char *)((void *)v1)) + v11 * 40;
            v20 = 0;
            v21 = v10;
            do {
                v22 = v21->f0x8_64 + (uint64_t)v20 * 240;
                sub_140e61f20(((struct s_140e61f70_0 *)(*(uint64_u *)(v22 + 24))), *(uint16_u *)(v22 + 32), ((struct s_140003910_0 *)(v19)), (uint32_t)v11, (uint32_t)a2);
                v23 = v20 + 1;
                if (v23 < v21->f0x10_16) {
                    v20 = v23;
                } else {
                    v20 = 0;
                    v21 = NULL;
                }
            } while (v20 != 0 || v21 != NULL);
        }
    continue_b10:
        v11 = v11 + 1;
    } while (v11 != 8);
    sub_140003d30(v1, 0, 0);
    sub_140003d30(((struct s_140003910_0 *)(v3)), 0, 0);
    sub_140003d30(((struct s_140003910_0 *)(v4)), 0, 0);
    sub_140003d30(((struct s_140003910_0 *)(v5)), 0, 0);
    sub_140003d30(((struct s_140003910_0 *)(v6)), 0, 0);
    sub_140003d30(((struct s_140003910_0 *)(v7)), 0, 0);
    sub_140003d30(((struct s_140003910_0 *)(v8)), 0, 0);
    sub_140003d30(((struct s_140003910_0 *)(v9)), 0, 0); return;
}

void sub_140e61f20(struct s_140e61f70_0 *a1, uint16_t a2, struct s_140e61f70_1 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a5;
    if (a2 != 0) {
        v2 = (uint32_t)a2 << 5;
        do {
            sub_140e61f70(a1, a3, a4, v1);
            a1 = ((struct s_140e61f70_0 *)(((char *)((void *)a1)) + 32));
            v2 = v2 - 32;
        } while (v2 != 0);
    }
    return;
}

void sub_140e61f70(struct s_140e61f70_0 *a1, struct s_140e61f70_1 *a2, uint32_t a3, uint32_t a4)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;
    uint32_t v5;

    if (a1->f0x4_32 != a3) {
        return;
    }
    if (!((*(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(a4 >> 5) << 2)) >> (a4 & 0x1f)) & 1)) {
        return;
    }
    v1 = a1->f0x18_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (uint32_t)v1 << 2;
    v4 = 0;
    for (;;) {
        v5 = *(uint32_u *)(((char *)(v2)) + v4);
        if ((uint8_t)sub_1400fd5a0(a2->f0x4_32, ((void *)(a2->f0x8_64)), v5) == 0) {
            sub_1400fd650(a2, v5);
        }
        v4 = v4 + 4;
        if (v3 == v4) break;
    }
    return;
}

void *sub_140e61ff0(uint32_t a1)
{
    struct s_140e61ff0_32 *v1;
    uint16_t v2;
    void *v3, *v7;
    uint64_t v4, v5, v6;
    uint32_t v8;

    v1 = ((struct s_140085e10_32 *)(*(ptr_u *)&g_148fe3c70));
    v2 = v1->f0x48_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x40_64;
    v4 = v2;
    v5 = (uint64_t)v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)(v5 + v6 * 40);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = v8 < a1 ? (uint64_t)v7 + 40 : v5;
    } while ((int64_t)v4 > 0);
    if (v5 != (uint64_t)v3 + (uint64_t)v2 * 40 && *(uint32_u *)v5 == a1) {
        return (void *)(v5 + 8);
    }
    return NULL;
}
