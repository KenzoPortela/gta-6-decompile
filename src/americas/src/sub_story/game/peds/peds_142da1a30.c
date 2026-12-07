#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142da1a30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_1419035d0.h"
#include "americas/src/sub_story/game/peds/peds_142da1840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/audio/audio_1458bdd00.h"

void sub_142da1a30(struct s_142da1a30_0 *a1)
{
    struct s_1450cb0e0_0 *v1, *v2;
    uint32_t v3, v5;
    uint64_t v4, v8;
    struct s_142da1a30_32 *v6, *v7;

    a1->f0x24_8 = 1;
    v1 = (struct s_1450cb0e0_0 *)a1->f0x18_64;
    if (v1 != NULL) {
        sub_142da1ad0(*(uint64_u *)&g_14a9e9050, v1, a1->f0x20_32);
        v2 = (struct s_1450cb0e0_0 *)a1->f0x18_64;
        if (v2 != NULL) {
            sub_1450cb0e0(v2, (void *)a1 + 24);
        }
    }
    a1->f0x18_64 = 0;
    v3 = a1->f0x8_32;
    if (v3 != 0) {
        v4 = 0;
        v5 = v3;
        do {
            v6 = *(ptr_u *)(a1->f0x0_64 + (v4 << 3));
            if (v6 == NULL) goto continue_b8;
            do {
                v7 = (struct s_142da1a30_32 *)v6->f0x18_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 32);
                v6 = v7;
            } while (v6 != NULL);
            v5 = a1->f0x8_32;
        continue_b8:
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    v8 = a1->f0x0_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x0_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x8_32 = 0;
    return;
}

void sub_142da1ad0(struct s_1458bdd00_0 *a1, void *a2, uint32_t a3)
{
    struct s_142da1b00_0 *v1;

    v1 = (struct s_142da1b00_0 *)sub_1458bdd00(a1, a3);
    if (v1 == NULL) {
        return;
    }
    sub_142da1b00(v1, a2); return;
}

void sub_142da1b00(struct s_142da1b00_0 *a1, void *a2)
{
    void *v1, *v3, *v5, *v7, *v8, *v10, *v11, *v12, *v15, *v17;
    uint32_t v2;
    uint64_t v4, v9, v13, v14, v16;
    struct s_145302dc0_1 *v6;
    struct s_1450cb0e0_0 *v18;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v3 = v1;
        v4 = ((uint64_t)v2 << 3) - 8;
        while (*(uint64_u *)v3 != (uint64_t)a2) {
            if (v4 == 0) {
                return;
            }
            v3 = v3 + 8;
            v4 = v4 - 8;
        }
        v5 = v3 + 8;
        while (v4 != 0) {
            v6 = *(ptr_u *)v5;
            if (v6 == a2) goto continue_b11;
            if (v5 != v3) {
                sub_145302dc0(v3, v6);
            }
            v3 = v3 + 8;
        continue_b11:
            v5 = v5 + 8;
            v4 = v4 - 8;
        }
    }
    v7 = v1 + ((uint64_t)v2 << 3);
    if (v3 == v7) {
        return;
    }
    v8 = (void *)a1->f0x8_64;
    v9 = a1->f0x4_32;
    v10 = v8 + (v9 << 3);
    if (v10 != v7) {
        v11 = v3;
        v12 = v7;
        do {
            if (v11 != v12) {
                sub_145302dc0(v11, *(uint64_u *)v12);
            }
            v12 = v12 + 8;
            v11 = v11 + 8;
        } while (v12 != v10);
        v8 = (void *)a1->f0x8_64;
        v9 = a1->f0x4_32;
    }
    v13 = (uint64_t)v7 - (uint64_t)v3;
    v14 = (v13 >> 3) & 0xffffffff;
    if (v14 == 0) {
        a1->f0x4_32 = (uint32_t)v9 - (uint32_t)(v13 >> 3);
        return;
    }
    v15 = v8 + (v9 << 3);
    v16 = -(v14 << 3);
    do {
        v17 = v15 + v16;
        v18 = *(ptr_u *)v17;
        if (v18 != NULL) {
            sub_1450cb0e0(v18, v17);
        }
        *(uint64_u *)v17 = 0;
        v16 = v16 + 8;
    } while (v16 != 0);
    v9 = a1->f0x4_32;
    a1->f0x4_32 = (uint32_t)v9 - (uint32_t)(v13 >> 3);
    return;
}
