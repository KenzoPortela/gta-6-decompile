#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141e27340.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/streaming/streaming_140b7c840.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdf980.h"
#include "americas/src/sub_story/game/task/ai_1413bc480.h"
#include "americas/src/sub_story/game/system/system_141c82a90.h"
#include "americas/src/sub_story/game/task/ai_141fe6ab0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"

void sub_141e27340(struct class_146395130 *a1)
{
    void *v1, *v2, *v5;
    uint64_t v3, v9;
    uint32_t v4, v6, v7, v8;
    uint32_t local_5c;
    uint8_t local_58[17];

    if (a1->f0x14_32 != 0) {
        return;
    }
    sub_142edd7c0(a1);
    if (a1->f0x7770_32 <= 22) {
        sub_141fe6ab0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 0x7770)), 23);
    }
    v1 = ((char *)((void *)a1)) + 32;
    v2 = ((char *)((void *)a1)) + 0x77c8;
    v3 = 0;
    do {
        v4 = a1->f0x14_32;
        a1->f0x14_32 = v4 + 1;
        v5 = ((char *)(v1)) + (uint64_t)v4 * 1328;
        ((struct class_146393b60 *)((struct class_146393b60 *)v5))->ctor(0);
        v6 = *(uint32_u *)(g_1463950d0 + v3);
        if ((uint8_t)sub_140b7cb70(v6) == 0) goto continue_b7;
        sub_142eca790(((struct class_146393b60 *)(v5)), 0, v6, 0);
        v7 = ((uint32_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5);
        local_5c = v7;
        sub_1413bc5c0(((struct s_140003fc0_0 *)(v2)), ((struct s_1400155c0_1 *)(local_58)), &local_5c);
        if (*(uint8_t *)&local_58[16] == 1) {
            v8 = *(uint32_u *)&local_58[12];
            v9 = ((v8 & 0xf) << 4) + ((uint64_t)(v8 >> 4) * 272 + *(uint64_u *)local_58);
            *(uint32_u *)(v9 + 16) = v7;
            *(ptr_u *)(v9 + 24) = v5;
        }
    continue_b7:
        v3 = v3 + 4;
    } while (v3 != 92);
    a1->f0x77c0_8 = 1;
    a1->f0x7790_32 = 0;
    return;
}
