#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9550.h"
#include "americas/src/sub_story/game/physics/physics_1401d94a0.h"

int32_t sub_1403c9550(void)
{
    struct s_1403c9550_33 *v1;

    if (*(uint8_t *)(*(uint64_u *)&g_14855f4f0 + 1875) == 1) {
        v1 = *(ptr_u *)&g_14876a0d0;
        if (__builtin_expect(!!(v1->f0x751_8 == 0), 0)) {
            return sub_1403c9580(v1);
        }
    }
    return 0;
}

int8_t sub_1403c9580(struct class_1463ddc10 *a1)
{
    return *(uint8_t *)(a1->f0x768_64 + 2208) & 1;
}
