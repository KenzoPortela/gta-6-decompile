#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14545bf10.h"
#include "americas/src/sub_story/game/scene/scene_1400fd960.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a95630.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abd050.h"

void class_1465c0b30::sub_14545bf10()
{
    uint64_t r9;
    uint64_t r8;
    uint32_t v1, v5;
    void *v2, *v3;
    struct s_14545bf10_32 *v4;

    v1 = this->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x10_64;
    v3 = ((char *)(v2)) + ((uint64_t)v1 << 3);
    do {
        v4 = ((struct s_1400fd960_32 *)(*(ptr_u *)v2));
        v5 = 0;
        do {
            if (__builtin_expect(!!((v4->f0x10_32 >> (v5 & 0x1f)) & 1), 0)) {
                sub_140a95630(v5, this->f0x38_64, (r8 & 0xffffffffffffff00) | 1, (r9 & 0xffffffffffffff00) | v4->f0x18_8);
                r9 = __clobbered_r9;
                r8 = __clobbered_r8;
            }
            if (__builtin_expect(!!((v4->f0x14_32 & ((uint32_t)1 << ((uint8_t)v5 & 0x1f))) != 0), 0)) {
                sub_140a95630(v5, this->f0x38_64, 0, (r9 & 0xffffffffffffff00) | v4->f0x18_8);
                r9 = __clobbered_r9;
                r8 = __clobbered_r8;
            }
            v5 = v5 + 1;
        } while (v5 != 32);
        v2 = ((char *)(v2)) + 8;
    } while (v2 != v3);
    return;
}
