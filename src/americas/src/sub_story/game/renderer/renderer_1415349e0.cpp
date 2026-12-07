#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415349e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/renderer/renderer_1409385b0.h"
#include "americas/src/sub_story/game/camera/camera_140b981f0.h"
#include "americas/src/sub_story/game/camera/camera_140b98230.h"
#include "americas/src/sub_story/game/camera/camera_140b98260.h"
#include "americas/src/sub_story/game/control/control_141219170.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint128_t class_1466984a0::vf29(void *a2, uint8_t a3)
{
    void *v1;
    struct class_1465e3310 *v2;

    v1 = ((char *)((void *)this)) + 464;
    v2 = (struct class_1465e3310 *)sub_141534a30(this, ((struct s_140004b40_0 *)(v1)));
    if (v2 == NULL) {
        v2 = (struct class_1465e3310 *)sub_141534a70(this, ((struct s_140004b40_0 *)(v1)));
    }
    return sub_141534a40(v2, a2, a3);
}

uint64_t sub_141534a30(struct class_1466984a0 *a1, struct s_140004b40_0 *a2)
{
    return sub_1415fd070(((struct s_14036ec40_0 *)(a1)), 1, a2);
}

uint128_t sub_141534a40(struct class_1465e3310 *a1, void *a2, uint8_t a3)
{
    v256_t v1, v2;

    v1 = *(v256_u *)a2;
    v2 = *(v256_u *)(((char *)(a2)) + 32);
    *(v256_u *)(((char *)((void *)a1)) + 112) = *(v256_u *)(((char *)(a2)) + 64);
    *(v256_u *)(((char *)((void *)a1)) + 80) = v2;
    *(v256_u *)(((char *)((void *)a1)) + 48) = v1;
    a1->f0x90_8 = a3;
    return trunc128_256(v1);
}

struct class_1465e3310 *sub_141534a70(struct class_1466984a0 *a1, struct s_140004b40_0 *a2)
{
    struct class_1465e3310 *v1;
    uint8_t local_28[12];

    v1 = (struct class_1465e3310 *)sub_1407f2880(160);
    if (v1 != NULL) {
        *(ptr_u *)local_28 = a1;
        *(uint32_u *)&local_28[8] = 1;
        ((struct class_1465e3310 *)(v1))->ctor(((struct s_14001b020_1 *)(local_28)));
    }
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        sub_140b98260(((struct s_14036ec40_0 *)(a1)), ((struct class_1465e2540 *)(v1)));
    } else {
        sub_140004b40(a2);
        sub_140b98260(((struct s_14036ec40_0 *)(a1)), ((struct class_1465e2540 *)(v1)));
        sub_144d9dab0(a2);
    }
    return v1;
}

struct class_1465e3310 *class_1465e3310::ctor(struct s_14001b020_1 *a2)
{
    ((struct class_1465e20d0 *)((struct class_1465e20d0 *)this))->ctor(a2);
    this->vt = ((struct class_1465e3310_vtbl *)((void *)&g_1465e3310));
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x80_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 112) = 0;
    this->vf18();
    return this;
}
