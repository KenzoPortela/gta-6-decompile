#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141dfbd80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_14622b5f0 *class_14622b5f0::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, struct s_1400016d0_33 *a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    void *v3, *v4;

    v1 = a5;
    v2 = a6;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v3 = ((char *)((void *)this)) + 160;
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    v4 = ((char *)((void *)this)) + 192;
    *(v256_u *)v4 = v256(0, 0, 0, 0);
    this->f0x10_32 = 301;
    this->vt = ((struct class_14622b5f0_vtbl *)((void *)&g_14622b5f0));
    sub_1402a6520(a2, ((struct s_14007c4d0_32 *)(v3)), 2);
    if (a3 != NULL) {
        sub_1402a6520(a3, ((struct s_14007c4d0_32 *)(((char *)((void *)this)) + 176)), 2);
        if (a4 == NULL) {
            sub_1402a6520(a3, ((struct s_14007c4d0_32 *)(((char *)((void *)this)) + 208)), 2);
            goto L_b4;
        }
        sub_1402a6520(a4, ((struct s_14007c4d0_32 *)(v4)), 2);
    } else {
        if (a4 == NULL) goto L_b4;
        sub_1402a6520(a4, ((struct s_14007c4d0_32 *)(v4)), 2);
    }
    sub_1402a6520(a4, ((struct s_14007c4d0_32 *)(((char *)((void *)this)) + 208)), 2);
L_b4:
    this->f0xe0_8 = v1;
    this->f0xe1_8 = v2;
    return this;
}
