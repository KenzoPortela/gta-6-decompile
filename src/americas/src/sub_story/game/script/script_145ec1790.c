#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145ec1790.h"
#include "americas/src/sub_story/game/network/network_1406d6ca0.h"
#include "americas/src/sub_story/game/frontend/frontend_142ad7dc0.h"

void sub_145ec1790(uint64_t a1, struct class_14632da50 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14632da50;
        *(v256_u *)((void *)a2 + 8) = v256(0, 0, 0, 0);
    }
    return;
}
