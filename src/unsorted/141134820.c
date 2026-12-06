#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141134820.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140358c00.h"
#include "unsorted/140643c90.h"
#include "unsorted/140968410.h"
#include "unsorted/14128b5a0.h"

void sub_141134820(struct s_14128ba10_0 *a1, void *a2)
{
    void *v1;
    uint8_t v2, v3, v5;
    uint64_t v4;
    uint8_t local_128[3];
    uint8_t local_125;

    sub_14128ba10(a1, local_128, 256, a2, &g_14678d1bb, 0);
    v1 = (void *)sub_140968480(local_128, 0);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_140643c90(local_128) == 0) {
        return;
    }
    v2 = local_125;
    v3 = v2;
    if (v2 == 0) {
        return;
    }
    v4 = (uint64_t)&local_125;
    for (;;) {
        if (v3 != 47) {
            if (v3 == 0) break;
            if (v3 != 92) {
                v4 = v4 + 1;
                v3 = *(uint8_t *)v4;
                continue;
            }
        }
        *(uint8_t *)v4 = 0;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 45))(v1, local_128)   == -1) {
            VCALL(v1, 26)(v1, local_128);
        }
        *(uint8_t *)v4 = v3;
        v4 = v4 + 1;
        v5 = *(uint8_t *)v4;
        if (v5 == 0) break;
        v3 = v5;
    }
    return;
}
