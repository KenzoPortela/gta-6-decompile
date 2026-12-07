#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1450385b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_145002ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_145038660.h"

int32_t sub_1450385b0(struct s_1450385b0_0 *a1)
{
    uint64_t rbx;
    void *v1, *v3, *v6;
    uint32_t v2, v7, v8, v9;
    uint64_t v4, v5;

    if ((uint8_t)sub_145038660(a1) != 0) {
        return (rbx & 0xffffffffffffff00) | 1;
    }
    v1 = (void *)a1 + 152;
    sub_140004b40(v1);
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v3 + v5);
            if (v6 == NULL) goto continue_b6;
            v7 = (uint32_t)*(uint8_t *)(v6 + 108) & 0xf;
            if (v7 == 4) goto continue_b6;
            if (v7 - 2 >= 2) {
                v8 = (uint32_t)*(uint8_t *)(v6 + 76) & 0xf;
                if (v8 == 4) goto continue_b6;
                if (v8 - 2 >= 2) {
                    if ((*(uint8_t *)(v6 + 44) & 0xe) != 2) goto continue_b6;
                }
            }
            v9 = 0;
            sub_144d9dab0(v1);
            return v9;
        continue_b6:
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    v9 = (uint32_t)sub_145002ca0(a1);
    sub_144d9dab0(v1);
    return v9;
}
