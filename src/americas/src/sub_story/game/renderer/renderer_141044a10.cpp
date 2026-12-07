#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141044a10.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141044ad0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

uint64_t class_1463445a0::vf163()
{
    void *v1;

    v1 = (void *)sub_144f3a1d0(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (void *)sub_144f3a100(v1, 0, 0);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1 = *(ptr_u *)(((char *)(v1)) + 40);
        if (v1 != NULL && *(uint32_u *)(((char *)(v1)) + 4) == 8) {
            return sub_141044a60(this);
        }
    }
    return (uint64_t)v1;
}

uint64_t sub_141044a60(struct class_1463445a0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    struct s_141044a60_34 *v3;

    v1 = sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156)) + 3675;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 2;
    v2 = (uint32_t)((struct class_1463445a0 *)(a1))->vf134() & 0xfffffffe;
    if (__builtin_expect(!!(v2 == 6 || (a1->f0x1e1_8 & 4) != 0), 0)) {
        v3 = (struct s_141044a60_34 *)a1->f0x20_64;
        if (((v3 == NULL) | (a1->f0x68_32 == 0)) == 0 && (v3->f0xd0_32 & 0x7ff) == 340) {
            v3->f0x23a_8 = 1;
        }
    } else {
        v3 = (struct s_141044a60_34 *)(uint64_t)v2;
    }
    return (uint64_t)v3;
}
