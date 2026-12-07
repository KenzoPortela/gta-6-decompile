#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d608c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140549630.h"
#include "americas/src/sub_story/game/audio/audio_14067b730.h"
#include "americas/src/sub_story/game/network/network_14079e3b0.h"
#include "americas/src/sub_story/game/audio/audio_14079e620.h"
#include "americas/src/sub_story/game/script/script_14089a1c0.h"
#include "americas/src/sub_story/game/network/network_140d609a0.h"

int8_t sub_140d608c0(void)
{
    int32_t v1;
    void *v2, *v9;
    uint64_t v3, v5;
    uint32_t v4, v7, v8;
    struct s_140d608c0_32 *v6;

    v1 = *(uint32_u *)&g_14a4a0434;
    if (v1 < 1) {
        return 1;
    }
    v2 = *(ptr_u *)&g_14a4a0438;
    v3 = 0;
    do {
        v4 = *(uint32_u *)(v2 + (v3 << 2));
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_b8;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v6 == NULL) goto continue_b8;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto continue_b8;
        v8 = v6->f0x30_32;
        if ((v7 & v8) != v8) goto continue_b8;
        v9 = (void *)v6->f0x0_64;
        if (v9 != NULL) {
            sub_140d60970(v9 + (uint32_t)v5 * v6->f0x8_32);
            v2 = *(ptr_u *)&g_14a4a0438;
        }
    continue_b8:
        v3 = v3 + 1;
    } while ((uint64_t)v1 != v3);
    return 1;
}

void sub_140d60970(struct s_140d60970_0 *a1)
{
    struct s_14079e620_0 *v1;

    sub_140d609a0(a1);
    v1 = (struct s_14079e620_0 *)sub_14079e3b0(a1->f0x9c_32);
    if (v1 != NULL) {
        sub_14079e620(v1); return;
    }
    return;
}
