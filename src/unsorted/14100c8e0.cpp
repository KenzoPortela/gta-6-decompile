#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14100c8e0.h"
#include "unsorted/140004380.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/14100c980.h"

void class_146625840::vf4(uint64_t a2)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_74;
    uint8_t local_70[16];
    uint8_t local_60[32];

    *(ptr_u *)local_70 = &local_74;
    *(uint64_u *)&local_70[8] = a2;
    v1 = (uint32_t)this->vt->vf1(this);
    if (v1 != 0) {
        v2 = 0;
        for (;;) {
            *(ptr_u *)local_60 = local_70;
            *(ptr_u *)&local_60[8] = (void *)sub_14100cca0;
            *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            this->vt->vf2(this, (uint32_t)v2, local_60);
            if (local_74 == 1) break;
            if (v1 - 1 != (uint32_t)v2) {
                v2 = (uint32_t)(v2 + 1);
            } else {
                break;
            }
        }
    }
    return;
}
