#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140180c80.h"

void sub_140180c80(void *a1, uint32_t a2, int32_t a3)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;

    if (a2 == 1) {
        v1 = (void *)&g_14651e420;
        v2 = a3;
    } else {
        if (a2 != 0) {
            v3 = 0;
            *(uint32_u *)a1 = v3;
            return;
        }
        v1 = (void *)&g_14651e374;
        v2 = a3;
    }
    v3 = *(uint32_u *)(v1 + (v2 << 2));
    *(uint32_u *)a1 = v3;
    return;
}
