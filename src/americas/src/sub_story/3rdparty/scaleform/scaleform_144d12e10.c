#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d12e10.h"
#include "americas/src/sub_story/game/network/network_141496af0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c4280.h"
#include "americas/src/sub_story/game/network/network_1445f2b90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0abc0.h"

void *sub_144d12e10(struct s_144d12e10_0 *a1, uint32_t a2, void *a3)
{
    double v1;
    struct s_144d12e10_32 *v2;
    void *v3, *v4;

    v1 = (double)*(int32_u *)a3;
    v2 = (struct s_144d12e10_32 *)a1->f0x8_64;
    sub_1445f97b0(v2, v2->f0x18_64, v2->f0x8_64 + 1);
    v3 = (void *)v2->f0x0_64;
    v4 = v3 + (v2->f0x8_64 << 4);
    *(double_u *)(v4 - 16) = v1;
    *(uint32_u *)(v4 - 8) = a2;
    return v3;
}
