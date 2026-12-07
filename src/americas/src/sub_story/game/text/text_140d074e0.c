#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140d074e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/text/text_140d07540.h"

void *sub_140d074e0(void *a1, void *a2)
{
    void *v1;
    uint64_t v2;
    uint64_t local_18;

    if (a2 == NULL) {
        v1 = *(ptr_u *)&g_14abcc310;
        local_18 = 0;
        v2 = 0;
        a2 = NULL;
    } else {
        v2 = strlen(a2);
        v1 = *(ptr_u *)&g_14abcc310;
        local_18 = v2;
    }
    *(uint64_u *)a1 = sub_140d07540(v1, v2, 0, a2, local_18);
    return a1;
}
