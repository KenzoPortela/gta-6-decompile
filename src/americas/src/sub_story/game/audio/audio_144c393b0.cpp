#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c393b0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/audio_1448905e0.h"
#include "americas/src/sub_story/game/audio/audio_144c39670.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

int32_t class_146717a40::vf15()
{
    void *v1;
    struct s_144c393b0_32 *v2;
    struct s_1448905e0_0 *v3;
    uint8_t local_28[8];
    uint64_t local_20;

    v1 = ((char *)((void *)this)) + 152;
    sub_1403805c0(((struct s_1403805c0_0 *)(v1)), local_28);
    if (*(uint32_u *)local_28 == 0) {
        return 5;
    }
    sub_145227d00(((struct s_1403805c0_0 *)(v1)), local_28);
    v2 = ((struct s_140095400_0 *)(*(ptr_u *)local_28));
    if (v2 == NULL) {
        return 1;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   == 41) {
        return 0;
    }
    sub_144c39670(&local_20, v2);
    v3 = (struct s_1448905e0_0 *)local_20;
    if (v3 != NULL) {
        sub_1448905e0(v3, this);
        this->f0xc8_8 = 1;
        return 0;
    }
    return 5;
}
