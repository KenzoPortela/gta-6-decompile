#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1448588e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_140048710.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_14040ca90.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/scene/scene_140a7c5b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2f620.h"
#include "americas/src/sub_story/game/script/script_14196d2d0.h"
#include "americas/src/sub_story/game/network/network_141a760d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c12ef0.h"
#include "americas/src/sub_story/game/stats/stats_141ca65a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dca0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dca600.h"
#include "americas/src/sub_story/game/audio/audio_142462c70.h"
#include "americas/src/sub_story/game/system/system_14246ca70.h"
#include "americas/src/sub_story/game/streaming/streaming_14246ca80.h"
#include "americas/src/sub_story/game/system/system_14246cc00.h"
#include "americas/src/sub_story/game/system/system_14246e6e0.h"
#include "americas/src/sub_story/game/audio/audio_14259e340.h"
#include "americas/src/sub_story/game/script/script_142aa2b90.h"
#include "americas/src/sub_story/game/script/script_142ab16b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void sub_1448588e0(void)
{
    ((struct class_146682880 *)((struct class_146682880 *)&g_14aaec160))->dtor(); return;
}

void sub_1448588f0(void)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;

    *(ptr_u *)&g_14ab73a30 = (void *)&g_146187b70;
    v1 = *(uint16_u *)&g_14ab73a42;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab73a38;
    v3 = (uint32_t)v1 << 6;
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        if (*(uint16_u *)(((char *)(v5)) + 10) == 0) goto continue_b3;
        v6 = *(uint64_u *)v5;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    continue_b3:
        v4 = v4 + 64;
    } while (v3 != v4);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

int32_t sub_144858970(void)
{
    uint32_t v1, v3, v7, v9, v13, v15;
    uint64_t v2, v6, v8, v12, v14, v18;
    struct s_144858970_32 *v4, *v5;
    struct s_144858970_33 *v10, *v11;
    struct s_144858970_34 *v16, *v17;

    v1 = *(uint32_u *)&g_149e708c0;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_144858970_32 *)(*(ptr_u *)(*(uint64_u *)&g_149e708b8 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_144858970_32 *)v4->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_149e708c0;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_149e708b8;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_149e708b8 = 0;
    *(uint32_u *)&g_149e708c8 = 0;
    *(uint32_u *)&g_149e708c0 = 0;
    v7 = *(uint32_u *)&g_149e708d8;
    if (v7 != 0) {
        v8 = 0;
        v9 = v7;
        do {
            v10 = ((struct s_144858970_33 *)(*(ptr_u *)(*(uint64_u *)&g_149e708d0 + (v8 << 3))));
            if (v10 == NULL) goto continue_b13;
            do {
                v11 = (struct s_144858970_33 *)v10->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 24);
                v10 = v11;
            } while (v10 != NULL);
            v9 = *(uint32_u *)&g_149e708d8;
        continue_b13:
            v8 = v8 + 1;
        } while (v8 < v9);
    }
    v12 = *(uint64_u *)&g_149e708d0;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    *(uint64_u *)&g_149e708d0 = 0;
    *(uint32_u *)&g_149e708e0 = 0;
    *(uint32_u *)&g_149e708d8 = 0;
    v13 = *(uint32_u *)&g_149e708c0;
    if (v13 != 0) {
        v14 = 0;
        v15 = v13;
        do {
            v16 = ((struct s_144858970_34 *)(*(ptr_u *)(*(uint64_u *)&g_149e708b8 + (v14 << 3))));
            if (v16 == NULL) goto continue_b21;
            do {
                v17 = (struct s_144858970_34 *)v16->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 24);
                v16 = v17;
            } while (v16 != NULL);
            v15 = *(uint32_u *)&g_149e708c0;
        continue_b21:
            v14 = v14 + 1;
        } while (v14 < v15);
    }
    v18 = *(uint64_u *)&g_149e708b8;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    *(uint64_u *)&g_149e708b8 = 0;
    *(uint32_u *)&g_149e708c8 = 0;
    *(uint32_u *)&g_149e708c0 = 0;
    return 0;
}

void sub_144858ad0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e708e8))); return;
}

