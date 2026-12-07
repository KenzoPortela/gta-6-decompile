#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456ec230.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ae860.h"

uint64_t class_1465af680::vf28()
{
    void *v1;

    v1 = (void *)this->f0x2d0_64;
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(v1)) + 217) == 1), 0)) {
        return this->f0x268_64;
    }
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(v1)) + 218) == 1), 0)) {
        return this->f0x258_64;
    }
    return 0;
}
