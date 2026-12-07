#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143303f40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/script/script_1418abc50.h"

uint64_t sub_143303f40(uint32_t a1, uint32_t a2)
{
    struct s_143303f40_32 *v1;
    void *v2;

    v1 = (struct s_143303f40_32 *)sub_140203e00();
    v2 = (void *)sub_1418abc50(v1->f0x80_32, v1->f0x88_64, a2);
    if (v2 == NULL) {
        return 0;
    }
    return VCALL(v2, 3)(v2, a1);
}
