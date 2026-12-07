#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141ced830.h"
#include "americas/src/sub_story/game/streaming/streaming_140968410.h"
#include "americas/src/sub_story/game/physics/physics_145ebda20.h"

void sub_141ced830(void *a1, struct s_141ced830_1 *a2)
{
    void *v1;
    uint8_t local_38[8];
    uint8_t local_28[8];

    if ((a2->f0x110_8 & 0x10) == 0) {
        GetSystemTime(local_28);
        sub_145ebda20(a2->f0x108_64, local_38);
        if ((*(uint16_u *)&local_28[2] + (uint64_t)*(uint16_u *)local_28 * 12 - ((uint64_t)((uint32_t)*(uint16_u *)local_38 << 2) * 3 + *(uint16_u *)&local_38[2])) * 31 + (*(uint16_u *)&local_28[6] - (uint64_t)*(uint16_u *)&local_38[6]) >= 31) {
            v1 = (void *)sub_140968480(a1, 1);
            if (v1 != NULL) {
                VCALL(v1, 23)(v1, a1);
            }
        }
    }
    return;
}
