#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1404b2dc0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/camera/camera_1452bc070.h"
#include "americas/src/sub_story/game/camera/camera_1452bc090.h"

void class_146528580__vf19(uint64_t a1, struct s_1452bc090_0 *a2, uint8_t a3)
{
    struct class_146529330 *v1;
    struct class_146529350 *v2;

    if (a3 != 0) {
        return;
    }
    v1 = (struct class_146529330 *)sub_1401379f0(64);
    *(v256_u *)(((char *)((void *)v1)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)&v1->f0x20_64 = v256(0, 0, 0, 0);
    ((struct class_14633aaf0 *)((struct class_14633aaf0 *)v1))->ctor();
    v1->vt = ((struct class_146529330_vtbl *)((void *)&g_146529330));
    v1->f0x20_64 = 0;
    v1->f0x28_32 = 0;
    v1->f0x30_64 = 0;
    v1->f0x38_32 = 0;
    sub_1452bc090(a2, ((struct class_14633ab10 *)(v1)));
    v2 = (struct class_146529350 *)sub_1401379f0(48);
    v2->f0x18_64 = 0;
    *(uint128_u *)(((char *)((void *)v2)) + 8) = 0;
    ((struct class_14633aaf0 *)((struct class_14633aaf0 *)v2))->ctor();
    v2->vt = ((struct class_146529350_vtbl *)((void *)&g_146529350));
    *(uint128_u *)(((char *)((void *)v2)) + 32) = 0;
    sub_1452bc090(a2, ((struct class_14633ab10 *)(v2))); return;
}
