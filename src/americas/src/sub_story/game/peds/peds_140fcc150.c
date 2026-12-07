#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140fcc150.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/peds/peds_140fca020.h"

void sub_140fcc150(struct s_140fcc150_0 *a1, void *a2)
{
    struct s_140fcc150_32 *v1;
    uint32_t v2;

    v1 = (struct s_140fcc150_32 *)a1->f0x30_64;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x62d9bfce)   == 0), 1)) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(a1->f0x30_64 + 12);
    }
    *(uint32_u *)a2 = v2;
    return;
}
