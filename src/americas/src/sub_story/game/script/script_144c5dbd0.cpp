#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c5dbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413916d0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"

int32_t class_146706f70::vf31()
{
    uint8_t local_10[8];

    sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), local_10);
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf24)(this)   == 0) {
        return sub_145101cc0(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), ((struct class_1463cd890 *)(this)), 1, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    }
    return 3;
}
