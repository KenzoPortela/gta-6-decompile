#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145f31df0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec740.h"
#include "americas/src/sub_story/game/frontend/frontend_1413a5d60.h"

void class_1466a2700::sub_145f31df0(struct class_14669b8f0 *a2)
{
    uint32_t v1;
    uint16_t v2;
    void *v3, *v4;

    v1 = this->f0xc_32;
    if (v1 != this->f0x8_32) {
        v2 = *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)(v1 - 1) << 1) + 16);
        if (v2 <= 463) {
            v3 = ((char *)((void *)this)) + v2;
            *(ptr_u *)(((char *)(v3)) + 48) = (void *)&g_14669b8f0;
            v4 = ((char *)(v3)) + 64;
            *(uint8_t *)v4 = 0;
            this->f0xc_32 = v1 + 1;
            *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v1 << 1) + 16) = v2 + 48;
            *(uint32_u *)v4 = a2->f0x10_32;
            *(uint64_u *)(((char *)(v3)) + 56) = a2->f0x8_64;
            *(uint64_u *)(((char *)(v3)) + 68) = a2->f0x14_64;
            *(uint64_u *)(((char *)(v3)) + 76) = a2->f0x1c_64;
            *(uint64_u *)(((char *)(v3)) + 84) = a2->f0x24_64;
            *(uint32_u *)(((char *)(v3)) + 92) = a2->f0x2c_32;
        }
    }
    return;
}
