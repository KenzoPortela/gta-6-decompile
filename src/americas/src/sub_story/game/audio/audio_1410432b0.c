#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410432b0.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/audio/audio_144ea6770.h"

int8_t sub_1410432b0(struct s_144ea7050_0 *a1, void *a2)
{
    *(uint128_t *)((void *)a1 + 192) = *(uint128_t *)a2;
    sub_144ea7050(a1);
    sub_144ea70d0(a1);
    return 1;
}
