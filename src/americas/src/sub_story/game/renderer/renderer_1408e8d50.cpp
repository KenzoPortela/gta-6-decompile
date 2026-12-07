#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8d50.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8b70.h"

struct class_14639b1f0 *class_14639b1f0::vf57(uint64_t a2)
{
    void *v1;

    this->f0x18_8 = a2;
    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        return this;
    }
    return ((struct class_14639b1f0 *)(VCALL(v1, 57)(v1, (uint8_t)a2 & this->f0x19_8)));
}
