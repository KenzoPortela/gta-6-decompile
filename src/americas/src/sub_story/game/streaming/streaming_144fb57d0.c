#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb57d0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/text/text_1419be020.h"
#include "americas/src/sub_story/game/network/network_142f561a0.h"

void sub_144fb57d0(void)
{
    struct s_144fb57d0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    void *v5, *v7;

    v1 = *(ptr_u *)&g_148fe6490;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = (void *)v1->f0x0_64;
        v6 = v3 & 0x1ffff;
        if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b3;
        v7 = v5 + v6 * v1->f0x8_32;
        if (*(uint8_t *)(v7 + 47) == 1) {
            sub_142f561a0(v7);
            v4 = v1->f0xc_32;
        }
    continue_b3:
        v8 = v3 + 1;
        v3 = v8;
    } while (v3 < v4);
    return;
}
