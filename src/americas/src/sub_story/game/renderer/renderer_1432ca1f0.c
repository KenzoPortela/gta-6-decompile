#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432ca1f0.h"
#include "americas/src/sub_story/game/script/script_141b6bff0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2e740.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2e760.h"

struct class_1463e9660 *sub_1432ca1f0(void)
{
    struct class_1463e9660 *v1;

    v1 = (struct class_1463e9660 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->vt = (void *)&g_1463e9660;
        v1->f0x8_32 = 0;
        sub_145a2e760((void *)v1 + 16);
        v1->f0x38_32 = 0;
        *(uint128_u *)((void *)v1 + 40) = 0;
        sub_145a2e740((void *)v1 + 64);
    }
    return v1;
}
