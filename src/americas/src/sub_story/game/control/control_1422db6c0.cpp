#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422db6c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/task/ai_1411e2830.h"
#include "americas/src/sub_story/game/renderer/renderer_141816a70.h"
#include "americas/src/sub_story/game/text/text_14375adf0.h"

int32_t sub_1422db6c0(struct s_1422db6c0_0 *a1, uint32_t a2)
{
    uint64_t rbx;
    int8_t v1;
    uint32_t v2, v4;
    bool v3;
    struct s_1422db6c0_0 *v5;
    struct s_1411e2830_0 *v6;
    uint8_t local_30[16];

    if (a2 == 0) {
        v1 = a1->f0xf_8;
        v2 = (uint32_t)(uint8_t)v1 & 0x7f;
        v3 = v1 < 0;
        v4 = (rbx & 0xffffffffffffff00) | (uint8_t)((v3 ? v2 : (uint32_t)a1->f0x8_16) != 0);
        if (!v3 && a1->f0xa_16 == 0) {
            a1->f0x10_32 = 0;
            return v4;
        }
        if (v3) {
            a1->f0xf_8 = 128;
            v5 = a1;
        } else {
            a1->f0x8_16 = 0;
            a1->f0xf_8 = v2;
            v5 = (struct s_1422db6c0_0 *)a1->f0x0_64;
            if (v5 == NULL) {
                a1->f0x10_32 = 0;
                return v4;
            }
        }
        v5->f0x0_8 = 0;
        a1->f0x10_32 = 0;
    } else {
        v4 = (rbx & 0xffffffffffffff00) | (uint8_t)(a1->f0x10_32 != a2);
        ((struct class_1467165d0 *)((struct class_1467165d0 *)local_30))->ctor_2(a2, 0);
        sub_14375dd50(((void *)(*(uint64_u *)&local_30[8])), a1, __noarg);
        a1->f0x10_32 = a2;
        *(ptr_u *)local_30 = (void *)&g_1467165d0;
        v6 = ((struct class_1465018d0 *)(*(ptr_u *)&local_30[8]));
        if (v6 != NULL) {
            sub_1411e2830(v6);
        }
    }
    return v4;
}
