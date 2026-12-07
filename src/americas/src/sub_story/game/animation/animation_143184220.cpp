#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143184220.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/physics/physics_140054560.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/network/network_14010a790.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/streaming/streaming_140c725c0.h"
#include "americas/src/sub_story/game/camera/camera_142be1840.h"
#include "americas/src/sub_story/game/renderer/renderer_1443764f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145796700.h"
#include "americas/src/sub_story/game/renderer/renderer_145a4da70.h"
#include "americas/src/sub_story/game/physics/physics_145ba4c70.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed50b0.h"
#include "americas/src/sub_story/game/audio/audio_145f0a100.h"
#include "americas/src/sub_story/game/audio/audio_145f0a170.h"
#include "americas/src/sub_story/game/audio/audio_145f0a180.h"
#include "americas/src/sub_story/game/audio/audio_145f0a190.h"
#include "americas/src/sub_story/game/audio/audio_145f0a1a0.h"
#include "americas/src/sub_story/game/audio/audio_145f0a1b0.h"
#include "americas/src/sub_story/game/audio/audio_145f0a1c0.h"
#include "americas/src/sub_story/game/audio/audio_145f0a1d0.h"
#include "americas/src/sub_story/game/audio/audio_145f0a1e0.h"
#include "americas/src/sub_story/game/audio/audio_145f0a1f0.h"
#include "americas/src/sub_story/game/audio/audio_145f0a200.h"
#include "americas/src/sub_story/game/audio/audio_145f0a210.h"
#include "americas/src/sub_story/game/audio/audio_145f0a220.h"
#include "americas/src/sub_story/game/audio/audio_145f0a230.h"
#include "americas/src/sub_story/game/audio/audio_145f0a240.h"
#include "americas/src/sub_story/game/audio/audio_145f0a250.h"
#include "americas/src/sub_story/game/audio/audio_145f0a260.h"

struct class_1463d1380 *class_1463d1380::ctor()
{
    struct class_1463d19b0 *v1, *v2;
    struct class_1463d19d0 *v3, *v4;
    struct s_143184220_32 *v5;
    uint32_t v6, v8;
    uint64_t v7, v11;
    struct s_143184220_33 *v9;
    void *v10;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[64];

    ((struct class_1465e5c60 *)((struct class_1465e5c60 *)this))->ctor();
    this->vt = ((struct class_1463d1380_vtbl *)((void *)&g_1463d1380));
    v1 = (struct class_1463d19b0 *)sub_144f97130(424);
    if (v1 != NULL) {
        ((struct class_1465e3fe0 *)((struct class_1465e3fe0 *)v1))->ctor();
        v1->vt = ((struct class_1463d19b0_vtbl *)((void *)&g_1463d19b0));
        sub_145ed50b0(((struct s_140c73160_0 *)(((char *)((void *)v1)) + 168)));
    }
    v2 = (struct class_1463d19b0 *)this->f0x10_64;
    if (v2 != NULL) {
        v2->vt->vf0_deleting_dtor(v2, 1);
    }
    this->f0x10_64 = (uint64_t)v1;
    v3 = (struct class_1463d19d0 *)sub_144f97130(8);
    if (v3 != NULL) {
        v3->vt = ((struct class_1463d19d0_vtbl *)((void *)&g_1463d19d0));
    }
    v4 = (struct class_1463d19d0 *)this->f0x18_64;
    if (v4 != NULL) {
        v4->vt->vf0(v4, 1);
    }
    this->f0x18_64 = (uint64_t)v3;
    v5 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_68)), 0, 0);
    *(uint64_u *)&local_68[29] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[37] = 1;
    *(uint8_t *)&local_68[41] = 1;
    *(uint64_u *)&local_68[44] = 0;
    *(uint64_u *)&local_68[56] = 0;
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_68[16] = 0xffffffff00000296;
    v6 = v5->f0x4_32 + 1;
    v7 = 0xffffffffffffff40;
    for (;;) {
        v8 = v6 - 1;
        if (v6 == 1) {
            v9 = ((struct s_140061300_0 *)(((char *)((void *)v5)) + 96));
            break;
        }
        v10 = (void *)v5->f0x8_64;
        v11 = v7 + 192;
        if (*(uint32_u *)(((char *)(v10)) + v7 + 336) == 662) {
            v9 = ((struct s_140061300_0 *)(((char *)(v10)) + v11));
            break;
        }
        v6 = v8;
        v7 = v11;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_68)));
    if (v9->f0x94_32 != -1) {
        sub_145a4da70(((struct s_1400f2190_33 *)(*(uint64_u *)&g_14abcd240)), v9, ((char *)((void *)this)) + 96);
    }
    sub_145ba4c70(this);
    sub_1431843b0(this);
    return this;
}

void sub_1431843b0(struct class_1463d1380 *a1)
{
    a1->f0x6e0_8 = 1;
    sub_145f0a1b0(a1);
    sub_145f0a1c0(a1);
    sub_145796700(((struct class_1465b4690 *)(a1)));
    sub_145f0a1d0(a1);
    sub_145f0a1e0(a1);
    sub_145f0a1f0(a1);
    sub_145f0a200(a1);
    sub_145f0a210(a1);
    sub_145f0a220(a1);
    sub_145f0a230(a1);
    sub_145f0a240(a1);
    sub_145f0a250(a1);
    a1->f0x245_8 = 0;
    a1->f0x248_8 = 0;
    sub_145f0a260(a1);
    a1->f0x249_8 = 1;
    a1->f0x250_16 = 256;
    a1->f0x252_8 = 1;
    a1->f0x256_16 = 257;
    a1->f0x258_8 = 0;
    a1->f0x25a_8 = 1;
    sub_145f0a170(a1);
    sub_145f0a180(a1);
    a1->f0x25c_8 = 1;
    sub_145f0a190(a1);
    sub_145f0a1a0(a1);
    a1->f0x26d_16 = 257;
    a1->f0x270_8 = 1;
    a1->f0x27c_16 = 257;
    a1->f0x720_8 = 1;
    a1->f0x237_8 = 1;
    a1->f0x711_8 = 1;
    a1->f0x266_8 = 1;
    a1->f0x246_8 = 0;
    return;
}
