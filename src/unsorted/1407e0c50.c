#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407e0c50.h"
#include "unsorted/1407e0c00.h"

void sub_1407e0c50(struct s_1407e0c50_0 *a1, uint8_t a2)
{
    uint32_t v1;
    uint8_t v2;
    int32_t v3;

    v1 = a1->f0x14_32;
    v2 = !((v1 >> 29) & 1);
    if (__builtin_expect(!!((v2 & a2) == 0), 0)) {
        if ((v2 | a2) != 0) {
            a1->f0x14_32 = (v1 & 0xdfffffff) | ((uint32_t)a2 << 29);
            return;
        }
        v3 = *(uint32_u *)&g_148568480 - 1;
        *(uint32_u *)&g_148568480 = v3;
        if (v3 > -1) {
            a1->f0x14_32 = (v1 & 0xdfffffff) | ((uint32_t)a2 << 29);
            return;
        }
    }
    *(uint32_u *)&g_148568480 = *(uint32_u *)&g_148568480 + 1;
    a1->f0x14_32 = (v1 & 0xdfffffff) | ((uint32_t)a2 << 29);
    return;
}
