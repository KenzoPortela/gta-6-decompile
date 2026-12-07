#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142c07d30.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"

void sub_142c07d30(struct s_142c07d30_0 *a1, uint64_t a2)
{
    struct s_142c07d30_32 *v1;

    v1 = (struct s_142c07d30_32 *)sub_140233a50(a2);
    if (v1 != NULL) {
        a1->f0x0_32 = v1->f0x0_32;
        a1->f0x4_64 = v1->f0x1a4_64;
    }
    return;
}
