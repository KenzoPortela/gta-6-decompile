#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140113d60.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/network/network_1451c44a0.h"

int8_t sub_140113d60(struct s_140113d60_0 *a1, uint64_t a2, void *a3, uint32_t a4)
{
    int16_t v1, v7, v10;
    uint32_t v2;
    uint64_t v3, v8, v9, v12;
    uint32_t v4;
    void *v5, *v11;
    struct s_140113d60_32 *v6;
    uint8_t v13;
    uint32_t local_44;

    for (;;) {
        v1 = a1->f0x10_16;
        v2 = (uint32_t)sub_1451c44a0(a1->f0x8_64, v1, a4);
        if ((int32_t)v2 < 0 || v2 >= v1) goto continue_b13;
        v3 = v2;
        v4 = v1;
        while (*(uint32_u *)(a1->f0x8_64 + (v3 << 2)) == a4) {
            v5 = (void *)a1->f0x18_64;
            local_44 = v4;
            v6 = *(ptr_u *)(v5 + (v3 << 3));
            if (v6 == NULL) goto continue_b12;
            v7 = v6->f0x20_16;
            if (v7 == 0) goto continue_b12;
            v8 = 8;
            v9 = 0;
            v10 = v7;
            do {
                v11 = *(ptr_u *)(v6->f0x18_64 + v8);
                if (v11 == NULL) goto continue_b11;
                v12 = VCALL(v11, 9)(v11, a2);
                if ((uint8_t)v12 != 0) {
                    return 1;
                }
                v10 = v6->f0x20_16;
            continue_b11:
                v9 = v9 + 1;
                v8 = v8 + 24;
            } while (v9 < v10);
        continue_b12:
            v3 = v3 + 1;
            if ((int32_t)v3 >= v4) break;
            v4 = v4;
        }
    continue_b13:
        a1 = (struct s_140113d60_0 *)a1->f0x0_64;
        if (a1 == NULL) {
            v13 = 0;
            break;
        }
    }
    return v13;
}
