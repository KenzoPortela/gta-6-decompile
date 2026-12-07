#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14529ffb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"

void class_14671af50::dtor()
{
    void *v1;

    this->vt = ((struct class_14671af50_vtbl *)((void *)&g_14671af50));
    if (__builtin_expect(!!((this->f0x10_8 & 1) != 0), 0)) {
        v1 = (void *)this->f0x8_64;
        if (v1 != NULL) {
            VCALL(v1, 0)(v1, 1);
        }
        this->f0x8_64 = 0;
    }
    return;
}
