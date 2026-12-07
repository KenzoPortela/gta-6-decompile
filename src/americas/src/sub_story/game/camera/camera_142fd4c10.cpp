#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142fd4c10.h"
#include "americas/src/sub_story/game/camera/camera_142fd4b10.h"

void *class_1463b6740::vf5(uint64_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)a5;
    *(uint32_u *)v1 = 0xbf800000;
    v2 = this->f0x58_32;
    if (v2 == 0 || a3 == NULL || v2 == 0x6d328f52) {
        return v1;
    }
    return ((void *)(VCALL(a3, 74)(a3, v2, a4, a4)));
}
