#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14154f9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/camera/camera_14542c280.h"

void sub_14154f9b0(struct s_14154f9b0_0 *a1, struct s_14542c280_1 *a2)
{
    void *v1;
    uint64_t v2;

    sub_14542c280((void *)a1 + 112, a2);
    v1 = (void *)a1->f0x78_64;
    if (v1 == NULL) {
        v2 = 20;
    } else {
        v2 = VCALL(v1, 3)(v1);
    }
    a1->f0xc0_32 = v2;
    return;
}
