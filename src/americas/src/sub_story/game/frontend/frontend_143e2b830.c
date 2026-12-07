#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2b830.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143e2b830(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v6;
    void *v3, *v5;

    v1 = (uint64_t)a2 * 240;
    v2 = 0;
    do {
        v3 = a1 + v2;
        if (*(uint16_u *)(v3 + 234) != 0) {
            v4 = *(uint64_u *)(v3 + 224);
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
        *(ptr_u *)(v3 + 200) = (void *)&g_14671a010;
        v5 = *(ptr_u *)(v3 + 208);
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
        }
        if (*(uint16_u *)(v3 + 138) == 0) goto continue_b9;
        v6 = *(uint64_u *)(v3 + 128);
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    continue_b9:
        v2 = v2 + 240;
    } while (v1 != v2);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
