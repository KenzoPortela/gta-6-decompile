#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140bdd980.h"
#include "americas/src/sub_story/game/control/control_140bdd950.h"

void sub_140bdd980(uint32_t a1, void *a2)
{
    uint16_t v1;
    void *v2, *v3;
    uint64_t v4, v5;

    v1 = *(uint16_u *)&g_147b95510;
    if (v1 == 0) {
        v2 = (void *)&g_147b94da0;
        memcpy(a2, v2, 1892); return;
    }
    v3 = *(ptr_u *)&g_147b95508;
    if (*(uint32_u *)v3 != a1) {
        v4 = v1;
        for (;;) {
            v5 = v4 - 1;
            if (v4 == 1) {
                v2 = (void *)&g_147b94da0;
                memcpy(a2, v2, 1892); return;
            }
            v3 = v3 + 1896;
            if (*(uint32_u *)v3 == a1) {
                v2 = v3 + 4;
                memcpy(a2, v2, 1892); return;
            }
            v4 = v5;
        }
    }
    v2 = v3 + 4;
    memcpy(a2, v2, 1892); return;
}
