#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142022270.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142022270_16 *sub_142022270(void)
{
    struct s_142022270_16 *v1;

    v1 = (struct s_142022270_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        v1->f0x58_64 = 0;
        v1->f0x60_32 = 0;
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 24) = v256(0, 0, 0, 0);
    }
    return v1;
}
