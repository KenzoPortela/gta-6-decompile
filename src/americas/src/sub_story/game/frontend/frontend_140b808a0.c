#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b808a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140293f80.h"
#include "americas/src/sub_story/game/script/script_1450681d0.h"

int8_t sub_140b808a0(uint64_t a1, uint32_t a2)
{
    uint64_t v1;
    struct s_140b808a0_32 *v2;
    uint8_t v3;
    struct s_140b808a0_33 *v4;

    v1 = a1 & 0xfffffffffffffff0;
    v2 = (struct s_140b808a0_32 *)sub_1450681d0(*(uint64_u *)(v1 + 32), *(uint32_u *)(v1 + 156), a2);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (struct s_140b808a0_33 *)v2->f0x10_64;
        v3 = v4->f0x351_8 >> 7;
    }
    return v3;
}
