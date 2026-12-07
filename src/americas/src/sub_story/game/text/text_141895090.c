#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141895090.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/system/system_140b62790.h"
#include "americas/src/sub_story/game/text/text_142042150.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_141895090(struct s_1418950b0_0 *a1, struct s_141895090_1 *a2)
{
    return sub_1418950b0(a1, a2->f0xa0_32, (void *)a2 + 32);
}

uint64_t sub_1418950b0(struct s_1418950b0_0 *a1, uint32_t a2, struct s_140b62870_0 *a3)
{
    void *v1, *v6, *v10, *v11, *v12, *v15, *v18;
    uint64_t v2, v7, v8;
    uint32_t v3, v5, v13, v14;
    struct s_1418950b0_32 *v4;
    struct s_1418950b0_33 *v9;
    struct s_1418950b0_34 *v16, *v17;
    uint32_t local_4c;

    v1 = (void *)a1 + 0x40188;
    local_4c = a2;
    sub_140004b40(v1);
    v2 = sub_140b62870(a3);
    v3 = a1->f0x1a18_32;
    if (v3 == 0) {
        return sub_144d9dab0(v1);
    }
    v4 = *(ptr_u *)(a1->f0x1a10_64 + ((uint64_t)((uint32_t)v2 % v3) << 3));
    for (;;) {
        if (v4 == NULL) break;
        if ((uint32_t)v2 != v4->f0x0_32) goto continue_141895111;
        v5 = v4->f0xc_32;
        if (v5 != 0) {
            v6 = (void *)v4->f0x10_64;
            v7 = 0;
            do {
                v8 = v7 << 3;
                v9 = *(ptr_u *)(v6 + v8);
                if (v9 == NULL) goto continue_b10;
                if ((uint8_t)sub_142042150(v9, a3) == 0 || v9->f0xa0_32 != a2) goto continue_b10;
                VCALL(v9, 0)(v9, 1);
                v10 = (void *)v4->f0x10_64;
                v11 = v10 + v8;
                v12 = v11 + 8;
                memmove(v11, v12, v10 + ((uint64_t)v4->f0xc_32 << 3) - (uint64_t)v12);
                v13 = v4->f0xc_32;
                v4->f0xc_32 = v13 - 1;
                if (v13 != 1) {
                    return sub_144d9dab0(v1);
                }
                v14 = a1->f0x1a18_32;
                goto L_b14;
            continue_b10:
                v7 = v7 + 1;
            } while (v5 != v7);
            break;
        }
        v14 = v3;
    L_b14:
        v4->f0xc_32 = 0;
        if (v14 == 0) break;
        v15 = (void *)(a1->f0x1a10_64 + ((uint64_t)((uint32_t)v2 % v14) << 3));
        v16 = *(ptr_u *)v15;
        if (v16 == NULL) break;
        if ((uint32_t)v2 != v16->f0x0_32) {
            for (;;) {
                v17 = (struct s_1418950b0_34 *)v16->f0x38_64;
                if (v17 == NULL) {
                    return sub_144d9dab0(v1);
                }
                if ((uint32_t)v2 != v17->f0x0_32) {
                    v16 = v17;
                } else {
                    break;
                }
            }
            v15 = (void *)v16 + 56;
            v16 = v17;
        }
        *(uint64_u *)v15 = v16->f0x38_64;
        v16->f0xc_32 = 0;
        v18 = (void *)v16->f0x10_64;
        if ((uint64_t)v16 + 24 != (uint64_t)v18 && v18 != NULL) {
            sub_144d9c130(v18);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 64);
        a1->f0x1a20_32 = a1->f0x1a20_32 - 1;
        break;
    continue_141895111:
        v4 = (struct s_1418950b0_32 *)v4->f0x38_64;
    }
    return sub_144d9dab0(v1);
}
