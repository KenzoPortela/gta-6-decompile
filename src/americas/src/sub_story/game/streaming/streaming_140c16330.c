#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c16330.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/camera/camera_1407e6c60.h"
#include "americas/src/sub_story/game/streaming/streaming_140c16380.h"

void *sub_140c16330(struct s_140c16330_0 *a1, struct s_140c16330_1 *a2)
{
    uint32_t v1, v2;
    void *v3;

    v1 = a2->f0x10_32;
    if (v1 == 0) {
        return NULL;
    }
    if (a2->f0x0_64 != 0 && a2->f0x8_64 != 0) {
        v2 = a2->f0x14_32;
        if (v2 != 0xa1212100) {
            v3 = (void *)sub_140c16380(a1->f0x10_64, a1, (void *)a1 + 12, v1, a2, v2);
            return v3;
        }
    }
    return NULL;
}
