#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1415a35f0.h"
#include "americas/src/sub_story/game/scene/scene_14095c340.h"
#include "americas/src/sub_story/game/renderer/renderer_144f9f700.h"
#include "americas/src/sub_story/game/task/ai_144fa9f20.h"

int32_t sub_1415a35f0(struct s_1415a35f0_0 *a1, uint32_t a2)
{
    uint64_t v1, v7;
    int32_t v2, v4;
    int64_t v3;
    void *v5, *v9, *v10;
    uint32_t v6, v8;
    uint8_t local_98[32];
    uint8_t local_78[8];

    if ((a1->f0x100_8 & 2) == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = a1->f0xc4_32;
    if (v2 < 1) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v3 = 0;
    v1 = 0;
    v4 = v2;
    for (;;) {
        v5 = *(ptr_u *)((void *)a1 + (v3 << 3) + 88);
        if (v5 == NULL) goto continue_b10;
        *(uint64_u *)local_78 = 7;
        VCALL(v5, 39)(v5, local_78);
        v6 = *(uint32_u *)&local_78[4];
        if (v6 != 0) {
            v7 = 0;
            v8 = v6;
            do {
                v9 = *(ptr_u *)(local_98 + (v7 << 3) + 40);
                if (v9 != NULL) {
                    v10 = v9 + 848;
                    sub_144f9f740(v10);
                    v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | ((uint32_t)sub_144fa9fd0(v10, 1) == a2));
                    v8 = *(uint32_u *)&local_78[4];
                }
                v7 = v7 + 1;
            } while (v7 < v8);
        }
        v4 = a1->f0xc4_32;
    continue_b10:
        v3 = v3 + 1;
        if (v3 >= v4) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    }
}
