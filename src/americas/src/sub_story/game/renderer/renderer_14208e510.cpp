#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14208e510.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_14150e630.h"

void class_146542840::vf4(uint64_t a2, uint64_t a3)
{
    uint16_t v1;
    void *v2, *v7;
    uint64_t v3, v4;
    struct s_14208e510_32 *v5;
    struct s_14208e510_33 *v6;

    v1 = this->f0x18_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x10_64;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    do {
        v5 = ((struct s_14208e510_32 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        if (v5 == NULL) goto continue_b6;
        v6 = (struct s_14208e510_33 *)v5->f0x8_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 2))(v6, 0xa872f7b8)   == 0) goto continue_b6;
        v7 = (void *)v6->f0x10_64;
        if (v7 != NULL) {
            VCALL(v7, 5)(v7, a3);
        }
    continue_b6:
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}
