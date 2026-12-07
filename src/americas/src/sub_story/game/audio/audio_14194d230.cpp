#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14194d230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/network/network_140d5c590.h"
#include "americas/src/sub_story/game/streaming/streaming_14194d380.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

void *sub_14194d230(struct s_14194d230_0 *a1, void *a2)
{
    struct s_14194d230_32 *v1;
    struct s_14194d230_33 *v2;
    struct s_14194d230_34 *v3;
    uint64_t v4, v5;
    struct s_14194d230_39 *v6;
    uint32_t v7;
    void *v8;
    struct s_14194d230_37 *v9;

    v1 = (struct s_14194d230_32 *)VCALL(a1, 21)(a1);
    if (VCALL(a1, 20)(a1)   == 0) {
        return (void *)&g_14abb6900;
    }
    v2 = (struct s_14194d230_33 *)((struct class_14632faf0 *)((struct class_14632faf0 *)a1))->sub_140d5c590();
    v3 = (struct s_14194d230_34 *)sub_14194d380(a1);
    v4 = v2->f0x0_64;
    v5 = v2->f0x8_64;
    if (((v5 != 0) & (v4 != 0)) == 1 && (v3->f0x8_64 != v5 || v3->f0x0_64 != v4)) {
        v6 = ((struct s_1400b1780_35 *)(*(ptr_u *)(((char *)(sub_1450ab0d0(v1->f0x9c_32))) + 16)));
        if ((uint8_t)sub_140a48530(v1, ((struct class_146396a60 *)(sub_140c59a70(v6->f0x60_32, ((void *)(v6->f0x68_64)), v2))), a2) != 0) {
            return (void *)v2;
        }
    }
    v7 = a1->f0x25c_32;
    if (v7 == 0) {
        return (void *)&g_14abb6900;
    }
    v8 = (void *)a1->f0x260_64;
    v2 = ((struct s_1401eb240_34 *)(((char *)(v8)) + (uint64_t)v7 * 24 - 24));
    for (;;) {
        if (v3->f0x8_64 == v2->f0x8_64 && v3->f0x0_64 == v2->f0x0_64) goto continue_b8;
        v9 = ((struct s_1400b1780_35 *)(*(ptr_u *)(((char *)(sub_1450ab0d0(v1->f0x9c_32))) + 16)));
        if ((uint8_t)sub_140a48530(v1, ((struct class_146396a60 *)(sub_140c59a70(v9->f0x60_32, ((void *)(v9->f0x68_64)), v2))), a2) != 0) {
            return (void *)v2;
        }
        v8 = (void *)a1->f0x260_64;
    continue_b8:
        if (v2 != v8) {
            v2 = ((struct s_1401eb240_34 *)(((char *)((void *)v2)) - 24));
        } else {
            break;
        }
    }
    return (void *)&g_14abb6900;
}
