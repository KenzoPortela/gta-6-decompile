#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142057a70.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t class_14650acf0::vf5(struct s_140086830_43 *a2)
{
    uint8_t v1, v3;
    struct s_142057a70_32 *v2;

    v1 = this->f0x10_8;
    v2 = (struct s_142057a70_32 *)sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8);
    if (__builtin_expect(!!(v1 == 1), 0)) {
        v2 = (struct s_142057a70_32 *)sub_144fa1860(v2->f0x9c_32);
        if (v2 != NULL) {
            v3 = 1;
            if (__builtin_expect(!!((int8_t)v2->f0xe46_8 <= -1), 1)) {
                return v3;
            }
            v2 = (struct s_142057a70_32 *)(uint64_t)v3;
        }
    } else if ((v2->f0xe8_32 & 0x380000) == 0x180000) {
        return 1;
    }
    return 2;
}
