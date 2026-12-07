#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/system/system_144adad20.h"
#include "americas/src/sub_story/game/task/ai_144ed1440.h"

struct s_140065f80_16 *class_1466d1590__vf6(uint64_t a1, void *a2, void *a3)
{
    struct s_140065f80_16 *v1;

    v1 = (struct s_140065f80_16 *)sub_144ed1510(*(uint32_u *)a3);
    if (v1 == NULL || v1->f0x88_64 == 0) {
        return v1;
    }
    return sub_144adad20(v1);
}
