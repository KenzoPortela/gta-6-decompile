#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140622f00.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"

int8_t sub_140622f00(struct s_140622f00_0 *a1, uint64_t a2)
{
    uint64_t v1;

    v1 = a1->f0x30_64;
    a1->f0x30_64 = a2;
    return v1 != a2;
}
