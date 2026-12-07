#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f4c20.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1403d5470.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ba7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f4d30.h"
#include "americas/src/sub_story/game/renderer/renderer_142ad7fa0.h"

void class_1463254c0::vf1(uint64_t a2)
{
    uint16_t v1, v5;
    void *v2, *v6;
    uint64_t v3, v4, v7, v8;
    uint64_t local_50;
    uint8_t local_48[32];

    v1 = this->f0x10_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x8_64;
        v3 = (uint32_t)v1 << 2;
        v4 = 0;
        do {
            sub_1413f4ce0(*(uint32_u *)(((char *)(v2)) + v4), this->f0x40_32, 1);
            v4 = v4 + 4;
        } while (v3 != v4);
    }
    v5 = this->f0x20_16;
    if (v5 != 0) {
        v6 = (void *)this->f0x18_64;
        v7 = (uint32_t)v5 << 2;
        v8 = 0;
        do {
            sub_1413f4ce0(*(uint32_u *)(((char *)(v6)) + v8), this->f0x40_32, 0);
            v8 = v8 + 4;
        } while (v7 != v8);
    }
    *(ptr_u *)local_48 = &local_50;
    local_50 = (uint64_t)this;
    *(ptr_u *)&local_48[8] = (void *)sub_142ad7fa0;
    *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    sub_1413f4d30(this->f0x38_32, this->f0x3c_32, this->f0x30_16, ((void *)(a2)), ((uint64_t)(local_48)));
    return;
}

int32_t sub_1413f4ce0(uint32_t a1, uint32_t a2, uint8_t a3)
{
    struct s_1413f4ce0_32 *v1;
    uint64_t v2;

    v1 = ((struct s_1403d55b0_32 *)(*(ptr_u *)&g_14ab5d000));
    v2 = sub_1407ba7e0(((struct s_140037f30_1 *)(v1->f0x2920_64)), v1->f0x2928_16, a1);
    if ((uint16_t)v2 == 0xffff) {
        return v2;
    }
    return sub_140ddc6b0((uint32_t)v2, a2, a3);
}
