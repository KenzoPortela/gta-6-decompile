#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a7240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141195380.h"

int8_t class_1464caef0::vf93()
{
    struct s_1436a7240_32 *v1;
    uint8_t v2;
    uint32_t v3, v6, v7;
    uint64_t v4, v8;
    struct s_1436a7240_33 *v5;

    v1 = (struct s_1436a7240_32 *)sub_140b908e0(this->f0x980_32);
    v2 = 1;
    if (v1 == NULL) {
        return v2;
    }
    if ((v1->f0x55_8 & 2) != 0) {
        return 0;
    }
    v3 = this->f0x58_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return v2;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        return v2;
    }
    v6 = v5->f0x30_32;
    v7 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    v8 = (((v3 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0;
    if (v8 == 0 || (v1->f0x58_32 & 0x40000000) == 0 || *(uint8_t *)(v8 + 48) != 2) {
        return v2;
    }
    return 0;
}
