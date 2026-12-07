#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145dad780.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/text/text_140bd3130.h"

void sub_145dad780(uint64_t a1, uint8_t a2)
{
    void *v1;

    if (a2 != 0) {
        sub_140bd3130((a1 & 0xffffffffffff0000) | 18, (uint32_t)a1); return;
    }
    v1 = (void *)sub_140a54d90();
    if (v1 != NULL) {
        VCALL(v1, 21)(v1, 18, (uint32_t)a1, 0, 1);
    }
    return;
}
