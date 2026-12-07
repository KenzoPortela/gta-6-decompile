#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1406285d0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/audio/audio_142a99240.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145216f80.h"

int32_t class_14631ed10::vf10()
{
    uint64_t v1;
    struct s_1406285d0_32 *v2;

    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 456))) == 0) {
        if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 8))) != 0) {
            v1 = 0;
        } else {
            if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 16))) == 0) {
                return 0xffffffff;
            }
            v1 = 1;
        }
        v2 = (struct s_1406285d0_32 *)this->sub_142a9b990(v1);
    } else {
        v2 = (struct s_1406285d0_32 *)sub_145216f80(this);
    }
    return v2->f0x114_32;
}
