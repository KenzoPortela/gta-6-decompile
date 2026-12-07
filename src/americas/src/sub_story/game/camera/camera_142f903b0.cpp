#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f903b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/audio/audio_141564050.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8c4b0.h"
#include "americas/src/sub_story/game/camera/camera_142f791f0.h"
#include "americas/src/sub_story/game/camera/camera_142f90850.h"

uint64_t class_1463b5c60::vf63(float a2, uint8_t a3)
{
    uint64_t rax;
    uint8_t v1;
    uint16_t v2;
    struct s_141564050_0 *v3;
    uint64_t v4, v7;
    struct s_142f903b0_32 *v5;
    struct s_142f903b0_33 *v6;

    v1 = ((this->f0x10_8 & 1) == 0) | a3;
    if (v1 != 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = this->f0x2942_16;
    if ((v2 >> 9) & 1) {
        return v2;
    }
    this->f0x2942_16 = v2 | 0x200;
    v3 = (struct s_141564050_0 *)this->vt->vf10(this);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = sub_142f7b0a0(this);
    if ((uint8_t)v4 == 0) {
        return v4;
    }
    v5 = (struct s_142f903b0_32 *)sub_142f91360(((void *)(this->f0x2298_64)));
    if (v5 == NULL || (v5->f0x3bd_8 & 4) == 0) {
        return (uint64_t)v5;
    }
    v6 = (struct s_142f903b0_33 *)this->f0x28_64;
    if (v6 == NULL || v6->f0x30_8 != 3) {
        return (uint64_t)v5;
    }
    v3 = (struct s_141564050_0 *)sub_141564050(v3);
    if (v3 != NULL) {
        sub_141a8c4b0(((struct s_140a0b1b0_0 *)(v3)), v6);
        sub_140019720(((struct s_140019720_0 *)(((char *)((void *)v3)) + 856)), ((struct s_1400016d0_33 *)(sub_14134d000(this))));
        v7 = *(uint64_u *)(((char *)((void *)v3)) + 2032);
        if (!((v7 >> 51) & 1)) {
            v7 = v7 | 0x8000000000000;
            *(uint64_u *)(((char *)((void *)v3)) + 2032) = v7;
        }
        *(float_u *)(((char *)((void *)v3)) + 896) = a2;
        v3 = (struct s_141564050_0 *)v7;
    }
    return (uint64_t)v3;
}
