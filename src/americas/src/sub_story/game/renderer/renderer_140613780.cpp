#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140613780.h"
#include "americas/src/sub_story/game/script/script_140610620.h"

int8_t class_1466fdb10::vf5(uint64_t a2)
{
    void *v1;

    v1 = (void *)this->f0x58_64;
    if (v1 != NULL) {
        VCALL(v1, 3)(v1, this->f0x40_64, a2);
    }
    return v1 != NULL;
}
