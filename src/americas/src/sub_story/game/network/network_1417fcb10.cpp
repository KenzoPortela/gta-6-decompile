#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417fcb10.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_1417fca80.h"

void class_1463094e0::sub_1417fcb10(void *a2)
{
    uint32_t v1, v2;
    struct s_1417fcb10_32 *v3;

    v1 = this->f0x10_32;
    if (v1 == ((uint32_t (*)(FD_ANYARGS))this->vt->vf2__purecall)(this)) {
        v2 = 0x3fffff;
    } else {
        v3 = (struct s_1417fcb10_32 *)this->vt->vf12__purecall(this);
        v2 = ((v3->f0xc_32 & 0x3f) << 22) | (this->f0x10_32 & 0x3fffff);
    }
    *(uint32_u *)a2 = v2;
    return;
}
