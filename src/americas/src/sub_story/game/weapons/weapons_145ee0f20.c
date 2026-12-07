#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ee0f20.h"
#include "americas/src/sub_story/game/camera/camera_14203e660.h"
#include "americas/src/sub_story/game/audio/audio_14364d590.h"
#include "americas/src/sub_story/game/renderer/renderer_1455c08c0.h"

void *sub_145ee0f20(struct s_145ee0f20_0 *a1, struct s_145ee0f20_1 *a2)
{
    struct s_145ee0f20_32 *v1;
    uint32_t v2;
    void *v3, *v6;
    uint64_t v4, v5;

    if (__builtin_expect(!!(a2 != NULL), 1)) {
        v1 = (struct s_145ee0f20_32 *)a2->f0x20_64;
        for (;;) {
            v2 = v1->f0xc_32;
            if (v2 == 0) goto continue_b7;
            v3 = (void *)v1->f0x10_64;
            v4 = (uint64_t)v2 << 3;
            v5 = 0;
            do {
                v6 = *(ptr_u *)(v3 + v5);
                if (v6 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x645ca269)   != 0) {
                        return v6;
                    }
                }
                v5 = v5 + 8;
            } while (v4 != v5);
        continue_b7:
            v1 = (struct s_145ee0f20_32 *)v1->f0x28_64;
            if (v1 == NULL) {
                return NULL;
            }
        }
    }
    if (a1 != NULL) {
        return sub_1455c08c0(a1->f0x20_64);
    }
    return NULL;
}
