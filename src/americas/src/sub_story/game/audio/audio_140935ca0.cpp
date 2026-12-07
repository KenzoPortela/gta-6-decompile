#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140935ca0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_144f01370.h"

int32_t class_146479210::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140935ce0_0 *v1;

    v1 = (struct s_140935ce0_0 *)sub_144f01370(a2, 0, 1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140935ce0(v1, ((struct s_14007c4d0_32 *)(((char *)((void *)this)) + 16)));
}

int8_t sub_140935ce0(struct s_140935ce0_0 *a1, struct s_140935ce0_1 *a2)
{
    uint8_t v1;
    uint32_t v2;

    v1 = 1;
    if (__builtin_expect(!!((a2->f0x0_32 & a1->f0x12c8_32) == 0 && (a2->f0x4_32 & a1->f0x12cc_32) == 0 && (a2->f0x8_32 & a1->f0x12d0_32) == 0), 1)) {
        v2 = a1->f0x12d4_32;
        v1 = (a2->f0xc_32 & v2) != 0;
    }
    return v1;
}
