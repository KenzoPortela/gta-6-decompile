#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571de20.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"

void sub_14571de20(struct s_140ead540_0 *a1, uint8_t a2)
{
    void *v1;

    v1 = *(ptr_u *)(sub_145159620(a1) + 144);
    if (v1 != NULL) {
        sub_14571de60(v1, a2);
    }
    sub_140ead540(a1); return;
}

void sub_14571de60(void *a1, uint8_t a2)
{
    void *v1, *v2;

    v1 = a1 + 335;
    if (*(uint8_t *)v1 != a2) {
        *(uint8_t *)v1 = a2;
        if ((*(uint8_t *)(a1 + 334) & 8) != 0) {
            v2 = a1 + 339;
            *(uint8_t *)v2 = *(uint8_t *)v2 | 2;
        }
    }
    return;
}
