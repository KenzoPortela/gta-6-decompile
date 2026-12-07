#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145797030.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14120a3c0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/peds/peds_14575b130.h"
#include "americas/src/sub_story/game/frontend/frontend_1457970f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145797170.h"
#include "americas/src/sub_story/game/peds/peds_1458a9610.h"

void sub_145797030(struct s_145797030_0 *a1, struct s_145797030_1 *a2, void *a3, uint64_t a4)
{
    struct class_1462b03e0 *v1;
    struct s_140439150_0 *v2;
    uint8_t local_e0[192];

    if (a2 != NULL) {
        v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        ((struct class_146378a10 *)((struct class_146378a10 *)local_e0))->ctor(a2->f0x184_32, a1->f0x8_64 & 0xfffffffffffffff0, 1);
        v1->vt->vf1(v1, local_e0, 0, 1);
        ((struct class_146209880 *)((struct class_146209880 *)local_e0))->dtor();
        if (a2->f0x184_32 == a1->f0x13c_32) {
            sub_14575b130(a1, 0);
        }
    }
    v2 = (struct s_140439150_0 *)sub_144eda820(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v2 != NULL) {
        sub_140439150(v2, 0, 12, -1.0f, 0);
    }
    sub_1457970f0(a1);
    sub_145797170(a1);
    return;
}
