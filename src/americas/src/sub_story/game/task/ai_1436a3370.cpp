#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a3370.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/streaming/streaming_143699460.h"
#include "americas/src/sub_story/game/task/ai_1436a0fd0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

uint64_t class_1464dafb0::vf71(struct s_1401af510_1 *a2, void *a3)
{
    struct s_1436a3370_33 *v1;

    sub_1436a1240(((struct class_1464da570 *)(this)), a2, a3);
    v1 = (struct s_1436a3370_33 *)sub_144dd7510(*(uint32_u *)(*(uint64_u *)a3 + 156));
    if (v1 != NULL) {
        a2->f0x78_32 = v1->f0xfa_8 == 1 ? (uint32_t)0xd07ed72f : 0x87c752fc;
        v1 = (struct s_1436a3370_33 *)0xd07ed72f;
    }
    return (uint64_t)v1;
}
