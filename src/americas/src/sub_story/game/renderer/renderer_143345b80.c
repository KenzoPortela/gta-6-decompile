#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143345b80.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_143345b80(void *a1, void *a2)
{
    void *v1, *v2;

    v1 = *(ptr_u *)a1;
    v2 = *(ptr_u *)a2;
    if (v1 != v2) {
        *(uint64_u *)a2 = 0;
        *(ptr_u *)a1 = v2;
        if (v1 != NULL) {
            sub_140d95680(v1 + 16);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 48);
        }
    }
    return a1;
}
