#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c7c380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143c7c380(void)
{
    struct s_143c7c380_32 *v1;
    int32_t v2;
    uint32_t v3, v5, v8;
    void *v4, *v7;
    uint8_t v6;

    v1 = *(ptr_u *)&g_1492dcda8;
    if (v1 == NULL) {
        *(uint64_u *)&g_1492dcda8 = 0;
        return;
    }
    v2 = v1->f0xc_32;
    if (v2 >= 1) {
        v3 = 0;
        do {
            v4 = (void *)v1->f0x0_64;
            v5 = v3 & 0x1ffff;
            v6 = (v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0);
            if (v6 == 0) {
                v7 = v4 + v5 * v1->f0x8_32;
                VCALL(v7, 0)(v7, 1, v6);
            }
            v8 = v3 + 1;
            v3 = v8;
        } while ((uint32_t)v2 != v3);
        v1 = *(ptr_u *)&g_1492dcda8;
        if (v1 == NULL) {
            *(uint64_u *)&g_1492dcda8 = 0;
            return;
        }
    }
    sub_1421b9400(v1);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    *(uint64_u *)&g_1492dcda8 = 0;
    return;
}
