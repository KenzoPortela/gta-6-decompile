#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140daf0a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140daf0d3.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140daf0a0(void *a1)
{
    struct s_140daf0d3_0 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        sub_140daf0d3(v1);
        v2 = *(uint64_u *)a1;
        if (v2 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 176); return;
        }
    }
    return;
}
