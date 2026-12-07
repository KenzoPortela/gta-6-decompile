#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1407f0a30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/task/ai_144fdeec0.h"

struct s_140331b00_0 *class_1463d1320__vf3(uint64_t a1, void *a2)
{
    struct s_140331b00_0 *v1;

    v1 = (struct s_140331b00_0 *)sub_144fdeec0(a2);
    if (v1 == NULL) {
        return v1;
    }
    return ((struct class_1462e6510 * (*)(FD_ANYARGS))sub_140331b00)(v1);
}
