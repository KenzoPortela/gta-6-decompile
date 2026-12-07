#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144852cd0.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_144852cd0(void)
{
    return sub_144852cf0(&g_149e58540);
}

int32_t sub_144852ce0(void)
{
    return sub_144852cf0(&g_149e58558);
}

int32_t sub_144852cf0(struct s_144852cf0_0 *a1)
{
    uint32_t v1, v3, v6, v8;
    uint64_t v2, v7, v11, v12;
    struct s_144852cf0_32 *v4, *v5;
    struct s_144852cf0_33 *v9, *v10;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x0_64 + (v2 << 3));
            if (v4 == NULL) goto continue_b13;
            do {
                v5 = (struct s_144852cf0_32 *)v4->f0x20_64;
                v6 = v4->f0x10_32;
                if (v6 != 0) {
                    v7 = 0;
                    v8 = v6;
                    do {
                        v9 = *(ptr_u *)(v4->f0x8_64 + (v7 << 3));
                        if (v9 == NULL) goto continue_b8;
                        do {
                            v10 = (struct s_144852cf0_33 *)v9->f0x510_64;
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 24);
                            v9 = v10;
                        } while (v9 != NULL);
                        v8 = v4->f0x10_32;
                    continue_b8:
                        v7 = v7 + 1;
                    } while (v7 < v8);
                }
                v11 = v4->f0x8_64;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 40);
                v4 = v5;
            } while (v4 != NULL);
            v3 = a1->f0x8_32;
        continue_b13:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v12 = a1->f0x0_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x0_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x8_32 = 0;
    return 0;
}
