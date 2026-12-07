#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2fd10.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"

int32_t sub_143c2fd10(struct s_143c2fd10_0 *a1)
{
    uint64_t v1, v2;
    struct s_143c2fd10_32 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_143c2fd10_32 *)sub_1407ba630(local_10);
        if (v3 != NULL) {
            return sub_143c2fd60((v3->f0xe8_32 >> 18) & 0xf);
        }
    }
    return 0;
}

int32_t sub_143c2fd60(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 1;
    if (v1 > 7) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(g_146536c64 + ((uint64_t)v1 << 2));
    }
    return v2;
}
