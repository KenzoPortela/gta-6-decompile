#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145774890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t class_1465a5700::vf3()
{
    struct s_145774890_32 *v1;
    struct s_145774890_33 *v2;
    struct s_1457748f0_0 *v3;

    v1 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aa138));
    if (v1 == NULL || v1->f0xc_32 == v1->f0x10_32) {
        return 0;
    }
    v2 = (struct s_145774890_33 *)this->f0x8_64;
    if (v2 == NULL) {
        return 0;
    }
    if (sub_144fa1860(v2->f0x9c_32) != 0) {
        v3 = (struct s_1457748f0_0 *)sub_1415c55e0();
        if (v3 == NULL) {
        } else {
            sub_1457748f0(v3, this->f0x8_64);
        }
        this->f0x28_64 = (uint64_t)v3;
        return 1;
    }
    return 0;
}

struct s_1457748f0_0 *sub_1457748f0(struct s_1457748f0_0 *a1, uint64_t a2)
{
    a1->f0x0_64 = a2;
    a1->f0x68_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 66) = v256(0, 0, 0, 0);
    a1->f0x70_64 = 0x4cbebc2000000000;
    a1->f0x78_32 = 0;
    return a1;
}
