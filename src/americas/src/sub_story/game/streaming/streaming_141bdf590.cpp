#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdf590.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa20.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/streaming/streaming_140c753c0.h"
#include "americas/src/sub_story/game/system/system_14101beb0.h"
#include "americas/src/sub_story/game/scene/scene_142a481b0.h"
#include "americas/src/sub_story/game/animation/animation_142a528e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142a72aa0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5a620.h"

void sub_141bdf590(struct s_141bdf590_0 *a1)
{
    uint32_t v1, v8, v10;
    void *v2, *v11;
    uint64_t v3, v5, v12;
    struct s_141bdf590_32 *v4;
    struct s_141bdf590_33 *v6;
    int32_t v7;
    uint16_t v9;
    uint16_t local_56;
    uint32_t local_54;
    uint8_t local_50[16];

    v1 = a1->f0x44_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 80;
    sub_140004b40(((struct s_140004b40_0 *)(v2)));
    v3 = 0;
    do {
        v4 = ((struct s_140c753c0_32 *)(*(ptr_u *)(a1->f0x48_64 + (v3 << 3))));
        v5 = v4->f0x8_32;
        v6 = (struct s_141bdf590_33 *)VCALL(a1, 12)(a1, v5);
        if (v6 == NULL) goto continue_b4;
        VCALL(v4, 1)(v4, &local_54);
        v7 = local_54;
        if (v7 > 1319065595) {
            if (v7 == 1971151463) {
                sub_14052fbe0(v6->f0x0_32, ((void *)(v6->f0x8_64)), ((struct class_14658ff50 *)(local_50)), v4->f0x10_16);
                if ((uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(local_50))) != 0) {
                    sub_1405915e0(((struct s_14052fd70_32 *)(*(uint64_u *)&local_50[8])), (__clobbered_rdx & 0xffffffffffffff00) | 1);
                    if (v4->f0x13_8 == 1) {
                        v6->f0x46_8 = v6->f0x46_8 + 1;
                    }
                }
                ((struct class_1461ac380 *)((struct class_1461ac380 *)local_50))->dtor();
                goto continue_b4;
            }
            if (v7 != 1319065596) goto continue_b4;
            v8 = v4->f0x10_32;
            v9 = v4->f0x14_16;
            v10 = v6->f0x0_32;
            v11 = (void *)v6->f0x8_64;
            local_56 = v9;
            if ((uint8_t)sub_145b5a620(v10, v11, v9, v8) == 0) goto continue_b4;
            sub_142a481b0(v6->f0x0_32, ((void *)(v6->f0x8_64)), local_56, v8);
            if (v4->f0x16_8 != 1) goto continue_b4;
            if ((int32_t)sub_142a528e0(v6->f0x0_32, ((void *)(v6->f0x8_64)), local_56) > 0) goto continue_b4;
            v12 = local_56;
        } else {
            if (v7 == -1568192592) {
                v6->f0x44_16 = 5;
                goto continue_b4;
            }
            if (v7 != 1284425796) goto continue_b4;
            v12 = v4->f0x10_16;
        }
        sub_142a732b0(a1, v5, v12);
    continue_b4:
        VCALL(v4, 4)(v4, 1);
        v3 = v3 + 1;
    } while (v1 != v3);
    a1->f0x44_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
    return;
}
