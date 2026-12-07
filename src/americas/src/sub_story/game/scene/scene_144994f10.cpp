#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144994f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8a70.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/renderer/renderer_145272f60.h"

int8_t class_1466a5e70::vf16(struct s_144994f10_1 *a2)
{
    uint32_t v1;
    struct s_144994f10_34 *v2;
    void *v3;
    uint8_t v4, v7, v8, v9;
    uint64_t v5;
    int32_t v6;

    v1 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))) + 156);
    v2 = ((struct s_144994f10_34 *)(*(ptr_u *)(((char *)(sub_144d9f7c0(v1))) + 7856)));
    v3 = (void *)v2->f0x20_64;
    if (v3 == NULL || v2->f0x100_32 != 0x407ce5ef) {
        v4 = 0;
    } else {
        v5 = sub_145272f60(((char *)(v3)) + 24, 2, 0);
        v4 = (uint8_t)v5 << 5;
    }
    v6 = this->f0x3c_32;
    if (v6 > 927040525) {
        if (v6 == 927040526) {
            v7 = a2->f0x60_8;
            a2->f0x44_32 = 0;
            v8 = (v7 & 0xdf) | v4;
        } else {
            if (v6 != 1571056488) {
                return v4;
            }
            v8 = a2->f0x60_8;
        }
        a2->f0x8_32 = 4;
        a2->f0x60_8 = v8 | 1;
        a2->f0x61_8 = a2->f0x61_8 | 0x80;
    } else if (v6 == -1340199114 || v6 == 520125456) {
        v9 = a2->f0x60_8;
        a2->f0x63_8 = a2->f0x63_8 | 0x80;
        a2->f0x38_32 = 0x3e000000;
        a2->f0x60_8 = (v9 & 0xde) | v4 | 1;
        a2->f0x44_32 = 0;
        a2->f0x28_64 = 0x3e0000003e000000;
    }
    return v4;
}
