#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14311ef90.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/weapons/weapons_144ed2800.h"
#include "americas/src/sub_story/game/task/ai_1453b9a60.h"

uint64_t class_1463cd210::vf11(uint64_t a2, void *a3, int32_t a4, uint32_t a5, uint8_t a6)
{
    int32_t v1, v8;
    void *v2, *v3, *v7, *v9;
    uint64_t v4, v5, v6;
    v256_t v10, v11, v12;
    uint32_t v13;

    v1 = a5;
    this->vt->vf15(this, 2, a6, 0);
    v2 = ((char *)((void *)this)) + 16;
    v3 = ((char *)(a3)) + 88;
    v4 = (uint32_t)(~(a4 >> 31) & a4);
    v5 = (v4 << 5) + (v4 << 7);
    v6 = 0;
    for (;;) {
        v7 = ((char *)(v2)) + v6;
        sub_1453b9a60(((struct s_1412c9640_32 *)(v7)));
        if (v5 == v6) {
            v8 = this->f0x15f0_32 - 1;
            break;
        }
        v9 = ((char *)(v3)) + v6;
        v10 = *(v256_u *)(((char *)(v9)) - 88);
        v11 = *(v256_u *)(((char *)(v9)) - 56);
        *(v256_u *)(((char *)(v7)) + 48) = *(v256_u *)(((char *)(v9)) - 40);
        *(v256_u *)(((char *)(v7)) + 32) = v11;
        *(v256_u *)v7 = v10;
        *(uint64_u *)(((char *)((void *)this)) + v6 + 96) = *(uint64_u *)(((char *)(v9)) - 8);
        *(uint64_u *)(((char *)(v7)) + 151) = *(uint64_u *)(((char *)(v9)) + 63);
        v12 = *(v256_u *)v9;
        *(v256_u *)(((char *)(v7)) + 120) = *(v256_u *)(((char *)(v9)) + 32);
        *(v256_u *)(((char *)(v7)) + 88) = v12;
        v13 = this->f0x15f0_32;
        this->f0x15f0_32 = v13 + 1;
        if (v6 == 5440) {
            v8 = v13;
            break;
        }
        v6 = v6 + 160;
    }
    sub_144ed2800(((struct class_1463cd390 *)(this)), (uint16_t)(v8 < v1 ? v8 : v1));
    this->f0x15f8_32 = this->f0x15f0_32;
    return this->vt->vf22__purecall(this, a2, 0);
}
