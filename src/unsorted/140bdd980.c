#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140bdd980.h"
#include "unsorted/140bdd950.h"

void sub_140bdd980(uint32_t a1, void *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint16_u *)&g_147b95510;
    if (v1 == 0) {
        memcpy(a2, &g_147b94da0, 1892); return;
    }
    v2 = *(ptr_u *)&g_147b95508;
    if (*(uint32_u *)v2 != a1) {
        v3 = v1;
        for (;;) {
            if (v3 == 1) {
                memcpy(a2, &g_147b94da0, 1892); return;
            }
            v2 = v2 + 1896;
            if (*(uint32_u *)v2 == a1) {
                memcpy(a2, v2 + 4, 1892); return;
            }
            v3 = v3 - 1;
        }
    }
    memcpy(a2, v2 + 4, 1892); return;
}
