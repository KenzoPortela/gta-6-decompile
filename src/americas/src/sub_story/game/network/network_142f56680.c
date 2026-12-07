#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f56680.h"
#include "americas/src/sub_story/game/network/network_142f56640.h"

void *sub_142f56680(uint32_t a1)
{
    struct s_142f56680_32 *v1;
    void *v2;

    v1 = (struct s_142f56680_32 *)sub_142f56640(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x2e78_64;
    }
    return v2;
}
