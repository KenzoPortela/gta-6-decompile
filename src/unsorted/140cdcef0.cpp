#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140cdcef0.h"
#include "unsorted/140004380.h"
#include "unsorted/140669c40.h"
#include "unsorted/142a2c580.h"
#include "unsorted/145359c80.h"

uint64_t sub_140cdcef0(struct class_1463100a0 *a1)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_142a2e430;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_145359c80(a1, ((uint64_t)(local_20)));
}

uint64_t class_1463100a0::vf50()
{
    uint64_t v1;

    v1 = sub_140cdcef0(this);
    this->f0x1e0_8 = 1;
    return v1;
}
