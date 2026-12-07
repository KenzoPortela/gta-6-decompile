#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1446a8c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/text/text_1418a3aa0.h"
#include "americas/src/sub_story/game/streaming/streaming_141948280.h"
#include "americas/src/sub_story/game/peds/peds_1446a8c60.h"
#include "americas/src/sub_story/game/task/ai_1446a8d50.h"

uint64_t class_146661ef0::vf6(struct s_1418a4180_1 *a2)
{
    uint64_t v1;
    int32_t v2;
    void *v3, *v9;
    int64_t v4;
    uint32_t v5, v7, v8;
    struct s_1446a8c90_32 *v6;
    uint32_t local_24;

    sub_1418a4180(this, a2);
    local_24 = 0x1516e7d2;
    v1 = sub_141948280(&local_24);
    if (this->f0x20_8 != 1) {
        return v1;
    }
    v2 = a2->f0x1c98_32;
    if (v2 < 1) {
        v1 = (uint32_t)v2;
        this->f0x20_16 = 0;
        return v1;
    }
    v3 = ((char *)((void *)a2)) + 5336;
    v4 = 0;
    v1 = (uint32_t)v2;
    do {
        v5 = *(uint32_u *)v3;
        if (v5 == 0x1ffff) goto continue_b8;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) goto continue_b8;
        if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b8;
        v9 = (void *)v6->f0x0_64;
        if (v9 != NULL) {
            sub_1446a9350(((struct s_140001440_32 *)(((char *)(v9)) + v7 * v6->f0x8_32)), 0);
            v1 = a2->f0x1c98_32;
        }
    continue_b8:
        v4 = v4 + 1;
        v3 = ((char *)(v3)) + 40;
    } while (v4 < (int32_t)v1);
    this->f0x20_16 = 0;
    return v1;
}
