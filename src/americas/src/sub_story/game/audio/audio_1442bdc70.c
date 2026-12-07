#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442bdc70.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_14580e990.h"

void sub_1442bdc70(uint64_t a1, struct s_1442bdc80_0 *a2)
{
    sub_1442bdc80(a2); return;
}

void sub_1442bdc80(struct s_1442bdc80_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    sub_14580f360(a1); return;
}
