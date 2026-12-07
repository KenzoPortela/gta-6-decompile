#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140976580.h"
#include "americas/src/sub_story/game/frontend/frontend_140976720.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"

int32_t sub_140976580(struct s_140976580_0 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(a1->f0x8_64 + 8);
    if (v1 == 0) {
        return 0;
    }
    sub_140976720((void *)a1 + 32, v1, (uint8_t)((a1->f0x48_32 & 0x10) >> 4), 7);
    return sub_144d9db40(a1->f0x38_64);
}
