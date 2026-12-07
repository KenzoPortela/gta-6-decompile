#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140055280.h"

uint64_t sub_140055280(int32_t a1, void *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    if (a1 < 1) {
        return 0;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = v1 + 1;
        v4 = *(uint32_u *)(*(uint64_u *)(a2 + (v1 << 3)) + 104);
        v5 = ((v2 + 0x651e95c4d06fbfb1) ^ v4) * 0x9ddfea08eb382d69;
        v6 = ((v5 >> 47) ^ (v4 ^ v5)) * 0x9ddfea08eb382d69;
        v2 = ((v6 >> 47) ^ v6) * 0x9ddfea08eb382d69;
        v1 = v3;
    } while ((uint32_t)a1 != v1);
    return v2;
}
