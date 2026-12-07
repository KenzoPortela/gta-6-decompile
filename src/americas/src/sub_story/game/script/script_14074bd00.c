#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14074bd00.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/system/system_14074bdc0.h"

void sub_14074bd00(void *a1, uint32_t a2, struct s_14074bd00_2 *a3)
{
    struct s_14074bd00_32 *v1;
    uint64_t v2, v3, v5, v6, v9;
    uint8_t v4;
    uint32_t v7;
    void *v8;

    v1 = (struct s_14074bd00_32 *)a3->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = VCALL(v1, 5)(v1);
    if (a3->f0x10_64 != 0) {
        v3 = VCALL(a1, 10)(a1);
        v4 = v1->f0x8_8;
        if ((uint8_t)v3 == v4) {
            if ((uint32_t)sub_14074bdc0(v4, a1) == a2) {
                v5 = a3->f0x8_64;
                v6 = a3->f0x10_64;
                if (v5 == 0) {
                    ((fn_t)v6)(a1);
                } else {
                    ((fn_t)v6)(v5, a1);
                }
            }
        }
    }
    if ((uint8_t)v2 == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 5))(v1)   == 0) {
            return;
        }
    }
    v7 = a3->f0x1c_32;
    if (v7 == 0) {
        return;
    }
    v8 = (void *)a3->f0x20_64;
    v9 = ((uint64_t)v7 << 3) + ((uint64_t)v7 << 5);
    do {
        if (*(uint64_u *)v8 != 0) {
            sub_14074bd00(a1, a2, v8);
        }
        v8 = v8 + 40;
        v9 = v9 - 40;
    } while (v9 != 0);
    return;
}
