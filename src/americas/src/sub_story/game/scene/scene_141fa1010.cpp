#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fa1010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14174ab10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"

int32_t class_14621c380::vf86(struct s_140001440_32 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    struct s_141fa1010_32 *v3;

    if ((uint8_t)sub_144db7b20(a2->f0x9c_32) == 0) {
        v1 = this->f0xbc_32;
        v2 = (uint64_t)v1 & 0x1ffff;
        if (v2 != 0x1ffff) {
            v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
            if (v3 != NULL) {
                v4 = v3->f0x30_32;
                v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
                v6 = (((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0;
                return v6 != 0 ? (v6 == (uint64_t)a2 ? (uint32_t)291 : 1) : 274;
            }
        }
        v6 = 0;
        return v6 != 0 ? (v6 == (uint64_t)a2 ? (uint32_t)291 : 1) : 274;
    }
    return 9;
}
