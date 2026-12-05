#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406e1a80.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/14002dec0.h"
#include "unsorted/14003eee0.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/1442f2290.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f96a30.h"
#include "unsorted/14556f6e0.h"

void *sub_1406e1a80(struct s_1406e1a80_0 *a1)
{
    struct s_1406e1a80_32 *v1;
    void *v2;
    struct s_1406e1a80_33 *v3;
    struct s_1406e1a80_34 *v4;
    struct s_1406e1a80_35 *v5;
    uint64_t local_48;
    uint8_t local_40[16];
    uint8_t local_30[32];

    v1 = (struct s_1406e1a80_32 *)sub_144f96a30(a1->f0x80_64);
    if (v1 != NULL) {
        v2 = (void *)sub_1442f2290(v1->f0x10_64, v1->f0x18_64);
        if (v2 != NULL) {
            return v2;
        }
    }
    v3 = (struct s_1406e1a80_33 *)sub_144e6ea00(a1, 0);
    local_48 = 0;
    if (v3 == NULL) {
        return NULL;
    }
    v4 = (struct s_1406e1a80_34 *)sub_144d9f7c0(v3->f0x9c_32);
    if (v4 != NULL) {
        v5 = (struct s_1406e1a80_35 *)v4->f0x6e70_64;
        if (v5 != NULL) {
            *(uint32_u *)local_40 = 0;
            *(ptr_u *)local_30 = local_40;
            *(ptr_u *)&local_40[8] = &local_48;
            *(ptr_u *)&local_30[8] = (void *)sub_14556f6e0;
            *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_144ecfc10(v5->f0x14_32, v5->f0x18_64, local_30);
            return (void *)local_48;
        }
    }
    return NULL;
}
