#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145ed6d80.h"
#include "americas/src/sub_story/game/audio/audio_140be9480.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1f530.h"
#include "americas/src/sub_story/game/task/ai_1432425c0.h"
#include "americas/src/sub_story/game/task/ai_143242820.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145ed6d80(struct s_145ed6d80_0 *a1)
{
    void *v1;
    uint32_t v2;
    struct s_145ed6d80_32 *v3;
    uint64_t v4, v5;

    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = atomic_add32((uint64_t)v1, 0xffffffff);
    if (v2 != 1) {
        *(uint128_u *)a1 = 0;
        return;
    }
    v3 = (struct s_145ed6d80_32 *)a1->f0x0_64;
    if (v3 != NULL) {
        v3->f0x2c47c_32 = 0;
        v4 = v3->f0x2c480_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        v3->f0x2c478_32 = 0;
        v3->f0x2c480_64 = 0;
        sub_143244f70(((struct s_14046d820_33 *)(((char *)((void *)v3)) + 0x2c460)));
        ((struct class_1463dbfb8 *)((struct class_1463dbfb8 *)((uint64_t)v3 + 0x2bd20)))->dtor();
        sub_140be96c0(((struct s_1401013c0_1 *)(((char *)((void *)v3)) + 0x282c8)));
        CloseHandle(((void *)(v3->f0x282c0_64)));
        sub_1432439b0(((struct s_1432439b0_0 *)(((char *)((void *)v3)) + 0x27940)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 144);
    }
    v5 = a1->f0x8_64;
    if (v5 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 4);
    }
    *(uint128_u *)a1 = 0;
    return;
}
