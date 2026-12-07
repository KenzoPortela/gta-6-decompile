#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c41270.h"
#include "americas/src/sub_story/game/audio/audio_144c411b0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_1467157c0::vf40(uint64_t a2, uint32_t a3)
{
    struct s_144c41270_32 *v1;
    uint64_t local_18;

    if (a3 == 0) {
        sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_18);
        v1 = (struct s_144c41270_32 *)local_18;
        if (v1 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 18))(v1)   != 0) {
                v1->f0x175_8 = (v1->f0x175_8 & 0xf7) | (*(uint8_t *)(this->f0x8_64 + 56) << 3);
            }
        }
    }
    return;
}
