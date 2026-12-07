#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad7320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_142ad7320(void *a1)
{
    struct s_1450cb0e0_0 *v1;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, a1);
    }
    *(uint64_u *)a1 = 0;
    return;
}
