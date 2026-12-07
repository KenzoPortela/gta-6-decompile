#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140299030.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void *sub_140299030(void *a1, uint32_t a2)
{
    void *v1, *v2, *v3;

    v1 = a1 + 1488;
    sub_140004b40(v1);
    if (a2 <= 3) {
        v2 = a1 + (uint64_t)a2 * 160;
        v3 = v2 + 680;
        if ((uint8_t)sub_140299090(*(uint64_u *)(v2 + 688)) != 0 || *(uint32_u *)(v2 + 716) != 0) {
            sub_144d9dab0(v1);
            return v3;
        }
    }
    v3 = NULL;
    sub_144d9dab0(v1);
    return v3;
}
