#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145857b90.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_1445f2b90.h"

void sub_145857b90(void *a1)
{
    struct s_145857b90_32 *v1;
    uint64_t v2, v3, v4;
    void *v5, *v6;
    struct class_14663bde0 *v7;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_64;
    v3 = 32;
    v4 = 0;
    do {
        v5 = (void *)(*(uint64_u *)a1 + v3);
        v6 = v5 - 16;
        if (*(uint64_u *)v6 != -2) {
            sub_1445f4cc0(v5, 0);
            *(uint64_u *)v6 = 0xfffffffffffffffe;
        }
        v4 = v4 + 1;
        v3 = v3 + 32;
    } while (v4 <= v2);
    v7 = *(ptr_u *)&g_14abcc310;
    v7->vt->vf12__purecall(v7, *(uint64_u *)a1);
    *(uint64_u *)a1 = 0;
    return;
}
