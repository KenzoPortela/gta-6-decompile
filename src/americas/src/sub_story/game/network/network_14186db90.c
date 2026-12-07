#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14186db90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/system/system_140c9e9a0.h"
#include "americas/src/sub_story/game/text/text_140fe7230.h"

int32_t sub_14186db90(uint32_t a1, uint32_t a2)
{
    struct s_14186db90_32 *v1;
    uint32_t v2;
    struct s_14186db90_33 *v3;

    v1 = (struct s_14186db90_32 *)sub_140fe7230(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_14186db90_33 *)sub_14186dbd0(v1->f0xfc_32, v1->f0x100_64, a2);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = v3->f0x248_32;
        }
    }
    return v2;
}

void *sub_14186dbd0(uint32_t a1, void *a2, uint32_t a3)
{
    struct s_14186dbd0_32 *v1;
    uint64_t v2;
    uint32_t v3, v4, v5, v6;
    void *v7, *v8;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_14a9b3f48;
    v2 = 0;
    do {
        v3 = *(uint32_u *)(a2 + (v2 << 2));
        if (v3 == 0x1ffff) goto continue_14186dc25;
        v4 = v3 & 0x1ffff;
        v5 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v3 ^ v5) > 0x1ffff || (v6 = v1->f0x30_32, (v5 & v6) != v6)) goto continue_14186dc25;
        v7 = (void *)v1->f0x0_64;
        if (v7 == NULL) goto continue_14186dc25;
        v8 = v7 + v4 * v1->f0x8_32;
        if (*(uint32_u *)(v8 + 36) == a3) {
            return v8;
        }
    continue_14186dc25:
        v2 = v2 + 1;
    } while (a1 != v2);
    return NULL;
}
