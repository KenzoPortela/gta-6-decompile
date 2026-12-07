#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458e8210.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/renderer/renderer_14198d5d0.h"
#include "americas/src/sub_story/game/network/network_141bfef50.h"
#include "americas/src/sub_story/game/scene/scene_1458e82a0.h"

void sub_1458e8210(struct class_1466b9ac0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1458e8210_32 *v3;

    v1 = a1->f0x251_8;
    v2 = ((v1 & 1) << 12) + (uint64_t)((v1 << 4) & 0x20) + 144;
    v3 = (struct s_1458e8210_32 *)sub_14130ca10();
    ((struct class_1466bc780 *)((struct class_1466bc780 *)v3))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)a1)) + 256)), 1.5f, v2, 0);
    v3->f0x260_f32 = a1->f0x270_f32 + -5.0f;
    a1->f0x250_8 = a1->f0x250_8 & 0xfe;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v3)), 0); return;
}
