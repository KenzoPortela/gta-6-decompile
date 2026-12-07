#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142700050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_14623d220 *class_14623d220::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, struct s_1400016d0_33 *a4, uint64_t a5)
{
    struct s_144ef3fe0_0 *v1;
    void *v2, *v3;

    v1 = (struct s_144ef3fe0_0 *)a5;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v2 = ((char *)((void *)this)) + 160;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    v3 = ((char *)((void *)this)) + 192;
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    this->f0x10_32 = 348;
    this->vt = ((struct class_14623d220_vtbl *)((void *)&g_14623d220));
    if (a2 != NULL) {
        sub_1402a6520(a2, ((struct s_14007c4d0_32 *)(v3)), 2);
    }
    if (a4 != NULL) {
        sub_1402a6520(a4, ((struct s_14007c4d0_32 *)(v2)), 2);
    }
    if (a3 != NULL) {
        sub_1402a6520(a3, ((struct s_14007c4d0_32 *)(((char *)((void *)this)) + 208)), 2);
    }
    if (v1 != NULL) {
        sub_1402a6520(v1, ((struct s_14007c4d0_32 *)(((char *)((void *)this)) + 176)), 2);
    }
    return this;
}

struct class_14623d220 *class_14623d220::vf1()
{
    struct class_14623d220 *v1;
    v256_t v2;

    v1 = (struct class_14623d220 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_14623d220_vtbl *)((void *)&g_1462cbfe0));
        v2 = *(v256_u *)(((char *)((void *)this)) + 192);
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        *(v256_u *)(((char *)((void *)v1)) + 192) = v2;
        v1->f0x10_32 = 348;
        v1->vt = ((struct class_14623d220_vtbl *)((void *)&g_14623d220));
    }
    return v1;
}

struct class_1462cbfe0 *class_1462cbfe0::vf1()
{
    struct class_1462cbfe0 *v1;
    v256_t v2;

    v1 = (struct class_1462cbfe0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462cbfe0_vtbl *)((void *)&g_1462cbfe0));
        v2 = *(v256_u *)(((char *)((void *)this)) + 192);
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        *(v256_u *)(((char *)((void *)v1)) + 192) = v2;
        v1->f0x10_32 = 348;
    }
    return v1;
}
