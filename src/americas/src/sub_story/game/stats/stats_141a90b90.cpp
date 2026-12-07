#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141a90b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"

int32_t class_14652df90::vf5(struct s_14003d350_38 *a2)
{
    if (a2 != NULL && a2->f0x30_8 == 3) {
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf1)(this)   == 0) {
            return sub_141a90bd0(this, a2);
        }
    }
    return 0;
}

int8_t sub_141a90bd0(struct class_14652df90 *a1, void *a2)
{
    int32_t v1;
    struct s_141a90bd0_32 *v2;
    void *v3;
    uint64_t v4;
    uint32_t v5, v6, v7, v9;
    float v8;
    uint8_t v10;

    v1 = a1->f0x74_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v3 = ((char *)((void *)a1)) + 128;
    v4 = v1;
    do {
        v5 = *(uint32_u *)(((char *)(v3)) + 96);
        if (v5 == 0x1ffff) goto continue_141a90c2c;
        v6 = v5 & 0x1ffff;
        v7 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v2->f0x30_32) != 0 || (v7 & 0x7fe0000) != (v5 & 0xfffe0000) || v6 * v2->f0x8_32 + v2->f0x0_64 != (uint64_t)a2) goto continue_141a90c2c;
        v8 = *(float_u *)(((char *)(v3)) + 340);
        if (!(0.0f > v8) && !(v8 > *(float_u *)(((char *)(v3)) + 276))) break;
        v9 = *(uint32_u *)(((char *)(v3)) + 168);
        if (v9 == *(uint32_u *)(((char *)(v3)) + 144)) break;
        v10 = 1;
        if (!(*(float_u *)(((char *)(v3)) + 308) > *(float_u *)(((char *)(v3)) + 244))) break;
        return v10;
    continue_141a90c2c:
        v3 = ((char *)(v3)) + 464;
        v4 = v4 - 1;
    } while (v4 != 0);
    return 0;
}
