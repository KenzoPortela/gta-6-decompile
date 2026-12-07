#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d8bc0.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/camera/camera_140187f80.h"
#include "americas/src/sub_story/game/renderer/renderer_140311260.h"
#include "americas/src/sub_story/game/peds/peds_1404b80a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140789b50.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/peds/peds_145298ee0.h"
#include "americas/src/sub_story/game/peds/peds_145298ef0.h"

void sub_1423d8bc0(uint32_t a1)
{
    sub_1423d8bd0(a1); return;
}

void sub_1423d8bd0(uint32_t a1)
{
    sub_1423d8be0(a1); return;
}

void sub_1423d8be0(uint32_t a1)
{
    uint64_t local_10;

    if (a1 == 8) {
        sub_1423d8c50(&g_14a958270);
        sub_1423d8c50(&g_14a958280);
        sub_1423d8c50(&g_14a958290);
        sub_1423d8c50(&g_14a9582a0);
        sub_1423d8c50(&g_14a9582b0);
        local_10 = (uint64_t)&g_14a955178;
        sub_1423d8cc0(&local_10);
    }
    return;
}

void sub_1423d8c50(struct s_1423d8c50_0 *a1)
{
    int32_t v1;
    uint32_t v2, v5;
    struct s_1423d8c50_32 *v3;
    struct s_140847700_0 *v4;

    v1 = a1->f0x8_32;
    if (v1 < 1) {
        return;
    }
    v2 = v1 + 1;
    do {
        v3 = (struct s_1423d8c50_32 *)sub_145298ee0(a1);
        sub_1423d8d50(v3);
        v4 = (struct s_140847700_0 *)sub_145298ef0(&g_14a958260, v3->f0x2c_8);
        if ((void *)v4 == a1) goto continue_b5;
        sub_1403112f0(a1, v3);
        if (v4 != NULL) {
            sub_140847700(v4, v3);
        }
    continue_b5:
        v5 = v2 - 1;
        v2 = v5;
    } while (v2 > 1);
    return;
}

void sub_1423d8cc0(void *a1)
{
    int32_t v1;
    uint32_t v2, v5;
    struct s_1423d8cc0_32 *v3;
    struct s_140847700_0 *v4;

    v1 = *(uint32_u *)&g_14a9582a8;
    if (v1 < 1) {
        return;
    }
    v2 = v1 + 1;
    do {
        v3 = (struct s_1423d8cc0_32 *)sub_145298ee0(&g_14a9582a0);
        sub_140789be0(v3, *(uint32_u *)(*(uint64_u *)a1 + 8));
        v4 = (struct s_140847700_0 *)sub_145298ef0(&g_14a958260, v3->f0x2c_8);
        if ((void *)v4 == &g_14a9582a0) goto continue_b5;
        sub_1403112f0(&g_14a9582a0, v3);
        if (v4 != NULL) {
            sub_140847700(v4, v3);
        }
    continue_b5:
        v5 = v2 - 1;
        v2 = v5;
    } while (v2 > 1);
    return;
}

void sub_1423d8d50(void *a1)
{
    while (*(uint8_t *)(a1 + 44) == 2) {
        if (*(uint8_t *)(a1 + 45) != 0) break;
        pause();
    }
    return;
}