void sub_144858ae0(void)
{
    uint64_t v1, v2, v3;

    v1 = 768;
    do {
        *(uint32_u *)(g_149e70914 + v1) = 0;
        v2 = v1 + (uint64_t)g_149e70918;
        v3 = *(uint64_u *)v2;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        *(uint32_u *)(g_149e70910 + v1) = 0;
        *(uint64_u *)v2 = 0;
        v1 = v1 - 24;
    } while (v1 != 0);
    return;
}

void sub_144858b30(void)
{
    *(uint64_u *)&g_149e70c38 = 40;
    return;
}

void sub_144858b40(void)
{
    *(uint64_u *)&g_149e70ce0 = 5;
    return;
}

void class_146682880::dtor()
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;
    struct s_1450cb0e0_0 *v4;
    struct s_1450cb0e0_0 *v5;
    struct s_1450cb0e0_0 *v6;
    struct s_1450cb0e0_0 *v7;
    struct s_1450cb0e0_0 *v8;
    struct s_1450cb0e0_0 *v9;
    struct s_1450cb0e0_0 *v10;
    struct s_1450cb0e0_0 *v11;
    struct s_1450cb0e0_0 *v12;
    struct s_1450cb0e0_0 *v13;
    struct s_1450cb0e0_0 *v14;
    struct s_1450cb0e0_0 *v15;
    struct s_1450cb0e0_0 *v16;
    struct s_1450cb0e0_0 *v17;
    struct s_1450cb0e0_0 *v18;
    struct s_1450cb0e0_0 *v19;
    struct s_1450cb0e0_0 *v20;
    struct s_1450cb0e0_0 *v21;
    struct s_1450cb0e0_0 *v22;
    struct s_1450cb0e0_0 *v23;
    struct s_1450cb0e0_0 *v24;
    uint32_t v25, v27;
    uint64_t v26, v30;
    struct s_144858b50_32 *v28, *v29;
    struct s_1450cb0e0_0 *v31;
    struct s_1450cb0e0_0 *v32;
    struct s_1450cb0e0_0 *v33;
    struct s_1450cb0e0_0 *v34;
    struct s_1450cb0e0_0 *v35;
    struct s_1450cb0e0_0 *v36;
    struct s_1450cb0e0_0 *v37;
    struct s_1450cb0e0_0 *v38;
    struct s_1450cb0e0_0 *v39;
    struct s_1450cb0e0_0 *v40;
    struct s_1450cb0e0_0 *v41;
    struct s_1450cb0e0_0 *v42;
    struct s_1450cb0e0_0 *v43;
    struct s_1450cb0e0_0 *v44;
    struct s_1450cb0e0_0 *v45;
    struct s_1450cb0e0_0 *v46;
    struct s_1450cb0e0_0 *v47;
    struct s_1450cb0e0_0 *v48;
    struct s_1450cb0e0_0 *v49;
    struct s_1450cb0e0_0 *v50;
    struct s_1450cb0e0_0 *v51;

    this->vt = ((struct class_146682880_vtbl *)((void *)&g_146682880));
    ((struct class_1461da1f0 *)((struct class_1461da1f0 *)((uint64_t)this + 0x7d40)))->dtor();
    ((struct class_1461da1f0 *)((struct class_1461da1f0 *)((uint64_t)this + 0x7cc0)))->dtor();
    ((struct class_1461da1f0 *)((struct class_1461da1f0 *)((uint64_t)this + 0x7c40)))->dtor();
    ((struct class_1461da1f0 *)((struct class_1461da1f0 *)((uint64_t)this + 0x7bc0)))->dtor();
    v1 = (struct s_1450cb0e0_0 *)this->f0x7b48_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 0x7b48);
    }
    this->f0x7b48_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)this->f0x7b08_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)this)) + 0x7b08);
    }
    this->f0x7b08_64 = 0;
    v3 = (struct s_1450cb0e0_0 *)this->f0x7ac8_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)this)) + 0x7ac8);
    }
    this->f0x7ac8_64 = 0;
    v4 = (struct s_1450cb0e0_0 *)this->f0x7a88_64;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, ((char *)((void *)this)) + 0x7a88);
    }
    this->f0x7a88_64 = 0;
    v5 = (struct s_1450cb0e0_0 *)this->f0x7a48_64;
    if (v5 != NULL) {
        sub_1450cb0e0(v5, ((char *)((void *)this)) + 0x7a48);
    }
    this->f0x7a48_64 = 0;
    v6 = (struct s_1450cb0e0_0 *)this->f0x7a08_64;
    if (v6 != NULL) {
        sub_1450cb0e0(v6, ((char *)((void *)this)) + 0x7a08);
    }
    this->f0x7a08_64 = 0;
    v7 = (struct s_1450cb0e0_0 *)this->f0x79c8_64;
    if (v7 != NULL) {
        sub_1450cb0e0(v7, ((char *)((void *)this)) + 0x79c8);
    }
    this->f0x79c8_64 = 0;
    v8 = (struct s_1450cb0e0_0 *)this->f0x7988_64;
    if (v8 != NULL) {
        sub_1450cb0e0(v8, ((char *)((void *)this)) + 0x7988);
    }
    this->f0x7988_64 = 0;
    v9 = (struct s_1450cb0e0_0 *)this->f0x7948_64;
    if (v9 != NULL) {
        sub_1450cb0e0(v9, ((char *)((void *)this)) + 0x7948);
    }
    this->f0x7948_64 = 0;
    v10 = (struct s_1450cb0e0_0 *)this->f0x7908_64;
    if (v10 != NULL) {
        sub_1450cb0e0(v10, ((char *)((void *)this)) + 0x7908);
    }
    this->f0x7908_64 = 0;
    v11 = (struct s_1450cb0e0_0 *)this->f0x78c8_64;
    if (v11 != NULL) {
        sub_1450cb0e0(v11, ((char *)((void *)this)) + 0x78c8);
    }
    this->f0x78c8_64 = 0;
    v12 = (struct s_1450cb0e0_0 *)this->f0x7888_64;
    if (v12 != NULL) {
        sub_1450cb0e0(v12, ((char *)((void *)this)) + 0x7888);
    }
    this->f0x7888_64 = 0;
    v13 = (struct s_1450cb0e0_0 *)this->f0x7848_64;
    if (v13 != NULL) {
        sub_1450cb0e0(v13, ((char *)((void *)this)) + 0x7848);
    }
    this->f0x7848_64 = 0;
    v14 = (struct s_1450cb0e0_0 *)this->f0x7808_64;
    if (v14 != NULL) {
        sub_1450cb0e0(v14, ((char *)((void *)this)) + 0x7808);
    }
    this->f0x7808_64 = 0;
    v15 = (struct s_1450cb0e0_0 *)this->f0x77c8_64;
    if (v15 != NULL) {
        sub_1450cb0e0(v15, ((char *)((void *)this)) + 0x77c8);
    }
    this->f0x77c8_64 = 0;
    v16 = (struct s_1450cb0e0_0 *)this->f0x7788_64;
    if (v16 != NULL) {
        sub_1450cb0e0(v16, ((char *)((void *)this)) + 0x7788);
    }
    this->f0x7788_64 = 0;
    v17 = (struct s_1450cb0e0_0 *)this->f0x7748_64;
    if (v17 != NULL) {
        sub_1450cb0e0(v17, ((char *)((void *)this)) + 0x7748);
    }
    this->f0x7748_64 = 0;
    v18 = (struct s_1450cb0e0_0 *)this->f0x7708_64;
    if (v18 != NULL) {
        sub_1450cb0e0(v18, ((char *)((void *)this)) + 0x7708);
    }
    this->f0x7708_64 = 0;
    v19 = (struct s_1450cb0e0_0 *)this->f0x76c8_64;
    if (v19 != NULL) {
        sub_1450cb0e0(v19, ((char *)((void *)this)) + 0x76c8);
    }
    this->f0x76c8_64 = 0;
    v20 = (struct s_1450cb0e0_0 *)this->f0x7688_64;
    if (v20 != NULL) {
        sub_1450cb0e0(v20, ((char *)((void *)this)) + 0x7688);
    }
    this->f0x7688_64 = 0;
    v21 = (struct s_1450cb0e0_0 *)this->f0x7648_64;
    if (v21 != NULL) {
        sub_1450cb0e0(v21, ((char *)((void *)this)) + 0x7648);
    }
    this->f0x7648_64 = 0;
    v22 = (struct s_1450cb0e0_0 *)this->f0x7608_64;
    if (v22 != NULL) {
        sub_1450cb0e0(v22, ((char *)((void *)this)) + 0x7608);
    }
    this->f0x7608_64 = 0;
    v23 = (struct s_1450cb0e0_0 *)this->f0x75c8_64;
    if (v23 != NULL) {
        sub_1450cb0e0(v23, ((char *)((void *)this)) + 0x75c8);
    }
    this->f0x75c8_64 = 0;
    v24 = (struct s_1450cb0e0_0 *)this->f0x7588_64;
    if (v24 != NULL) {
        sub_1450cb0e0(v24, ((char *)((void *)this)) + 0x7588);
    }
    this->f0x7588_64 = 0;
    v25 = this->f0x6df8_32;
    if (v25 != 0) {
        v26 = 0;
        v27 = v25;
        do {
            v28 = ((struct s_144858b50_32 *)(*(ptr_u *)(this->f0x6df0_64 + (v26 << 3))));
            if (v28 == NULL) goto continue_b53;
            do {
                v29 = (struct s_144858b50_32 *)v28->f0x20_64;
                sub_142ab16b0(((struct s_140322280_0 *)(((char *)((void *)v28)) + 8)));
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v28, 40);
                v28 = v29;
            } while (v28 != NULL);
            v27 = this->f0x6df8_32;
        continue_b53:
            v26 = v26 + 1;
        } while (v26 < v27);
    }
    v30 = this->f0x6df0_64;
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    this->f0x6df0_64 = 0;
    this->f0x6e00_32 = 0;
    this->f0x6df8_32 = 0;
    v31 = (struct s_1450cb0e0_0 *)this->f0x6dc8_64;
    if (v31 != NULL) {
        sub_1450cb0e0(v31, ((char *)((void *)this)) + 0x6dc8);
    }
    this->f0x6dc8_64 = 0;
    v32 = (struct s_1450cb0e0_0 *)this->f0x6b68_64;
    if (v32 != NULL) {
        sub_1450cb0e0(v32, ((char *)((void *)this)) + 0x6b68);
    }
    this->f0x6b68_64 = 0;
    v33 = (struct s_1450cb0e0_0 *)this->f0x6908_64;
    if (v33 != NULL) {
        sub_1450cb0e0(v33, ((char *)((void *)this)) + 0x6908);
    }
    this->f0x6908_64 = 0;
    v34 = (struct s_1450cb0e0_0 *)this->f0x66a8_64;
    if (v34 != NULL) {
        sub_1450cb0e0(v34, ((char *)((void *)this)) + 0x66a8);
    }
    this->f0x66a8_64 = 0;
    v35 = (struct s_1450cb0e0_0 *)this->f0x6448_64;
    if (v35 != NULL) {
        sub_1450cb0e0(v35, ((char *)((void *)this)) + 0x6448);
    }
    this->f0x6448_64 = 0;
    v36 = (struct s_1450cb0e0_0 *)this->f0x61e8_64;
    if (v36 != NULL) {
        sub_1450cb0e0(v36, ((char *)((void *)this)) + 0x61e8);
    }
    this->f0x61e8_64 = 0;
    v37 = (struct s_1450cb0e0_0 *)this->f0x5f88_64;
    if (v37 != NULL) {
        sub_1450cb0e0(v37, ((char *)((void *)this)) + 0x5f88);
    }
    this->f0x5f88_64 = 0;
    v38 = (struct s_1450cb0e0_0 *)this->f0x5d28_64;
    if (v38 != NULL) {
        sub_1450cb0e0(v38, ((char *)((void *)this)) + 0x5d28);
    }
    this->f0x5d28_64 = 0;
    v39 = (struct s_1450cb0e0_0 *)this->f0x5ac8_64;
    if (v39 != NULL) {
        sub_1450cb0e0(v39, ((char *)((void *)this)) + 0x5ac8);
    }
    this->f0x5ac8_64 = 0;
    v40 = (struct s_1450cb0e0_0 *)this->f0x5868_64;
    if (v40 != NULL) {
        sub_1450cb0e0(v40, ((char *)((void *)this)) + 0x5868);
    }
    this->f0x5868_64 = 0;
    v41 = (struct s_1450cb0e0_0 *)this->f0x5608_64;
    if (v41 != NULL) {
        sub_1450cb0e0(v41, ((char *)((void *)this)) + 0x5608);
    }
    this->f0x5608_64 = 0;
    v42 = (struct s_1450cb0e0_0 *)this->f0x53a8_64;
    if (v42 != NULL) {
        sub_1450cb0e0(v42, ((char *)((void *)this)) + 0x53a8);
    }
    this->f0x53a8_64 = 0;
    v43 = (struct s_1450cb0e0_0 *)this->f0x5148_64;
    if (v43 != NULL) {
        sub_1450cb0e0(v43, ((char *)((void *)this)) + 0x5148);
    }
    this->f0x5148_64 = 0;
    v44 = (struct s_1450cb0e0_0 *)this->f0x4ee8_64;
    if (v44 != NULL) {
        sub_1450cb0e0(v44, ((char *)((void *)this)) + 0x4ee8);
    }
    this->f0x4ee8_64 = 0;
    v45 = (struct s_1450cb0e0_0 *)this->f0x4c88_64;
    if (v45 != NULL) {
        sub_1450cb0e0(v45, ((char *)((void *)this)) + 0x4c88);
    }
    this->f0x4c88_64 = 0;
    v46 = (struct s_1450cb0e0_0 *)this->f0x4a28_64;
    if (v46 != NULL) {
        sub_1450cb0e0(v46, ((char *)((void *)this)) + 0x4a28);
    }
    this->f0x4a28_64 = 0;
    v47 = (struct s_1450cb0e0_0 *)this->f0x47c8_64;
    if (v47 != NULL) {
        sub_1450cb0e0(v47, ((char *)((void *)this)) + 0x47c8);
    }
    this->f0x47c8_64 = 0;
    v48 = (struct s_1450cb0e0_0 *)this->f0x4568_64;
    if (v48 != NULL) {
        sub_1450cb0e0(v48, ((char *)((void *)this)) + 0x4568);
    }
    this->f0x4568_64 = 0;
    v49 = (struct s_1450cb0e0_0 *)this->f0x4308_64;
    if (v49 != NULL) {
        sub_1450cb0e0(v49, ((char *)((void *)this)) + 0x4308);
    }
    this->f0x4308_64 = 0;
    v50 = (struct s_1450cb0e0_0 *)this->f0x40a8_64;
    if (v50 != NULL) {
        sub_1450cb0e0(v50, ((char *)((void *)this)) + 0x40a8);
    }
    this->f0x40a8_64 = 0;
    v51 = (struct s_1450cb0e0_0 *)this->f0x3e48_64;
    if (v51 != NULL) {
        sub_1450cb0e0(v51, ((char *)((void *)this)) + 0x3e48);
    }
    this->f0x3e48_64 = 0;
    sub_141ca65a0(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 0x3a40)));
    sub_141ca65a0(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 0x3870)));
    sub_141ca65a0(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 0x36a0)));
    sub_141ca65a0(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 0x34d0)));
    sub_141ca65a0(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 0x3300)));
    sub_141ca65a0(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 0x3130)));
    sub_141ca65a0(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 0x2f60)));
    sub_141ca65a0(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 0x2d90)));
    sub_141ca65a0(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 0x2bc0)));
    sub_141ca65a0(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 0x29f0)));
    sub_141ca65a0(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 0x2820)));
    sub_141ca65a0(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 9808)));
    sub_141ca65a0(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 9344)));
    sub_141ca65a0(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 8880)));
    sub_141ca65a0(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 8416)));
    sub_141ca65a0(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 7952)));
    sub_141ca65a0(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 7488)));
    sub_141ca65a0(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 7024)));
    sub_141ca65a0(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 6560)));
    sub_141ca65a0(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 6096)));
    sub_141ca65a0(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 5632)));
    sub_141ca65a0(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 5168)));
    sub_141ca65a0(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 4704)));
    sub_141ca65a0(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 4240)));
    sub_141ca65a0(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 3776)));
    sub_141ca65a0(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 3312)));
    sub_141ca65a0(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 2848)));
    sub_141ca65a0(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 2384)));
    sub_141ca65a0(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 1920)));
    sub_141ca65a0(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 1456)));
    sub_141ca65a0(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 992)));
    sub_141ca65a0(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 528)));
    ((struct class_14631d910 *)((struct class_14631d910 *)((uint64_t)this + 232)))->dtor();
    ((struct class_1465fb480 *)((struct class_1465fb480 *)this))->dtor(); return;
}

