#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145a041d0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/system/system_14066ecb0.h"
#include "americas/src/sub_story/game/network/network_1407421e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c709e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/audio/audio_141cc3150.h"
#include "americas/src/sub_story/game/audio/audio_141cc31e0.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"

struct class_1465bd070 *class_146648c70::vf1()
{
    struct class_1465bd070 *v1;

    v1 = (struct class_1465bd070 *)sub_141cc3150();
    if (v1 != NULL) {
        ((struct class_1465bd070 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465bd070 *class_1465bd070::ctor(struct class_146648c70 *a2)
{
    void *v1;
    struct s_140c71100_0 *v2;
    struct s_145a04200_32 *v3;
    uint64_t v4, v7;
    struct s_140c71100_0 *v5;
    struct s_145a04200_33 *v6;

    ((struct class_1465bc570 *)((struct class_1465bc570 *)this))->ctor(a2);
    this->vt = ((struct class_1465bd070_vtbl *)((void *)&g_1465bd070));
    sub_1410c4470(((struct s_140ae5f50_33 *)(((char *)((void *)this)) + 88)), 0.0f, 0.0f);
    v1 = ((char *)((void *)this)) + 112;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    this->f0x90_64 = 0xbf800000bf800000;
    v2 = (struct s_140c71100_0 *)sub_1454a7930();
    v3 = (struct s_145a04200_32 *)a2->f0x30_64;
    if (v3 != NULL) {
        v4 = v3->f0x8_64;
    } else {
        v4 = 0;
    }
    sub_140c71100(v2, ((struct s_14030c430_0 *)(v1)), v4, 0, 7);
    v5 = (struct s_140c71100_0 *)sub_1454a7930();
    v6 = (struct s_145a04200_33 *)a2->f0x38_64;
    if (v6 != NULL) {
        v7 = v6->f0x8_64;
    } else {
        v7 = 0;
    }
    sub_140c71100(v5, ((struct s_14030c430_0 *)(((char *)((void *)this)) + 128)), v7, 0, 7);
    return this;
}
