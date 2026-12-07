#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bdcbc0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/camera/camera_140a10490.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a682b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c02f00.h"
#include "americas/src/sub_story/game/system/system_14225dd10.h"
#include "americas/src/sub_story/game/script/script_1422e79e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423018f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14230c2d0.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"
#include "americas/src/sub_story/game/peds/peds_1459d4340.h"
#include "americas/src/sub_story/game/scene/scene_145a0ebb0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1e6f0.h"
#include "americas/src/sub_story/game/animation/animation_145b56c00.h"
#include "americas/src/sub_story/game/audio/audio_145eaa110.h"

uint64_t sub_145bdcbc0(void)
{
    uint64_t v1;
    uint8_t local_18[12];

    sub_145bdcdb0();
    sub_145bdcc00(((struct s_140004ce0_1 *)(local_18)));
    v1 = *(uint64_u *)local_18;
    if (v1 != 0) {
        sub_145171ef0(*(uint32_u *)&local_18[8]);
    }
    return v1;
}

void sub_145bdcc00(struct s_145bdcc00_0 *a1)
{
    void *v1;
    uint64_t local_18;

    sub_1402a5ca0(&local_18, ((struct s_1400bd5f0_0 *)(&g_149e24bf0)));
    v1 = (void *)local_18;
    a1->f0x0_64 = (uint64_t)v1;
    a1->f0x8_32 = 0xffffffff;
    if (v1 != NULL) {
        a1->f0x8_32 = (uint32_t)sub_145171ec0(((uint64_t)(v1)));
    }
    ((struct class_146625680 *)((struct class_146625680 *)((uint64_t)v1 + 8)))->ctor_2();
    return;
}

struct class_146625680 *class_146625680::ctor_2()
{
    struct class_146625680 *self = this;
    ((struct class_146625810 *)((struct class_146625810 *)&self->f0x8_64))->ctor();
    self->vt = ((struct class_146625680_vtbl *)((void *)&g_146625680));
    self->f0x8_64 = (uint64_t)&g_1466256b0;
    self->f0x10_64 = (uint64_t)&g_1466256e0;
    self->f0x18_64 = (uint64_t)&g_146625790;
    self->f0x20_64 = (uint64_t)&g_1466257a0;
    self->f0x28_64 = (uint64_t)&g_1466257c0;
    self->f0x140_64 = 0;
    sub_1407cc710(((char *)((void *)self)) + 320);
    *(v256_u *)(((char *)((void *)self)) + 488) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 328) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 360) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 392) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 424) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 456) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 512) = v256(0, 0, 0, 0);
    self->f0x220_32 = 17;
    return self;
}

struct class_146625810 *class_146625810::ctor()
{
    this->vt = ((struct class_146625810_vtbl *)((void *)&g_146625810));
    this->f0x8_64 = (uint64_t)&g_146625840;
    this->f0x10_64 = (uint64_t)&g_1466258f0;
    this->f0x18_64 = (uint64_t)&g_146625900;
    this->f0x20_64 = (uint64_t)&g_146625920;
    *(v256_u *)(((char *)((void *)this)) + 200) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 104) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 136) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 168) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 220) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 256) = v256(0, 0, 0, 0);
    this->f0x120_64 = 0xffffffff00000000;
    this->f0x128_64 = 0;
    this->f0x130_16 = 0;
    return this;
}

