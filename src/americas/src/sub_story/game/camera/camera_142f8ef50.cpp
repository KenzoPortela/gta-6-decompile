#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f8ef50.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/camera/camera_1412eaae0.h"
#include "americas/src/sub_story/game/camera/camera_142f7c310.h"

int32_t class_1463b5c60::vf22(struct s_140014c20_0 *a2)
{
    struct class_1463b5c60 *rdi;
    uint32_t v1;
    struct s_142f8ef50_32 *v2;

    if (a2->f0x8_32 != 0x84a28c5b) {
        v1 = ((uint64_t)rdi & 0xffffffffffffff00) | 1;
        sub_142f7c310(((struct s_142959ad0_40 *)(a2)));
        return v1;
    }
    v2 = (struct s_142f8ef50_32 *)sub_1412eaae0(((struct s_14006a130_0 *)(this->f0x80_64)));
    if ((v2 != NULL && (v2->f0x151_8 & 0x20) == 0) || (this->f0x2942_8 & 1) != 0) {
        v1 = 0;
        sub_142f7c310(((struct s_142959ad0_40 *)(a2)));
        return v1;
    }
    rdi = this;
    v1 = ((uint64_t)rdi & 0xffffffffffffff00) | 1;
    sub_142f7c310(((struct s_142959ad0_40 *)(a2)));
    return v1;
}