void sub_1448593e0(void *a1)
{
    sub_1448593f0(a1); return;
}

uint64_t sub_1448593f0(void *a1)
{
    struct s_1448593f0_32 *rax;
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_14aaf2f58;
    if (v1 == 0) {
        return   (uint64_t)rax;
    }
    v2 = *(uint32_u *)a1;
    rax = ((struct s_1448593f0_32 *)(*(ptr_u *)(*(uint64_u *)&g_14aaf2f50 + ((uint64_t)(v2 % v1) << 3))));
    for (; rax != NULL; rax = ((struct s_1448593f0_32 *)(rax->f0x20_64))) {
        if (v2 == rax->f0x0_32) {
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_144859440)(((struct s_140050480_35 *)(((char *)((void *)rax)) + 8)), a1)));
        }
    }
    return   (uint64_t)rax;
}

void sub_144859440(struct s_144859440_0 *a1, void *a2)
{
    a1->f0x14_32 = a1->f0x14_32 - 1;
    *(uint32_u *)a2 = 0xffffffff;
    return;
}

void sub_144859450(struct s_144859450_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x10c_32 != 0), 0)) {
        sub_14246e6e0();
        a1->f0x10c_32 = 0;
    }
    return;
}

void sub_144859480(int32_t a1, uint8_t a2)
{
    uint64_t v1;
    int32_t v2;

    v1 = ((int64_t)a1 << 2) + (uint64_t)g_14aaf2f9c;
    v2 = *(uint32_u *)v1;
    if (a2 == 0) {
        if (v2 >= 1) {
            *(uint32_u *)v1 = v2 - 1;
            if (__builtin_expect(!!(v2 == 1), 0)) {
                ((void (*)(FD_ANYARGS))sub_1448595e0)((uint32_t)a1, a2, 96); return;
            }
        }
    } else {
        *(uint32_u *)v1 = v2 + 1;
        if (v2 == 0) {
            ((void (*)(FD_ANYARGS))sub_1448595e0)((uint32_t)a1, a2, 96); return;
        }
    }
    return;
}

