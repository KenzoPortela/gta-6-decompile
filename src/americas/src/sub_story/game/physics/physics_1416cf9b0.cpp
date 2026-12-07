#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416cf9b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008ce0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t class_146187fe0::vf16()
{
    void *v1;
    uint32_t v2, v3, v5, v7;
    struct s_1416cf9b0_32 *v4, *v6;

    v1 = ((char *)((void *)this)) + 4704;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = 288;
    for (;;) {
        v3 = v2 - 1;
        v4 = ((struct s_1416cf9b0_32 *)(*(ptr_u *)(((char *)((void *)this)) + ((uint64_t)v3 << 3) + 48)));
        if (v4 == NULL) goto continue_1416cf9df;
        v5 = 0;
        do {
            v6 = (struct s_1416cf9b0_32 *)v4->f0x18_64;
            v7 = v4->f0x4_32 & 0xfffffffe;
            v5 = v5 > v7 ? v5 : v7;
            v4 = v6;
        } while (v4 != NULL);
        break;
    continue_1416cf9df:
        if (v3 <= 1) {
            v5 = 0;
            break;
        }
        v2 = v3;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v5;
}
