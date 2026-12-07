#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce0d30.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce0d70.h"

void sub_140ce0d30(struct s_140ce0d30_0 *a1, struct s_140ce0d70_1 *a2, uint8_t a3)
{
    void *v1;

    v1 = (void *)a1 + 104;
    sub_140ce0d70(v1, a2);
    sub_140ce0d70(a1, v1);
    if (a3 != 0) {
        a1->f0x47_8 = 1;
    }
    return;
}
