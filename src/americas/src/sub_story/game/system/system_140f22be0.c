#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f22be0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/system/system_140f22c20.h"
#include "americas/src/sub_story/game/system/system_140f22c30.h"

void *sub_140f22be0(struct s_140f22be0_0 *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_140f22c30(a1->f0x10_32);
    if (v1 != 0) {
        v1 = sub_140f22c20(a1->f0x14_8, 3);
        if ((uint8_t)v1 != 0) {
            v2 = a1->f0x18_32;
            *(uint32_u *)a2 = v2;
            v1 = v2;
        }
    }
    return (void *)v1;
}
