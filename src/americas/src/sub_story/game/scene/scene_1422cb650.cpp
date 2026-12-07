#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1422cb650.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/scene/scene_1415a36c0.h"
#include "americas/src/sub_story/game/audio/audio_142a21960.h"

uint64_t class_14619d8f0::vf44(void *a2)
{
    int32_t v1;
    uint64_t v2;
    uint32_t local_4;

    v1 = *(uint32_u *)a2;
    if (v1 > 1631720027) {
        if (v1 == 1631720028 || v1 == 1764618177) {
            v2 = 1024;
            return sub_14076c100(((struct s_14050c330_0 *)(this)), v2);
        }
    } else {
        if (v1 == -393196819) {
            v2 = 1024;
            return sub_14076c100(((struct s_14050c330_0 *)(this)), v2);
        }
        if (v1 == -45042681) {
            v2 = 512;
            return sub_14076c100(((struct s_14050c330_0 *)(this)), v2);
        }
    }
    local_4 = v1;
    return sub_142a224f0(((struct class_14630f060 *)(this)), &local_4);
}
