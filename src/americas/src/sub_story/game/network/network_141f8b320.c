#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141f8b320.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"

void sub_141f8b320(void *a1, void *a2)
{
    void *v1;

    memcpy(a1, a2, strlen(a2) + 1);
    v1 = (void *)strrchr(a1, 46);
    if (v1 != NULL) {
        if ((uint32_t)sub_14056ee50(v1 + 1) != 255) {
            *(uint8_t *)v1 = 0;
        }
    }
    return;
}
