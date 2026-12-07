#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee47b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7d0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/network/network_140d5c590.h"
#include "americas/src/sub_story/game/streaming/streaming_14194d380.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

void *sub_142ee47b0(struct s_142ee47b0_0 *a1, uint32_t a2, void *a3)
{
    struct s_142ee47b0_32 *v1;
    struct s_142ee47b0_33 *v2;
    struct s_142ee47b0_34 *v3;
    uint64_t v4, v5;
    struct s_142ee47b0_36 *v6;
    struct s_142ee47b0_37 *v7;
    uint32_t v8;
    struct s_142ee47b0_43 *v9;
    struct s_142ee47b0_44 *v10;

    v1 = (struct s_142ee47b0_32 *)VCALL(a1, 21)(a1);
    if (VCALL(a1, 20)(a1)   == 0) {
        return (void *)&g_14abb6900;
    }
    v2 = (struct s_142ee47b0_33 *)((struct class_14632faf0 *)((struct class_14632faf0 *)a1))->sub_140d5c590();
    v3 = (struct s_142ee47b0_34 *)sub_14194d380(a1);
    v4 = v2->f0x0_64;
    v5 = v2->f0x8_64;
    if (((v5 != 0) & (v4 != 0)) == 1 && (v3->f0x8_64 != v5 || v3->f0x0_64 != v4)) {
        v6 = ((struct s_1400b1780_35 *)(*(ptr_u *)(((char *)(sub_1450ab0d0(v1->f0x9c_32))) + 16)));
        v7 = (struct s_142ee47b0_37 *)sub_140c59a70(v6->f0x60_32, ((void *)(v6->f0x68_64)), v2);
        if ((uint8_t)sub_140a48530(v1, v7, a3) != 0 && *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v7->f0x78_64 + 40) + 16) + 48) == a2) {
            return (void *)v2;
        }
    }
    v8 = a1->f0x25c_32;
    if (v8 == 0) {
        return (void *)&g_14abb6900;
    }
    v2 = (struct s_142ee47b0_33 *)(a1->f0x260_64 + (uint64_t)v8 * 24 - 24);
    for (;;) {
        if (v3->f0x8_64 == v2->f0x8_64 && v3->f0x0_64 == v2->f0x0_64) goto continue_b12;
        v9 = ((struct s_1400b1780_35 *)(*(ptr_u *)(((char *)(sub_1450ab0d0(v1->f0x9c_32))) + 16)));
        v10 = (struct s_142ee47b0_44 *)sub_140c59a70(v9->f0x60_32, ((void *)(v9->f0x68_64)), v2);
        if ((uint8_t)sub_140a48530(v1, v10, a3) != 0 && *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v10->f0x78_64 + 40) + 16) + 48) == a2) {
            return (void *)v2;
        }
    continue_b12:
        if ((uint64_t)v2 != a1->f0x260_64) {
            v2 = ((struct s_1401eb240_34 *)(((char *)((void *)v2)) - 24));
        } else {
            break;
        }
    }
    return (void *)&g_14abb6900;
}
