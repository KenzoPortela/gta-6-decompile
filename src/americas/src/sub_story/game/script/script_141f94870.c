#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f94870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/network/network_141363ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf7660.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe40.h"
#include "americas/src/sub_story/game/scene/scene_1450df6c0.h"

void sub_141f94870(struct s_141f94870_0 *a1, uint64_t a2)
{
    uint64_t v1, v3, v11;
    uint32_t v2, v5, v6, v10;
    struct s_141f94870_32 *v4;
    void *v7, *v8;
    uint8_t v9;

    if (a1->f0x4_32 != 0) {
        v1 = 0;
        do {
            v2 = *(uint32_u *)(a1->f0x8_64 + (v1 << 2));
            v3 = (uint64_t)v2 & 0x1ffff;
            if (v3 == 0x1ffff) goto continue_b12;
            v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
            if (v4 == NULL) goto continue_b12;
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) != v2 >> 22) goto continue_b12;
            v6 = v4->f0x30_32;
            if ((v5 & v6) != v6) goto continue_b12;
            v7 = (void *)v4->f0x0_64;
            if (v7 == NULL) goto continue_b12;
            v8 = v7 + (uint32_t)v3 * v4->f0x8_32;
            if (*(uint64_u *)(v8 + 168) == a2) goto continue_b12;
            sub_140337310(v8, 0, 0, 0, 0, 0);
            v9 = *(uint8_t *)(v8 + 48);
            if (v9 != 4) {
                if (v9 < 11) {
                    v10 = (uint32_t)v9 & 0x1f;
                    if (lshr32(98, v10) & 1) {
                        sub_1450df6c0(v8, 0);
                        goto continue_b12;
                    }
                    if (lshr32(1536, v10) & 1) goto continue_b12;
                }
                VCALL(v8, 0)(v8, 1);
            } else if (*(int8_t *)(v8 + 258) < 0) {
                sub_142bf8690(v8);
            } else if ((uint8_t)sub_144fbbe40(*(uint32_u *)(v8 + 180), *(uint32_u *)(v8 + 204)) == 0) {
                sub_141363ea0(v8, 1);
            } else {
                sub_1450df6c0(v8, 0);
            }
        continue_b12:
            v1 = v1 + 1;
        } while (v1 < a1->f0x4_32);
    }
    a1->f0x4_32 = 0;
    v11 = a1->f0x8_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}
