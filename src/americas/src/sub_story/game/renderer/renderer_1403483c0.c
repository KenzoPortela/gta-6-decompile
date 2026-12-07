#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1403483c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"

void *sub_1403483c0(struct s_1403483c0_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t local_20;

    sub_140347fd0(&local_20, (void *)a1 + 48);
    v1 = (void *)sub_140358990(a1->f0x4_32, a1->f0x8_64, a2, 0);
    sub_1402c59f0(local_20);
    return v1;
}
