#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144f01090.h"
#include "americas/src/sub_story/game/network/network_140004c10.h"

int32_t sub_144f01090(uint64_t a1, void *a2, void *a3)
{
    struct s_144f01090_32 *v1;
    uint32_t v2;

    v1 = (struct s_144f01090_32 *)sub_140004c10(a1, a2, a3);
    if (v1 != NULL) {
        v2 = *(uint16_u *)(v1->f0x18_64 + 178);
    } else {
        v2 = 0;
    }
    return v2;
}
