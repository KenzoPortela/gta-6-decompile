#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a07380.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7ef0.h"

int8_t class_146522290::vf15(uint32_t a2)
{
    void *v1, *v2;
    uint64_t v3;

    v1 = (void *)this->f0x58_64;
    if (v1 == NULL) {
        return 1;
    }
    v2 = (void *)this->f0x60_64;
    if (v2 == NULL) {
        return 1;
    }
    if ((int32_t)a2 >= 0 && this->f0x90_16 > a2) {
        v3 = a2;
        if (*(uint64_u *)(((char *)(v1)) + (v3 << 3)) != 0 && *(int32_u *)(((char *)(v2)) + (v3 << 2)) >= 1) {
            return 1;
        }
    }
    return 0;
}
