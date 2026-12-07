#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1444d4780.h"
#include "americas/src/sub_story/game/frontend/frontend_14263a050.h"
#include "americas/src/sub_story/game/frontend/frontend_14263a060.h"
#include "americas/src/sub_story/game/frontend/frontend_14263a070.h"

void sub_1444d4780(int32_t a1, uint8_t a2)
{
    if (__builtin_expect(!!(a1 < 975168204), 0)) {
        if (__builtin_expect(!!(a1 > 801624259), 1)) {
            if (a1 == 801624260) {
                sub_14263a060(a2); return;
            }
            if (a1 == 887674248) {
                sub_14263a070(16, a2); return;
            }
        } else {
            if (a1 == -965829203) {
                sub_14263a050(8, a2); return;
            }
            if (a1 == 152162655) {
                sub_14263a070(4, a2); return;
            }
        }
    } else if (a1 < 1175858938) {
        if (a1 == 975168204) {
            sub_14263a070(2, a2); return;
        }
        if (a1 == 977601575) {
            sub_14263a050(1024, a2); return;
        }
    } else {
        if (a1 == 1175858938) {
            sub_14263a070(8, a2); return;
        }
        if (a1 == 1218750708) {
            sub_14263a050(4096, a2); return;
        }
        if (a1 == 1891780687) {
            sub_14263a070(1, a2); return;
        }
    }
    return;
}
