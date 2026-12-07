#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431ba660.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1431ba660(void *a1, uint32_t a2)
{
    uint64_t v1, v2;
    void *v3, *v4;

    v1 = (uint64_t)a2 << 5;
    v2 = 0;
    do {
        v3 = a1 + v2;
        *(ptr_u *)(v3 + 8) = (void *)&g_14671a010;
        v4 = *(ptr_u *)(v3 + 16);
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 1);
        }
        v2 = v2 + 32;
    } while (v1 != v2);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
