#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1409825e0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"

int8_t sub_1409825e0(struct s_140047dc0_0 *a1, void *a2, void *a3)
{
    uint64_t v1;

    *(uint32_u *)a2 = 0xffffffff;
    *(uint32_u *)a3 = 0;
    v1 = sub_140047dc0(a1, 0x63ebae59, a2);
    if ((uint8_t)v1 != 0) {
        *(uint32_u *)a3 = 0x63ebae59;
    }
    return v1;
}
