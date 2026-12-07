#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455ea610.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/system/system_1455ea160.h"
#include "americas/src/sub_story/game/network/network_1455ea590.h"
#include "americas/src/sub_story/game/network/network_1456136d0.h"

struct s_1455ea610_0 *sub_1455ea610(struct s_1455ea610_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5;
    struct s_1455ea610_0 *v6, *v7;
    uint8_t local_38[32];

    v1 = a1->f0x18_64;
    if (a3 > v1) {
        if (a3 > 0x7fffffffffffffff) {
            sub_14220b8a0();
            __trap("bp");
        }
        v2 = a3 | 0xf;
        if (v2 > 0x7fffffffffffffff) {
            v3 = 0x7fffffffffffffff;
        } else {
            v4 = v1 >> 1;
            if (v1 > 0x7fffffffffffffff - v4) {
                v3 = 0x7fffffffffffffff;
            } else {
                v5 = v4 + v1;
                v3 = v2 < v5 ? v5 : v2;
            }
        }
        v6 = (struct s_1455ea610_0 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(__noarg, 0);
        if (v6 == NULL) {
            ((struct class_146623640 *)((struct class_146623640 *)local_38))->ctor_4();
            _CxxThrowException(local_38, &g_1467e1988);
        }
        a1->f0x10_64 = a3;
        a1->f0x18_64 = v3;
        memcpy(v6, a2, a3);
        *(uint8_t *)(((char *)((void *)v6)) + a3) = 0;
        if (v1 >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x0_64, 0);
        }
        a1->f0x0_64 = (uint64_t)v6;
    } else {
        if (v1 < 16) {
            v7 = a1;
        } else {
            v7 = (struct s_1455ea610_0 *)a1->f0x0_64;
        }
        a1->f0x10_64 = a3;
        memmove(v7, a2, a3);
        *(uint8_t *)(((char *)((void *)v7)) + a3) = 0;
    }
    return a1;
}
