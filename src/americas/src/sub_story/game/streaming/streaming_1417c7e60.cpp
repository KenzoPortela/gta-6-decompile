#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c7e60.h"
#include "americas/src/sub_story/game/camera/camera_140471ed0.h"
#include "americas/src/sub_story/game/streaming/streaming_145509c60.h"

uint64_t class_146509660::vf1(uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3;
    void *v2;

    v1 = this->vt->vf2(this);
    if ((uint8_t)v1 != 0) {
        v2 = (void *)this->f0x18_64;
        if (v2 != NULL) {
            v3 = sub_145509c60(((void *)(*(uint64_u *)&g_146d30ba8)), *(uint16_u *)&g_146d30bc4, this->f0xc_32);
            return VCALL(v2, 1)(v2, (uint32_t)v3, a3, a2);
        }
    }
    return v1;
}
