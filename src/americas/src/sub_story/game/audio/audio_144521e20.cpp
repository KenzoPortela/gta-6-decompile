#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144521e20.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_140676520.h"
#include "americas/src/sub_story/game/system/system_141e6a030.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b67eb0.h"

int8_t class_1466281b0::vf8()
{
    struct s_144521e20_32 *v1;

    v1 = (struct s_144521e20_32 *)this->f0x18_64;
    sub_144521e50(((struct s_140036d30_32 *)(*(uint64_u *)&g_14ab73228 + 232)), v1->f0x14_32, f32_to_i64_trunc(v1->f0x18_f32));
    return 1;
}

void sub_144521e50(struct s_144521e50_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_144dd3550_0 *v1;
    struct s_145b686e0_1 *v2;
    uint32_t local_2c;

    v1 = (struct s_144dd3550_0 *)sub_144ddb100(4);
    sub_144dd3330(((void *)(a2)), &local_2c);
    v2 = (struct s_145b686e0_1 *)sub_144dd3550(v1, local_2c, 1);
    if (v2 == NULL) {
        return;
    }
    a1->f0x3c_32 = (uint32_t)sub_144e66270(a2);
    sub_145b686e0(((struct s_145b686e0_0 *)(a1)), v2, a3); return;
}
