#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1418a2790.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"

int32_t class_14670ca10::vf31()
{
    if (*(uint32_u *)(this->f0x8_64 + 176) == 0) {
        return ((struct class_14670c880 *)((struct class_14670c880 *)this))->vf31();
    }
    return 3;
}

int32_t class_14670c880::vf31()
{
    uint64_t v1;
    uint8_t local_10[8];

    if (*(uint32_u *)(this->f0x8_64 + 124) != 0) {
        sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), local_10);
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf24)(this)   != 0) {
            v1 = 3;
        } else {
            v1 = sub_145101cc0(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), ((struct class_1463cd890 *)(this)), 0, 0);
        }
    } else {
        v1 = 3;
    }
    return v1;
}
