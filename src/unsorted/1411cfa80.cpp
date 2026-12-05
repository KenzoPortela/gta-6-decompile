#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411cfa80.h"
#include "unsorted/140001000.h"
#include "unsorted/14002e380.h"
#include "unsorted/1450bb4a0.h"

int8_t class_146535930::vf80()
{
    uint8_t v1, v5;
    struct s_1411cfa80_32 *v2;
    void *v3;
    uint64_t v4;

    if ((uint32_t)this->f0x155_8 - 3 < 2) {
        v1 = 0;
    } else {
        if ((this->f0x154_8 & 1) == 0) {
            return 0;
        }
        v2 = (struct s_1411cfa80_32 *)this->f0x48_64;
        if (v2 == NULL) {
            return 0;
        }
        v3 = (void *)sub_1450bb780(v2->f0x9c_32);
        if (v3 == NULL) {
            v4 = (uint64_t)v3;
            v5 = __clobbered_rcx;
        } else {
            v4 = VCALL(v3, 15)(v3, this);
            v5 = v4;
        }
        v1 = (v3 != NULL) & v5;
    }
    return v1;
}
