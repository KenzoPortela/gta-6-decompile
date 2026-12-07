#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144605bc0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"
#include "americas/src/sub_story/game/scene/scene_145047900.h"

int32_t class_14664f4b0__vf4(void)
{
    struct s_144605bc0_32 *v1;
    uint64_t v2, v4;
    uint8_t v3;

    v1 = (struct s_144605bc0_32 *)sub_144ea4d00();
    v2 = sub_145047900();
    v3 = *(uint8_t *)(v2 + 220);
    if (v3 == 1) {
        if ((*(uint8_t *)(v2 + 219) & 1) == 0) {
            return (__clobbered_rcx & 0xffffffffffffff00) | 1;
        }
    }
    if ((v1->f0x131_8 & 0x40) != 0) {
        v4 = v2 + 230;
        return (v4 & 0xffffffffffffff00) | (*(uint8_t *)(v3 == 0 ? v4 : v2 + 219) ^ 1);
    }
    return 0;
}
