#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c05d00.h"
#include "americas/src/sub_story/game/streaming/streaming_140d9cf50.h"

void class_1465b2120::sub_145c05d00(uint64_t a2, uint8_t a3)
{
    void *v1;

    v1 = (void *)this->vt->vf16(this);
    if (v1 != NULL) {
        VCALL(v1, 14)(v1);
        this->f0xd4_32 = this->f0xd0_32;
        this->f0xd0_32 = 0xffffffff;
    }
    if (a3 != 0) {
        this->vt->vf4(this, a2);
        this->f0xf0_8 = this->f0xf0_8 & 0xfd;
    }
    return;
}
