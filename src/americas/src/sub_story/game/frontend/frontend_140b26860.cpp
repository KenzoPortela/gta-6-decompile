#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b26860.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/text/text_1458b3ee0.h"

uint64_t class_1466cda00::vf5()
{
    uint64_t v1;

    v1 = sub_140b26890(*(uint32_u *)(this->f0x8_64 + 156));
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return sub_1458b3ee0(((void *)(this->f0x10_64)));
    }
    return v1;
}

int8_t sub_140b26890(uint32_t a1)
{
    struct s_140b26890_32 *v1;
    uint8_t v2;

    v1 = (struct s_140b26890_32 *)sub_144e24670(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 1;
    } else if (v1->f0x998_32 != 0) {
        v2 = 0;
    } else {
        v2 = v1->f0x9b4_16 == 0xffff;
    }
    return v2;
}
