#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411769e0.h"
#include "unsorted/14006a130.h"
#include "unsorted/141176a50.h"

void *sub_1411769e0(void)
{
    struct s_1411769e0_32 *v1;
    int32_t v2;
    uint64_t v3;
    void *v4;
    uint32_t local_2c;

    v1 = (struct s_1411769e0_32 *)sub_141176a50();
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0xd0_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = 0;
    do {
        v4 = *(ptr_u *)((void *)v1 + v3 + 88);
        if (v4 != NULL) {
            VCALL(v4, 6)(v4, &local_2c);
            if (local_2c == 0xec75cfe8) {
                return v4;
            }
        }
        v3 = v3 + 8;
    } while ((uint64_t)((int64_t)v2 << 3) != v3);
    return NULL;
}
