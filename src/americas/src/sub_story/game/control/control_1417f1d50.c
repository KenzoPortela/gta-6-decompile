#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1417f1d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf7660.h"

void sub_1417f1d50(struct s_142bf8430_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    if (__builtin_expect(!!((((uint32_t)a3 > 1) | (a1 == NULL)) != 0), 0)) {
        return;
    }
    sub_142bf8430(a1, a2, a3, (a4 & 0xffffffffffffff00) | 1); return;
}
