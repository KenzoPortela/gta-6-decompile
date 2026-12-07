#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b64d60.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14559def0.h"

int8_t class_14667d0d0::vf5()
{
    return sub_145b64d70(((struct s_14046d820_33 *)(this->f0x8_64)));
}

int8_t sub_145b64d70(struct s_145b64d70_0 *a1)
{
    uint32_t v1, v2, v6;
    uint8_t v3, v4, v11;
    uint64_t v5, v8;
    void *v7;
    struct s_145b64d70_32 *v9, *v10;

    v1 = a1->f0x8_32;
    v2 = a1->f0x10_32;
    v3 = v1 != 0;
    if (((v2 != 0) & v3) != 1) {
        v4 = v3;
        a1->f0x10_32 = 0;
        return v4;
    }
    v5 = 0;
    v6 = v2;
    for (;;) {
        v7 = (void *)a1->f0x0_64;
        v8 = v5 << 3;
        v9 = ((struct s_145b64d70_32 *)(*(ptr_u *)(((char *)(v7)) + v8)));
        if (v9 != NULL) {
            do {
                v10 = (struct s_145b64d70_32 *)v9->f0x18_64;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v9)) + 8)));
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 32);
                v6 = v6 - 1;
                v9 = v10;
            } while (v9 != NULL);
            v7 = (void *)a1->f0x0_64;
        }
        *(uint64_u *)(((char *)(v7)) + v8) = 0;
        v5 = v5 + 1;
        v11 = v5 < v1;
        if ((v11 & (v6 != 0)) == 0) {
            v4 = v11;
            break;
        }
    }
    a1->f0x10_32 = 0;
    return v4;
}
