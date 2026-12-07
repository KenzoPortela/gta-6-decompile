#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d9470.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d9f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458c9f0.h"

int32_t sub_1445d9470(struct s_1445d9470_0 *a1, uint64_t a2)
{
    uint64_t rdi;
    void *v1, *v4, *v5;
    struct class_14663bde0 *v2;
    uint64_t v3, v6;
    struct class_14663bde0 *v7;

    if (a1->f0x8_64 >= a2 || a1->f0x18_64 > a2) {
        v1 = (void *)a1->f0x0_64;
        if (v1 != NULL) {
            *(uint16_u *)(v1 + (a2 << 1)) = 0;
        }
    } else {
        v2 = *(ptr_u *)&g_14abcc310;
        v3 = a2 << 1;
        v4 = (void *)v2->vt->vf10__purecall(v2, v3 + 2, 0);
        if (v4 == NULL) {
            return 0;
        }
        v5 = (void *)a1->f0x0_64;
        if (v5 == NULL) {
            *(uint16_u *)(v4 + v3) = 0;
        } else {
            memcpy(v4, v5, (a1->f0x8_64 << 1) + 2);
            v6 = a1->f0x0_64;
            *(uint16_u *)(v4 + v3) = 0;
            if (v6 != 0 && v6 != a1->f0x10_64) {
                v7 = *(ptr_u *)&g_14abcc310;
                v7->vt->vf12__purecall(v7, v6);
            }
        }
        a1->f0x0_64 = (uint64_t)v4;
        rdi = 0;
    }
    a1->f0x8_64 = a2;
    return (rdi & 0xffffffffffffff00) | 1;
}
