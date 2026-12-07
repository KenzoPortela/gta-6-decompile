#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14062ec60.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

void *sub_14062ec60(uint32_t a1)
{
    struct s_14062ec60_32 *v1;
    void *v2;

    v1 = (struct s_14062ec60_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x1f38_64;
    }
    return v2;
}
