#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454132c0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a85c0.h"
#include "americas/src/sub_story/game/audio/audio_144f26470.h"

void *class_14639b670::vf13(void *a2)
{
    struct s_1454132c0_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_1454132c0_32 *)this->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0x100000000;
    } else {
        v3 = *(uint64_u *)(v1->f0x0_64 + 104);
        if (v3 != (uint64_t)class_14639bae0__vf13) {
            ((fn_t)v3)(v1, a2, class_14639bae0__vf13);
            return a2;
        }
        v2 = v1->f0x8_64;
    }
    *(uint64_u *)a2 = v2;
    return a2;
}
