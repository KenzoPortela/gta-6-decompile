#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140676dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b76c0.h"

int32_t class_146476740::vf12(uint64_t a2, void *a3)
{
    void *v1;
    uint64_t v2;

    v1 = ((char *)((void *)this)) + 32;
    v2 = sub_1407b76c0(((struct s_1403c72a0_45 *)(((char *)(a3)) + 5728)), v1);
    if ((uint8_t)v2 == 0) {
        *(uint64_u *)v1 = 0x7f8000007f800000;
        *(uint64_u *)(((char *)(v1)) + 8) = 0x7f8000007f800000;
    }
    return v2;
}
