#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14041fdc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"

void sub_14041fdc0(void *a1)
{
    struct s_14041fdc0_32 *v1;
    uint64_t v2, v3, v5;
    void *v4;
    struct class_14663bde0 *v6;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_64;
    v3 = v2 + 1;
    v5 = v3 + (v2 == -1);
    v4 = (void *)v1 + 16;
    do {
        if (*(uint64_u *)v4 != -2) {
            *(uint64_u *)v4 = 0xfffffffffffffffe;
        }
        v4 = v4 + 32;
        v5 = v5 - 1;
    } while (v5 != 0);
    v6 = *(ptr_u *)&g_14abcc310;
    v6->vt->vf12__purecall(v6, v1, v3);
    *(uint64_u *)a1 = 0;
    return;
}
