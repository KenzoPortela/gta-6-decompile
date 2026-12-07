#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423c08e0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/peds/peds_1401a0620.h"
#include "americas/src/sub_story/game/script/script_14080bcf0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/script/script_14100aec0.h"
#include "americas/src/sub_story/game/scene/scene_14133bc10.h"
#include "americas/src/sub_story/game/text/text_14153f2e0.h"
#include "americas/src/sub_story/game/network/network_141a616b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bcef20.h"
#include "americas/src/sub_story/game/streaming/streaming_141bceff0.h"
#include "americas/src/sub_story/game/control/control_1423bfdd0.h"
#include "americas/src/sub_story/game/network/network_144034a00.h"
#include "americas/src/sub_story/game/network/network_144034c40.h"
#include "americas/src/sub_story/game/network/network_14587b200.h"
#include "americas/src/sub_story/game/audio/audio_1458b8960.h"

struct class_1463a7c80 *class_1463a7c80::ctor_2(void *a2, struct s_1400095e0_35 *a3)
{
    void *v1, *v19, *v20;
    uint64_t v2, v3, v5, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17;
    uint32_t v4;
    struct s_1423c08e0_32 *v6;
    struct s_1423c08e0_33 *v10;
    struct s_1423c08e0_34 *v18;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint8_t local_30[8];

    ((struct class_1463a7d40 *)((struct class_1463a7d40 *)this))->ctor_3(12, a2, a3->f0x20_64);
    this->vt = ((struct class_1463a7c80_vtbl *)((void *)&g_1463a7c80));
    this->f0x10_64 = (uint64_t)&g_1461c9a18;
    sub_14587b200(((struct s_14173cb00_0 *)(((char *)((void *)this)) + 88)));
    this->f0x90_32 = 0;
    this->f0x98_64 = 0;
    this->f0xa0_32 = 0;
    v1 = ((char *)((void *)this)) + 168;
    *(uint128_u *)v1 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 180) = 0;
    v2 = *(uint64_u *)a2;
    local_34 = 0xdad1543;
    v3 = ((uint64_t)(sub_141bceff0(a3, &local_34, v2)));
    if (v3 != 0) {
        v4 = *(uint32_u *)v3;
        if (v4 != 0) {
            this->f0x90_32 = v4;
        }
    }
    v5 = *(uint64_u *)a2;
    local_38 = 0x58658874;
    v6 = (struct s_1423c08e0_32 *)sub_141bcef20(a3, &local_38, v5);
    if (v6 != NULL) {
        sub_140c1b970(((char *)((void *)this)) + 152, ((void *)(sub_14100b8b0(((void *)(v6->f0x10_64)), ((void *)(__noarg))))));
    }
    v7 = *(uint64_u *)a2;
    local_3c = 0xc2bb4dd7;
    v8 = ((uint64_t)(sub_141bceff0(a3, &local_3c, v7)));
    if (v8 != 0) {
        this->f0xa0_32 = *(uint32_u *)v8;
    }
    v9 = *(uint64_u *)a2;
    local_40 = 0xb7df0fa2;
    v10 = (struct s_1423c08e0_33 *)sub_141bcef20(a3, &local_40, v9);
    if (v10 != NULL) {
        sub_140c1b970(v1, ((void *)(sub_14100b8b0(((void *)(v10->f0x10_64)), ((void *)(__noarg))))));
    }
    v11 = *(uint64_u *)a2;
    local_44 = 0x43af5227;
    v12 = ((uint64_t)(sub_1423c01b0(a3, &local_44, v11)));
    if (v12 != 0) {
        this->f0x58_64 = *(uint64_u *)v12;
    }
    v13 = *(uint64_u *)a2;
    local_48 = 0x282a803f;
    v14 = ((uint64_t)(sub_1423c01b0(a3, &local_48, v13)));
    if (v14 != 0) {
        this->f0x60_64 = *(uint64_u *)v14;
    }
    v15 = *(uint64_u *)a2;
    local_4c = 0xdd4e6a88;
    v16 = ((uint64_t)(sub_141bceff0(a3, &local_4c, v15)));
    if (v16 != 0) {
        this->f0x68_32 = *(uint32_u *)v16;
    }
    v17 = *(uint64_u *)a2;
    local_50 = 0x6eadf5b;
    v18 = (struct s_1423c08e0_34 *)sub_1423c0af0(a3, &local_50, v17);
    if (v18 != NULL) {
        v19 = *(ptr_u *)&g_149e24db0;
        v20 = ((char *)((void *)this)) + 176;
        local_54 = 0x6eadf5b;
        sub_1440363c0(local_30, a3, &local_54, v19);
        this->f0xc0_32 = 0;
        *(uint128_u *)v20 = 0;
        *(uint128_u *)v20 = *(uint128_u *)v18;
        this->f0xc0_32 = v18->f0x10_32;
    }
    return this;
}

void *sub_1423c0af0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4;
    void *v2;
    struct s_144034a00_0 *v3;
    uint8_t local_28[23];

    if (a1 == NULL) {
        return NULL;
    }
    v1 = *(uint64_u *)&g_149e24db0;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = (struct s_144034a00_0 *)((fn_t)*(uint64_u *)(*(uint64_u *)&g_147455ff0 + 48))(v1, a1);
        if (v3 == NULL) {
            v2 = NULL;
        } else {
            sub_144034bb0(v3, ((struct s_144034bb0_1 *)(local_28)), *(uint32_u *)a2);
            v4 = *(uint64_u *)local_28;
            v2 = (void *)(v4 == 0 ? v4 : (*(uint8_t *)&local_28[22] == 12 ? a3 + *(uint64_u *)&local_28[8] : 0));
        }
    }
    return v2;
}
