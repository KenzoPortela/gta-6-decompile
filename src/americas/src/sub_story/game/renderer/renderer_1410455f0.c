#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410455f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabc70.h"

int8_t sub_1410455f0(struct s_1410455f0_0 *a1)
{
    void *v1;
    uint8_t v2;
    uint32_t v3;
    uint64_t v4;

    v1 = (void *)a1->f0x12d8_64;
    if (v1 == NULL) {
        v1 = (void *)a1->f0x12d0_64;
    }
    if (v1 != NULL) {
        v2 = a1->f0x131e_8;
        if (((v2 >> 2) & 1) == *(uint8_t *)(v1 + 16)) {
            if (((v2 >> 3) & 1) == *(uint8_t *)(v1 + 17)) {
                v3 = a1->f0x12f8_32;
                v4 = sub_140aabd10(a1);
                return v3 == (uint32_t)v4;
            }
        }
    }
    return 0;
}
