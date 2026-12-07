#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14433ec40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"

int8_t sub_14433ec40(struct s_14433ec40_0 *a1)
{
    uint32_t v1, v5, v6;
    uint64_t v2, v3;
    struct s_14433ec40_32 *v4;
    void *v7;
    struct s_14433ec40_33 *v8;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x328_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 0;
        return (v3 == 0xbd6121ad56729dc4) | (v3 == 0x3b0670bea7102573);
    }
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v4 == NULL) {
        v3 = 0;
        return (v3 == 0xbd6121ad56729dc4) | (v3 == 0x3b0670bea7102573);
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
    if (((v5 >> 17) & 0x3ff) != v1 >> 22 || (v6 = v4->f0x30_32, (v5 & v6) != v6)) {
        v3 = 0;
        return (v3 == 0xbd6121ad56729dc4) | (v3 == 0x3b0670bea7102573);
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        v3 = 0;
        return (v3 == 0xbd6121ad56729dc4) | (v3 == 0x3b0670bea7102573);
    }
    v8 = *(ptr_u *)(v7 + (uint32_t)v2 * v4->f0x8_32 + 32);
    if (v8 != NULL) {
        v3 = v8->f0x60_64;
        return (v3 == 0xbd6121ad56729dc4) | (v3 == 0x3b0670bea7102573);
    }
    v3 = 0;
    return (v3 == 0xbd6121ad56729dc4) | (v3 == 0x3b0670bea7102573);
}
