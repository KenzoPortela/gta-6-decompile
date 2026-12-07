#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140f150b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140d767e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141e34880.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1454382e0.h"

int8_t sub_140f150b0(void)
{
    sub_140f150c0();
    return 1;
}

void sub_140f150c0(void)
{
    struct s_140f150c0_32 *v1;
    int32_t v2;
    uint32_t v3, v5, v7;
    void *v4, *v6;

    v1 = *(ptr_u *)&g_14a02ceb8;
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0x1ffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b3;
        v6 = v4 + v5 * v1->f0x8_32;
        if (*(uint32_u *)(v6 + 0x2b58) == 1) {
            sub_140f15130(v6);
        }
    continue_b3:
        v7 = v3 + 1;
        v3 = v7;
    } while ((uint32_t)v2 != v3);
    return;
}

void sub_140f15130(struct s_140f15130_0 *a1)
{
    struct s_140f15130_32 *v1;
    uint16_t v2, v4;
    uint32_t v3, v6, v8, v9;
    struct s_140f15130_33 *v5;
    struct s_140f15130_34 *v7;

    v1 = (struct s_140f15130_32 *)sub_1451ad2b0(a1->f0x2a78_32);
    if (v1 == NULL) {
        return;
    }
    if (sub_144f68b80(v1->f0x9c_32) == 0) {
        return;
    }
    v2 = a1->f0x20_16;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = a1->f0x20_16;
        v5 = (struct s_140f15130_33 *)sub_1454382e0(a1->f0x18_64, v4, v3);
        if (v5 == NULL) goto continue_b11;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 3))(v5, v4, v3)   == 0) goto continue_b11;
        v6 = v5->f0x58_32;
        if (v6 == 0x1ffff) goto continue_b11;
        v7 = *(ptr_u *)&g_14abb6918;
        v8 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
        if ((~v8 & v7->f0x30_32) != 0) goto continue_b11;
        if ((v8 & 0x7fe0000) == (v6 & 0xfffe0000) && v7->f0x0_64 != 0 && v5->f0xb9_8 == 1) {
            sub_141e34880(v5);
        }
    continue_b11:
        v9 = v3 + 1;
        v3 = v9;
    } while (v2 != v3);
    return;
}
