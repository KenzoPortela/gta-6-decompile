#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14304c060.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/peds/peds_143049bd0.h"

void sub_14304c060(uint64_t a1, uint32_t a2)
{
    struct s_14304c060_32 *v1;

    v1 = (struct s_14304c060_32 *)sub_14304b1f0(a1, a2);
    if (v1 != NULL) {
        v1->f0xcc_8 = v1->f0xcc_8 & 0xfc;
    }
    return;
}
