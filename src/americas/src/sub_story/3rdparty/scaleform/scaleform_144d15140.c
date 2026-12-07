#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d15140.h"
#include "americas/src/sub_story/game/network/network_141496af0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c4280.h"
#include "americas/src/sub_story/game/network/network_1445f2b90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0abc0.h"

void *sub_144d15140(struct s_144d15140_0 *a1, uint32_t a2, void *a3)
{
    struct s_144d15140_32 *v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = (struct s_144d15140_32 *)a1->f0x8_64;
    v2 = *(uint64_u *)a3;
    sub_1445f97b0(v1, v1->f0x18_64, v1->f0x8_64 + 1);
    v3 = (void *)v1->f0x0_64;
    v4 = v3 + (v1->f0x8_64 << 4);
    *(uint64_u *)(v4 - 16) = v2;
    *(uint32_u *)(v4 - 8) = a2;
    return v3;
}
