#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141de4240.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"

void sub_141de4240(struct s_141de4240_0 *a1, struct s_141de4240_1 *a2)
{
    uint16_t v1, v2, v4, v7;
    uint64_t v3, v6, v9, v10, v13;
    void *v5, *v8, *v11, *v12;

    v1 = a2->f0x8_16;
    if (v1 == 0) {
        a2->f0x8_16 = 0;
        return;
    }
    sub_14582c260(a1, a1->f0xa_16 + (uint32_t)v1, a1->f0x8_16);
    v2 = a2->f0x8_16;
    if (v2 == 0) {
        a2->f0x8_16 = 0;
        return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = *(ptr_u *)(a2->f0x0_64 + (v3 << 3));
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v6 = *(uint64_u *)v5;
        }
        v7 = a1->f0x8_16;
        v8 = (void *)a1->f0x0_64;
        if (v7 == 0) {
            v9 = 0;
        } else {
            v10 = 0;
            do {
                v11 = v8 + (v10 << 3);
                v12 = *(ptr_u *)v11;
                if (v12 == NULL) {
                    v13 = 0;
                } else {
                    v13 = *(uint64_u *)v12;
                }
                if (v13 == v6) {
                    *(ptr_u *)v11 = v5;
                    goto continue_b18;
                }
                v10 = v10 + 1;
            } while (v7 != v10);
            v9 = v7;
        }
        a1->f0x8_16 = v9 + 1;
        *(ptr_u *)(v8 + ((uint64_t)(uint16_t)v9 << 3)) = v5;
        v4 = a2->f0x8_16;
    continue_b18:
        v3 = v3 + 1;
    } while (v3 < v4);
    a2->f0x8_16 = 0;
    return;
}