void sub_1448594d0(struct s_1448594d0_0 *a1)
{
    uint32_t v1;
    struct s_14246cc00_0 *v2;

    v1 = a1->f0x110_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((struct s_14011d5f0_32 *)(*(ptr_u *)&g_14aac19d0));
        if (v2 != NULL) {
            sub_14246cc00(v2, v1, a1->f0x0_32);
        }
        a1->f0x110_32 = 0;
    }
    return;
}

void sub_144859510(uint32_t a1, uint32_t a2)
{
    struct s_144859510_32 *v1;
    struct s_1452dfd90_0 *v2;

    if (*(uint32_u *)&g_14aaf3bf0 != a2 || *(uint32_u *)&g_14aaf3be4 != a1) {
        if (*(uint32_u *)&g_14aaf3c30 != a2 || *(uint32_u *)&g_14aaf3c24 != a1) {
            if (*(uint32_u *)&g_14aaf3c70 != a2 || *(uint32_u *)&g_14aaf3c64 != a1) {
                if (*(uint32_u *)&g_14aaf3cb0 != a2 || *(uint32_u *)&g_14aaf3ca4 != a1) {
                    return;
                }
                v1 = (struct s_144859510_32 *)&g_14aaf3ca0;
            } else {
                v1 = (struct s_144859510_32 *)&g_14aaf3c60;
            }
        } else {
            v1 = (struct s_144859510_32 *)&g_14aaf3c20;
        }
    } else {
        v1 = (struct s_144859510_32 *)&g_14aaf3be0;
    }
    v1->f0x0_64 = 0x1ffff;
    if (__builtin_expect(!!(v1->f0x8_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v2 = (struct s_1452dfd90_0 *)v1->f0x8_64;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_1452dfd90(v2, ((char *)((void *)v1)) + 8);
        }
        v1->f0x8_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    v1->f0x10_32 = 0xffffffff;
    v1->f0x30_32 = 0;
    *(uint128_t *)(((char *)((void *)v1)) + 32) = 0;
    return;
}

void sub_1448595e0(uint32_t a1, uint8_t a2)
{
    if (a1 != 7) {
        return;
    }
    if (a2 != 0) {
        sub_14246ca80(); return;
    }
    sub_14246ca70(); return;
}

struct class_146682880 *class_146682880::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}
