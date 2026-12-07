#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee51b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/network/network_140d5c590.h"
#include "americas/src/sub_story/game/audio/audio_14194d230.h"
#include "americas/src/sub_story/game/streaming/streaming_14194d380.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

int8_t sub_142ee51b0(struct s_142ee51b0_0 *a1, void *a2, struct s_142ee51b0_2 *a3)
{
    struct s_142ee51b0_32 *v1;
    uint64_t v2, v6, v7, v11;
    struct s_142ee51b0_33 *v3, *v4;
    struct s_142ee51b0_34 *v5;
    struct s_142ee51b0_36 *v8;
    struct s_140a48530_1 *v9;
    uint32_t v10;
    struct s_142ee51b0_38 *v12;
    struct s_140a48530_1 *v13;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[48];

    v1 = (struct s_142ee51b0_32 *)VCALL(a1, 20)(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_1450e1520(v1->f0x9c_32)));
    if (v2 == 0) {
        return 0;
    }
    local_88 = (uint64_t)v1;
    local_80 = (uint64_t)a2;
    local_78 = v2;
    *(v256_u *)local_70 = *(v256_u *)a3;
    *(uint32_u *)&local_70[32] = a3->f0x20_32;
    *(uint64_u *)&local_70[36] = a3->f0x24_64;
    *(uint32_u *)&local_70[44] = a3->f0x2c_32;
    v3 = (struct s_142ee51b0_33 *)VCALL(a1, 20)(a1);
    if (v3 == NULL) {
        v4 = (struct s_142ee51b0_33 *)&g_14abb6900;
        return (v4->f0x8_64 != 0) & (v4->f0x0_64 != 0);
    }
    v4 = (struct s_142ee51b0_33 *)((struct class_14632faf0 *)((struct class_14632faf0 *)a1))->sub_140d5c590();
    v5 = (struct s_142ee51b0_34 *)sub_14194d380(a1);
    v6 = v4->f0x0_64;
    v7 = v4->f0x8_64;
    if (((v7 != 0) & (v6 != 0)) == 1 && (v5->f0x8_64 != v7 || v5->f0x0_64 != v6)) {
        v8 = ((struct s_1400b1780_35 *)(*(ptr_u *)(((char *)(sub_1404dd470(v1->f0x9c_32))) + 16)));
        v9 = (struct s_140a48530_1 *)sub_140c59a70(v8->f0x60_32, ((void *)(v8->f0x68_64)), v4);
        if ((uint8_t)sub_140a48530(v1, v9, a2) != 0) {
            v3 = (struct s_142ee51b0_33 *)sub_140532b80(((void *)(v2 + 16)), ((char *)((void *)v9)) + 32, 0, ((struct s_140532b80_3 *)(local_70)));
            if ((uint8_t)(uint64_t)v3 != 0) {
                return (v4->f0x8_64 != 0) & (v4->f0x0_64 != 0);
            }
        }
    }
    v10 = a1->f0x25c_32;
    if (v10 == 0) {
        v3 = (struct s_142ee51b0_33 *)(uint64_t)v10;
        v4 = (struct s_142ee51b0_33 *)&g_14abb6900;
        return (v4->f0x8_64 != 0) & (v4->f0x0_64 != 0);
    }
    v11 = v2 + 16;
    v4 = (struct s_142ee51b0_33 *)(a1->f0x260_64 + (uint64_t)v10 * 24 - 24);
    for (;;) {
        if (v5->f0x8_64 == v4->f0x8_64 && v5->f0x0_64 == v4->f0x0_64) goto continue_b14;
        v12 = ((struct s_1400b1780_35 *)(*(ptr_u *)(((char *)(sub_1404dd470(v1->f0x9c_32))) + 16)));
        v13 = (struct s_140a48530_1 *)sub_140c59a70(v12->f0x60_32, ((void *)(v12->f0x68_64)), v4);
        if ((uint8_t)sub_140a48530(v1, v13, a2) != 0) {
            v3 = (struct s_142ee51b0_33 *)sub_140532b80(((void *)(v11)), ((char *)((void *)v13)) + 32, 0, ((struct s_140532b80_3 *)(local_70)));
            if ((uint8_t)(uint64_t)v3 != 0) {
                return (v4->f0x8_64 != 0) & (v4->f0x0_64 != 0);
            }
        }
    continue_b14:
        v3 = ((struct s_1401eb240_34 *)(((char *)((void *)v4)) - 24));
        if ((uint64_t)v4 != a1->f0x260_64) {
            v4 = v3;
        } else {
            break;
        }
    }
    v4 = (struct s_142ee51b0_33 *)&g_14abb6900;
    return (v4->f0x8_64 != 0) & (v4->f0x0_64 != 0);
}
