#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a61810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/system/system_14028caa0.h"

void class_1466cd020::vf11()
{
    uint32_t v1, v2, v4, v6, v7, v8;
    struct s_144a61810_32 *v3;
    void *v5;

    v1 = this->f0x78_32;
    if (v1 == 0x1ffff) {
        v2 = 0x1ffff;
        this->f0x50_32 = v2;
        return;
    }
    v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
    v4 = v1 & 0x1ffff;
    v5 = (void *)v3->f0x28_64;
    v6 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)v4 << 2));
    if ((~v6 & v3->f0x30_32) != 0) {
        v2 = 0x1ffff;
    } else if ((v6 & 0x7fe0000) != (v1 & 0xfffe0000) || v3->f0x0_64 == 0) {
        v2 = 0x1ffff;
    } else {
        v7 = v3->f0x8_32;
        v8 = (v4 * v7 / v7) & 0x1ffff;
        v2 = (*(uint32_u *)(((char *)(v5)) + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    }
    this->f0x50_32 = v2;
    return;
}
