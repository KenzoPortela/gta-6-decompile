#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14164bc00.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a5a0.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"

uint64_t class_146216120::vf142()
{
    struct s_14164bc00_32 *v1;
    struct s_14164bc00_33 *v2;

    v1 = (struct s_14164bc00_32 *)this->f0xb0_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (struct s_14164bc00_33 *)VCALL(v1, 5)(v1);
        if (__builtin_expect(!!((*(uint8_t *)(this->f0xb0_64 + 197) & 8) != 0), 0)) {
            v2->f0xc5_8 = v2->f0xc5_8 | 8;
        }
    }
    return (uint64_t)v2;
}
