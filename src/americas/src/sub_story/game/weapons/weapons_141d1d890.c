#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1d890.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_1414eb1c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_141d1d890(uint32_t a1, struct s_141d1d890_1 *a2)
{
    uint64_t rbx;
    struct s_141d1d890_32 *v1;
    uint32_t v2;
    int32_t v3;
    uint64_t v4, v5;

    sub_140004b40(&g_1498ad7c0);
    v1 = (struct s_141d1d890_32 *)sub_143dad2a0(a1);
    if (v1 == NULL) {
        v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(v1 != NULL);
        sub_144d9dab0(&g_1498ad7c0);
        return v2;
    }
    a2->f0x0_64 = v1->f0x0_64;
    if ((void *)v1 != a2) {
        v3 = v1->f0x20_32;
        a2->f0x20_32 = v3;
        if (v3 != 0) {
            v4 = (int64_t)v3 << 2;
            v5 = 0;
            do {
                *(uint32_u *)((void *)a2 + v5 + 8) = *(uint32_u *)((void *)v1 + v5 + 8);
                v5 = v5 + 4;
            } while (v4 != v5);
        }
    }
    a2->f0x24_8 = v1->f0x24_8;
    v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(v1 != NULL);
    sub_144d9dab0(&g_1498ad7c0);
    return v2;
}