void sub_145bdcdb0(void)
{
    struct s_1412879e0_0 *v1;
    uint32_t v2, v3, v7, v13, v19, v25, v31, v37, v43, v49, v55, v61, v67;
    uint64_t v4, v5, v8, v9, v10, v11, v14, v15, v16, v17, v20, v21, v22, v23, v26, v27, v28, v29, v32,
        v33, v34, v35, v38, v39, v40, v41, v44, v45, v46, v47, v50, v51, v52, v53, v56, v57, v58, v59,
        v62, v63, v64, v65, v68, v69;
    struct s_145bdcdb0_32 *v6;
    struct s_145bdcdb0_33 *v12;
    struct s_145bdcdb0_34 *v18;
    struct s_145bdcdb0_35 *v24;
    struct s_145bdcdb0_36 *v30;
    struct s_145bdcdb0_37 *v36;
    struct s_145bdcdb0_38 *v42;
    struct s_145bdcdb0_39 *v48;
    struct s_145bdcdb0_40 *v54;
    struct s_145bdcdb0_41 *v60;
    struct s_145bdcdb0_42 *v66;
    void *v70;
    uint8_t local_38[8];
    uint64_t local_30;

    if (*(uint64_u *)&g_149e24bf8 != 0) {
        return;
    }
    sub_144f61f00(local_38);
    v1 = (struct s_1412879e0_0 *)sub_141c03370(((struct s_140c272f0_34 *)(sub_144f61f30(*(uint32_u *)local_38))), 0xda7c2a51027cae27, 0);
    *(ptr_u *)local_38 = v1;
    v2 = *(uint32_u *)&g_1474fa5a0;
    sub_141a682b0(((struct s_143e0a1a0_0 *)(&g_149e24bf0)), 0x71f1b253eef78686, 0x4eaf4afe, local_38, 1, 552, 8, 0x8000000000001141, v2);
    v3 = *(uint32_u *)&g_149e24c0c;
    *(uint8_t *)&g_149e24c5c = *(uint8_t *)&g_149e24c5c | 0x80;
    *(uint32_u *)&g_1474fa5a0 = v3;
    v4 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_149e24bf0)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 113;
    v5 = sub_1412879e0(v1, 0xe3a0d162, &local_30, local_38);
    if (__builtin_expect(!!((uint32_t)v4 != -1), 1)) {
        if (__builtin_expect(!!((uint32_t)v5 != -1), 1)) {
            v6 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v7 = (uint32_t)v5 + (uint32_t)v4;
            v8 = v6->f0x18_32;
            local_30 = 113;
            v9 = sub_14165d4b0(((uint64_t)(sub_14230e580)), v6->f0x0_32, &local_30, v8, 2, 1, 20, ((uint64_t)(&g_149e24bf0)), v7);
            sub_140a10490(((void *)(*(uint64_u *)&g_149e24c48)), v7, (uint64_t)(uint32_t)v9 | 0xff00080000);
        }
    }
    v10 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_149e24bf0)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 112;
    v11 = sub_1412879e0(v1, 0x6d7e6ad6, &local_30, local_38);
    if (__builtin_expect(!!((uint32_t)v10 != -1), 1)) {
        if (__builtin_expect(!!((uint32_t)v11 != -1), 1)) {
            v12 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v13 = (uint32_t)v11 + (uint32_t)v10;
            v14 = v12->f0x18_32;
            local_30 = 112;
            v15 = sub_14165d4b0(((uint64_t)(sub_14230e610)), v12->f0x0_32, &local_30, v14, 2, 0, 20, ((uint64_t)(&g_149e24bf0)), v13);
            sub_140a10490(((void *)(*(uint64_u *)&g_149e24c48)), v13, (uint64_t)(uint32_t)v15 | 0xff00080000);
        }
    }
    v16 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_149e24bf0)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 112;
    v17 = sub_1412879e0(v1, 0x378ff949, &local_30, local_38);
    if (__builtin_expect(!!((uint32_t)v16 != -1), 1)) {
        if (__builtin_expect(!!((uint32_t)v17 != -1), 1)) {
            v18 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v19 = (uint32_t)v17 + (uint32_t)v16;
            v20 = v18->f0x18_32;
            local_30 = 112;
            v21 = sub_14165d4b0(((uint64_t)(sub_145a0ebb0)), v18->f0x0_32, &local_30, v20, 2, 0, 20, ((uint64_t)(&g_149e24bf0)), v19);
            sub_140a10490(((void *)(*(uint64_u *)&g_149e24c48)), v19, (uint64_t)(uint32_t)v21 | 0xff00080000);
        }
    }
    v22 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_149e24bf0)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 112;
    v23 = sub_1412879e0(v1, 0xc6f7c9f8, &local_30, local_38);
    if (__builtin_expect(!!((uint32_t)v22 != -1), 1)) {
        if (__builtin_expect(!!((uint32_t)v23 != -1), 1)) {
            v24 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v25 = (uint32_t)v23 + (uint32_t)v22;
            v26 = v24->f0x18_32;
            local_30 = 112;
            v27 = sub_14165d4b0(((uint64_t)(sub_14230e680)), v24->f0x0_32, &local_30, v26, 2, 0, 20, ((uint64_t)(&g_149e24bf0)), v25);
            sub_140a10490(((void *)(*(uint64_u *)&g_149e24c48)), v25, (uint64_t)(uint32_t)v27 | 0xff00080000);
        }
    }
    v28 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_149e24bf0)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 0x9270;
    v29 = sub_1412879e0(v1, 0x3a2cf6a4, &local_30, local_38);
    if (__builtin_expect(!!((uint32_t)v28 != -1), 1)) {
        if (__builtin_expect(!!((uint32_t)v29 != -1), 1)) {
            v30 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v31 = (uint32_t)v29 + (uint32_t)v28;
            v32 = v30->f0x18_32;
            local_30 = 0x9270;
            v33 = sub_14165d4b0(((uint64_t)(sub_14230e710)), v30->f0x0_32, &local_30, v32, 5, 0, 20, ((uint64_t)(&g_149e24bf0)), v31);
            sub_140a10490(((void *)(*(uint64_u *)&g_149e24c48)), v31, (uint64_t)(uint32_t)v33 | 0xff00080000);
        }
    }
    v34 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_149e24bf0)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 112;
    v35 = sub_1412879e0(v1, 0x8b821a65, &local_30, local_38);
    if (__builtin_expect(!!((uint32_t)v34 != -1), 1)) {
        if (__builtin_expect(!!((uint32_t)v35 != -1), 1)) {
            v36 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v37 = (uint32_t)v35 + (uint32_t)v34;
            v38 = v36->f0x18_32;
            local_30 = 112;
            v39 = sub_14165d4b0(((uint64_t)(sub_145eaa110)), v36->f0x0_32, &local_30, v38, 2, 0, 20, ((uint64_t)(&g_149e24bf0)), v37);
            sub_140a10490(((void *)(*(uint64_u *)&g_149e24c48)), v37, (uint64_t)(uint32_t)v39 | 0xff00080000);
        }
    }
    v40 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_149e24bf0)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 3184;
    v41 = sub_1412879e0(v1, 0x5945da9d, &local_30, local_38);
    if (__builtin_expect(!!((uint32_t)v40 != -1), 1)) {
        if (__builtin_expect(!!((uint32_t)v41 != -1), 1)) {
            v42 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v43 = (uint32_t)v41 + (uint32_t)v40;
            v44 = v42->f0x18_32;
            local_30 = 3184;
            v45 = sub_14165d4b0(((uint64_t)(sub_145b1e6f0)), v42->f0x0_32, &local_30, v44, 3, 0, 20, ((uint64_t)(&g_149e24bf0)), v43);
            sub_140a10490(((void *)(*(uint64_u *)&g_149e24c48)), v43, (uint64_t)(uint32_t)v45 | 0xff00080000);
        }
    }
    v46 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_149e24bf0)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 112;
    v47 = sub_1412879e0(v1, 0x39024ef0, &local_30, local_38);
    if (__builtin_expect(!!((uint32_t)v46 != -1), 1)) {
        if (__builtin_expect(!!((uint32_t)v47 != -1), 1)) {
            v48 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v49 = (uint32_t)v47 + (uint32_t)v46;
            v50 = v48->f0x18_32;
            local_30 = 112;
            v51 = sub_14165d4b0(((uint64_t)(sub_14230e7a0)), v48->f0x0_32, &local_30, v50, 2, 0, 20, ((uint64_t)(&g_149e24bf0)), v49);
            sub_140a10490(((void *)(*(uint64_u *)&g_149e24c48)), v49, (uint64_t)(uint32_t)v51 | 0xff00080000);
        }
    }
    v52 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_149e24bf0)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 624;
    v53 = sub_1412879e0(v1, 0xea7684fa, &local_30, local_38);
    if (__builtin_expect(!!((uint32_t)v52 != -1), 1)) {
        if (__builtin_expect(!!((uint32_t)v53 != -1), 1)) {
            v54 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v55 = (uint32_t)v53 + (uint32_t)v52;
            v56 = v54->f0x18_32;
            local_30 = 624;
            v57 = sub_14165d4b0(((uint64_t)(sub_14230e830)), v54->f0x0_32, &local_30, v56, 3, 0, 20, ((uint64_t)(&g_149e24bf0)), v55);
            sub_140a10490(((void *)(*(uint64_u *)&g_149e24c48)), v55, (uint64_t)(uint32_t)v57 | 0xff00080000);
        }
    }
    v58 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_149e24bf0)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 48;
    v59 = sub_1412879e0(v1, 0x1fde686, &local_30, local_38);
    if (__builtin_expect(!!((uint32_t)v58 != -1), 1)) {
        if (__builtin_expect(!!((uint32_t)v59 != -1), 1)) {
            v60 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v61 = (uint32_t)v59 + (uint32_t)v58;
            v62 = v60->f0x18_32;
            local_30 = 48;
            v63 = sub_14165d4b0(((uint64_t)(sub_145b56c00)), v60->f0x0_32, &local_30, v62, 1, 0, 20, ((uint64_t)(&g_149e24bf0)), v61);
            sub_140a10490(((void *)(*(uint64_u *)&g_149e24c48)), v61, (uint64_t)(uint32_t)v63 | 0xff00080000);
        }
    }
    v64 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_149e24bf0)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 48;
    v65 = sub_1412879e0(v1, 0x9fb87484, &local_30, local_38);
    if (__builtin_expect(!!((uint32_t)v64 != -1), 1)) {
        if (__builtin_expect(!!((uint32_t)v65 != -1), 1)) {
            v66 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v67 = (uint32_t)v65 + (uint32_t)v64;
            v68 = v66->f0x18_32;
            local_30 = 48;
            v69 = sub_14165d4b0(((uint64_t)(sub_14230e8c0)), v66->f0x0_32, &local_30, v68, 1, 0, 20, ((uint64_t)(&g_149e24bf0)), v67);
            sub_140a10490(((void *)(*(uint64_u *)&g_149e24c48)), v67, (uint64_t)(uint32_t)v69 | 0xff00080000);
        }
    }
    v70 = (void *)sub_1459d44a0();
    VCALL(v70, 1)(v70, &g_149e24bf0);
    return;
}
