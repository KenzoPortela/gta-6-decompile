#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c7b610.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d0410.h"
#include "americas/src/sub_story/game/renderer/renderer_144c7b540.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_146710410::vf40(uint64_t a2, uint32_t a3)
{
    struct s_144c7b610_32 *v1;
    uint64_t local_18;

    if (a3 == 2) {
        sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_18);
        v1 = (struct s_144c7b610_32 *)local_18;
        if (v1 != NULL) {
            v1->f0x438_64 = this->f0x8_64 + 56;
        }
    }
    return;
}
