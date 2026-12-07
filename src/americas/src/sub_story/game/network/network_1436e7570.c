#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1436e7570.h"
#include "americas/src/sub_story/game/camera/camera_1400c02e0.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"

struct s_1436e7570_16 *sub_1436e7570(void *a1)
{
    struct s_1436e7570_16 *v1;

    v1 = (struct s_1436e7570_16 *)sub_145049640(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        v1->f0x17_8 = v1->f0x17_8 | 4;
    }
    return v1;
}
