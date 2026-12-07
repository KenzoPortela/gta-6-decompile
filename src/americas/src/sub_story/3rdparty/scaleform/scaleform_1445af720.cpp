#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445af720.h"
#include "americas/src/sub_story/game/control/control_1402bcb50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144596350.h"

void class_146637590::sub_1445af720(uint64_t a2)
{
    uint8_t local_58[32];
    uint8_t local_38[28];

    *(ptr_u *)local_38 = ((char *)((void *)this)) + 9;
    *(uint64_u *)&local_38[8] = 0xffffffffffffffff;
    *(uint32_u *)&local_38[24] = 0;
    *(uint64_u *)&local_38[16] = 4;
    sub_1402bcbd0(((struct s_1402bc5b0_0 *)(local_38)), ((struct s_140185980_3 *)(local_58)));
    this->f0x8_8 = *(uint64_u *)&local_38[16] < a2 - 1;
    return;
}
