#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1446a3200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/network/network_141de4d80.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

void class_146661200::vf7(struct class_14638e010 *a2, uint128_t a3)
{
    void *v1, *v4, *v9, *v10;
    int32_t v2;
    uint64_t v3, v11, v12, v13, v14;
    uint32_t v5, v7, v8;
    struct s_1446a3200_32 *v6;

    ((struct class_146660ef0 *)((struct class_146660ef0 *)this))->vf7(a2, a3);
    v1 = (void *)sub_14101e930(a2);
    if (v1 != NULL) {
        sub_14101ec80(v1, 0xc21d8cdd, 25.0f, 0x2710, 0, 1, 0, 0);
    }
    v2 = a2->f0x1c98_32;
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    v4 = ((char *)((void *)a2)) + 5336;
    do {
        if (v3 >= a2->f0x1c98_32) goto continue_b14;
        v5 = *(uint32_u *)v4;
        if (v5 == 0x1ffff) goto continue_b14;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) goto continue_b14;
        if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b14;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_b14;
        v10 = ((char *)(v9)) + v7 * v6->f0x8_32;
        v11 = sub_144ef6280(*(uint32_u *)(((char *)(v10)) + 156));
        if (v11 == 0) {
            v12 = 66;
            sub_140d00480(((struct s_1400016d0_33 *)(v10)), v12);
        } else {
            if ((*(uint8_t *)(v11 + 31) & 2) != 0) {
                v13 = 67;
            } else {
                if ((*(uint8_t *)(v11 + 171) & 2) != 0) {
                    v14 = 67;
                    sub_140d00480(((struct s_1400016d0_33 *)(v10)), v14);
                    goto continue_b14;
                }
                v13 = 66;
            }
            sub_140d00480(((struct s_1400016d0_33 *)(v10)), v13);
        }
    continue_b14:
        v3 = v3 + 1;
        v4 = ((char *)(v4)) + 40;
    } while ((uint64_t)v2 != v3);
    return;
}
