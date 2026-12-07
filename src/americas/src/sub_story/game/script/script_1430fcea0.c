#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1430fcea0.h"
#include "americas/src/sub_story/game/audio/audio_1400f63f0.h"

int8_t sub_1430fcea0(void *a1, uint64_t a2, struct s_1430fcea0_2 *a3)
{
    void *v1;

    if (a3->f0x6e0_8 == 12) {
        v1 = *(ptr_u *)a1;
        *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    }
    return 1;
}
