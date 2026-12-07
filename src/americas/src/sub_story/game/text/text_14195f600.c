#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14195f600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/script/script_140748680.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"

int8_t sub_14195f600(uint32_t a1, uint32_t a2, uint8_t a3)
{
    struct s_14195f600_32 *v1;
    uint32_t v2, v4, v5;
    struct s_14195f600_33 *v3;
    void *v6, *v7;

    v1 = (struct s_14195f600_32 *)sub_144fce000(a1);
    if (v1 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 3))(v1)   == 0) {
        return 0;
    }
    v2 = v1->f0x58_32;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return 0;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 != NULL) {
        v7 = v6 + v4 * v3->f0x8_32;
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(v7 + 32) + 612)) != 0) {
            if ((uint8_t)sub_144ef6160(v7) != 0) {
                sub_14074a0f0(v1, a2, a3);
                return 1;
            }
        }
    }
    return 0;
}
