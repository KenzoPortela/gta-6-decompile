#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142afc410.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/script/script_14270b4d0.h"
#include "americas/src/sub_story/game/script/script_142ace170.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_142afc410(uint32_t a1)
{
    struct s_142afc410_32 *v1;
    struct class_1462b03e0 *v2;
    uint8_t local_c0[176];

    v1 = (struct s_142afc410_32 *)sub_142ace170(a1);
    if (v1 != NULL) {
        if (v1->f0x4_32 != 0) {
            v1->f0x4_32 = 0;
            v1->f0x8_8 = 0;
            v1->f0xc_32 = 0;
            ((struct class_146258650 *)((struct class_146258650 *)local_c0))->ctor(1, a1, 0);
            v2 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            v2->vt->vf1(v2, local_c0, 0, 0);
            ((struct class_146209880 *)((struct class_146209880 *)local_c0))->dtor();
        }
    }
    return;
}
