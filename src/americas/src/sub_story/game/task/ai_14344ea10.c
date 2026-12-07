#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14344ea10.h"
#include "americas/src/sub_story/game/audio/audio_140d7b100.h"
#include "americas/src/sub_story/game/system/system_141457ba0.h"

int32_t sub_14344ea10(void *a1, void *a2)
{
    uint64_t v1;
    struct s_14344ea10_32 *v2;

    v1 = VCALL(a2, 57)(a2);
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)a1;
    return sub_141457ba0(v2->f0x39c_32, v2->f0x3a0_64, v1);
}
