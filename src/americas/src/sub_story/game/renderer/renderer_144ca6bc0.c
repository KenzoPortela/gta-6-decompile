#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca6bc0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144ca6c00_0 *sub_144ca6bc0(void)
{
    struct s_144ca6c00_0 *v1;

    v1 = (struct s_144ca6c00_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 4);
    if (v1 != NULL) {
        sub_144ca6c00(v1);
    }
    return v1;
}

void sub_144ca6bf0(uint64_t a1, struct s_144ca6c00_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_144ca6c00(a2); return;
}

struct s_144ca6c00_0 *sub_144ca6c00(struct s_144ca6c00_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x4_16 = 256;
    a1->f0x8_64 = 0x3f800000;
    return a1;
}
