#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140ca00a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bfba0.h"

void class_146208c80::vf72(uint64_t a2)
{
    void *v1;

    if ((this->f0x290_8 & 1) != 0) {
        v1 = (void *)sub_1401bfba0(((struct class_146208640 *)(this)));
        if (v1 != NULL) {
            VCALL(v1, 72)(v1, a2); return;
        }
    }
    return;
}
