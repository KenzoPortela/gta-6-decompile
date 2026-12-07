#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456b6880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/streaming/streaming_14038ab60.h"
#include "americas/src/sub_story/game/streaming/streaming_14038abf0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038ac80.h"
#include "americas/src/sub_story/game/streaming/streaming_14038ad10.h"
#include "americas/src/sub_story/game/audio/audio_14038aea0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/control/control_141a1fc30.h"
#include "americas/src/sub_story/game/audio/audio_1432dca00.h"

void sub_1456b6880(void *a1, struct s_140787a70_0 *a2, struct s_14038ab60_3 *a3)
{
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    local_1c = 0xb5e8fba7;
    sub_14038ac80(a1 + 40, 0, a2, a3, &local_1c);
    local_20 = 0x841aaa19;
    sub_14038ab60(a1 + 24, 0, a2, a3, &local_20);
    local_24 = 0x95fc149b;
    sub_14038ab60(a1 + 28, 0, a2, a3, &local_24);
    local_28 = 0x261316a2;
    sub_14038abf0(a1 + 104, 0, a2, a3, &local_28);
    local_2c = 0x1cff95d2;
    sub_14038ad10(a1 + 16, a2, a3, &local_2c);
    return;
}

void sub_1456b6940(struct s_1456b6940_0 *a1, struct s_1456b6940_1 *a2, struct s_14038b000_1 *a3, struct s_14038b000_3 *a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    struct s_140388560_3 *v1;
    struct s_140787a70_0 *v2;
    struct s_1456b6940_32 *v3;
    uint32_t v4;
    uint8_t v5;
    uint8_t local_41;

    v1 = (struct s_140388560_3 *)a7;
    v2 = (struct s_140787a70_0 *)a6;
    v3 = (struct s_1456b6940_32 *)a2->f0x20_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x118_32;
    }
    v5 = a5;
    a1->f0x20_32 = v4;
    local_41 = v4 != 0;
    sub_140389260((void *)a1 + 101, &local_41, v2, v1, 0xb6520989);
    if (v4 == 0) {
        sub_1456b6880(a1, v2, v1); return;
    }
    sub_1456b6a20(a1, a2, v2, v1);
    sub_14038b000(a1, a3, a2, a4, v5, v2, v1);
    return;
}

void sub_1456b6a20(void *a1, struct s_14038aea0_1 *a2, struct s_140787a70_0 *a3, struct s_140388560_3 *a4)
{
    struct s_141a1fce0_0 *v1;
    uint64_t v2, v5;
    struct s_1456b6a20_32 *v3;
    struct s_1456b6a20_34 *v4;
    uint32_t local_3c;
    uint64_t local_38;
    uint64_t local_30;

    sub_14038aea0(&local_3c, a2);
    v1 = *(ptr_u *)&g_14a922f38;
    if (v1 == NULL) {
        v2 = 0;
        local_38 = v2;
    } else {
        v3 = (struct s_1456b6a20_32 *)sub_141a1fce0(v1, local_3c);
        if (v3 != NULL && v3->f0x19_8 == 1) {
            sub_140198500(*(uint64_u *)(v3->f0x10_64 + 40), &local_38);
            if (local_38 != 0) goto L_1456b6a80;
        }
        v4 = (struct s_1456b6a20_34 *)sub_141a1fce0(v1, 0x2e8ffceb);
        if (v4 == NULL) {
            v5 = 0;
        } else if (v4->f0x19_8 != 1) {
            v5 = 0;
        } else {
            sub_140198500(*(uint64_u *)(v4->f0x10_64 + 40), &local_30);
            v5 = local_30;
        }
        local_38 = v5;
    }
L_1456b6a80:
    sub_140388620(a1 + 40, &local_38, a3, a4, 0xb5e8fba7);
    sub_140388560(a1 + 24, &local_3c, a3, a4, 0x841aaa19);
    return;
}
