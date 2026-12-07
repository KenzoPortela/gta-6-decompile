#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14018ace0.h"
#include "americas/src/sub_story/game/script/script_14018ac70.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"

void class_1465a95e0::vf7(uint32_t a2, uint8_t a3)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v6, v7;
    void *v5;

    if (a2 > 10) {
        return;
    }
    v1 = this->f0x110_32;
    v2 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
    if (a3 == 0) {
        this->f0x110_32 = ~v2 & v1;
        if ((v1 & v2) == 0) {
            return;
        }
    } else {
        this->f0x110_32 = v1 | v2;
        if ((v1 & v2) != 0) {
            return;
        }
    }
    v3 = (uint64_t)a2 << 5;
    v4 = *(uint32_u *)(g_1499f9ab4 + v3);
    if (v4 != 0) {
        v5 = *(ptr_u *)(g_1499f9ab8 + v3);
        v6 = (uint64_t)v4 << 2;
        v7 = 0;
        do {
            sub_140835b70(((struct class_146629d10 *)(this)), *(uint32_u *)(((char *)(v5)) + v7), a3);
            v7 = v7 + 4;
        } while (v6 != v7);
    }
    return;
}
