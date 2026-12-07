#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b53310.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/animation/animation_145b533c0.h"

void class_14637d720::sub_145b53310()
{
    int32_t v1;
    uint64_t v2, v3;
    struct s_145b53310_32 *v4;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = *(uint32_u *)&g_14ab76970;
    if (v1 == 0) {
        return;
    }
    v2 = (int64_t)v1 << 3;
    v3 = 0;
    do {
        v4 = ((struct s_1401b13b0_0 *)(*(ptr_u *)(g_14ab767f0 + v3)));
        if (this->f0x184_32 == v4->f0x184_32) goto continue_b5;
        sub_140ae4080(this->f0x294_32, this->f0x2b8_32, &local_3c);
        sub_140ae4080(v4->f0x294_32, v4->f0x2b8_32, &local_40);
        if (local_3c == local_40) {
            sub_145b533c0(((struct s_1401b13b0_0 *)(this)), v4);
        }
    continue_b5:
        v3 = v3 + 8;
    } while (v2 != v3);
    return;
}
