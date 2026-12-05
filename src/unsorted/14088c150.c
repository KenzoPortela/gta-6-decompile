#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14088c150.h"
#include "unsorted/140001000.h"
#include "unsorted/140040120.h"
#include "unsorted/140b44f40.h"
#include "unsorted/142b808e0.h"

void *sub_14088c150(struct s_140b44f40_0 *a1, uint32_t a2)
{
    struct s_14088c150_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;

    v1 = (struct s_14088c150_32 *)sub_142b809b0(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x8_16;
    if (v2 != 0) {
        v3 = (void *)v1->f0x0_64;
        v4 = (uint64_t)((uint32_t)v2 << 3) * 5;
        do {
            if (*(uint32_u *)v3 == a2) {
                return v3;
            }
            v3 = v3 + 40;
            v4 = v4 - 40;
        } while (v4 != 0);
    }
    return NULL;
}
