#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bfba0.h"

void class_146208c80::vf67(uint64_t a2, uint64_t a3)
{
    void *v1;

    if ((this->f0x290_8 & 1) != 0) {
        v1 = (void *)sub_1401bfba0(((struct class_146208640 *)(this)));
        if (v1 != NULL) {
            VCALL(v1, 67)(v1, a2, a3); return;
        }
    }
    return;
}
