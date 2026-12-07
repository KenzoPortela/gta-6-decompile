#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1401f2f50.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"

int16_t sub_1401f2f50(struct s_1401f2f50_0 *a1, struct s_1401f2f50_1 *a2)
{
    if (a1 == NULL) {
        return *(uint16_u *)(*(uint64_u *)(a2->f0x10_64 + 32) + 154);
    }
    return a1->f0x164_16;
}
