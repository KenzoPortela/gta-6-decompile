#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453e4bb0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1407ee900.h"

void sub_1453e4bb0(uint32_t a1)
{
    struct s_1453e4bb0_32 *v1;
    uint64_t v2, v4, v5;
    void *v3, *v8;
    uint32_t v6, v7;

    v1 = *(ptr_u *)&g_14abbe8c8;
    v2 = 0xfffffffffffffe80;
    v3 = (void *)g_1476b8684;
    v4 = 0;
    do {
        v5 = v2 + (uint64_t)g_1476b8680;
        v6 = *(uint32_u *)v5;
        if (v6 != 0x1ffff) {
            v7 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
            if ((~v7 & v1->f0x30_32) != 0) {
                *(uint32_u *)v5 = 0x1ffff;
                v8 = v3;
            } else if ((v7 & 0x7fe0000) != (v6 & 0xfffe0000)) {
                *(uint32_u *)v5 = 0x1ffff;
                v8 = v3;
            } else if (v1->f0x0_64 == 0) {
                *(uint32_u *)v5 = 0x1ffff;
                v8 = v3;
            } else {
                if (*(uint32_u *)v3 == a1) goto continue_1453e4c04;
                *(uint32_u *)v5 = 0x1ffff;
                v8 = (void *)g_1476b8684 + (v4 << 2);
            }
        } else {
            *(uint32_u *)v5 = 0x1ffff;
            v8 = v3;
        }
        *(uint64_u *)(g_1476b8684 + v2) = 0;
        *(uint32_u *)v8 = 0;
    continue_1453e4c04:
        v2 = v2 + 12;
        v3 = v3 + 4;
        v4 = v4 + 1;
    } while (v2 != 0);
    return;
}
