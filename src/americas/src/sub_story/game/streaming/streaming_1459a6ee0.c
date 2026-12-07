#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a6ee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_140bca140.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/task/ai_1452fe1d0.h"

void sub_1459a6ee0(struct class_1466c03b0 *a1, struct s_1459a6ee0_1 *a2)
{
    struct s_1459a6ee0_32 *v1;
    void *v2;
    uint32_t v3;
    uint32_t local_8c;
    uint8_t local_88[16];
    uint128_t local_78;
    uint8_t local_68[39];

    v1 = (struct s_1459a6ee0_32 *)sub_144e24670(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x700_64;
        local_8c = a1->f0x1d4_32;
        VCALL(v2, 6)(v2, a1->f0x10_64, (void *)a1 + 864, 0);
        VCALL(a2, 138)(a2, &local_78, ((a1->f0x544_32 & 0x10) | (a1->f0x140_32 & 0x400)) != 0);
        sub_1452fe1d0(a1, local_88);
        v3 = v1->f0x10a8_32;
        *(uint128_t *)local_68 = local_78;
        *(ptr_u *)&local_68[16] = local_88;
        *(ptr_u *)&local_68[24] = &local_8c;
        *(uint32_u *)&local_68[32] = v3;
        *(uint16_u *)&local_68[36] = 257;
        *(uint8_t *)&local_68[38] = 0;
        VCALL(v2, 14)(v2, a2, local_68);
    }
    a1->f0x544_32 = (a1->f0x544_32 & 0xfffffff5) | 2;
    return;
}
