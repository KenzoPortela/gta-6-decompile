#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419062c0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/network/network_141906550.h"
#include "americas/src/sub_story/game/network/network_1419065c0.h"

void sub_1419062c0(struct s_1419062c0_0 *a1)
{
    struct s_1419062c0_32 *v1, *v2, *v3, *v9, *v18, *v27;
    uint32_t v4, v11, v14, v15, v16, v19, v22, v23, v24, v25, v28, v31, v40, v44;
    uint64_t v5, v12, v20, v29, v34, v35;
    void *v6, *v13, *v21, *v30, *v38, *v39, *v42, *v43;
    uint8_t v7, v8, v10, v32;
    uint16_t v17, v26, v33;
    struct s_1419065c0_1 *v36;
    struct s_140d07710_0 *v37;
    struct class_14663bde0 *v41;
    struct class_14663bde0 *v45;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_54;
    uint8_t local_50[16];

    v1 = (struct s_1419062c0_32 *)a1->f0x418_64;
    v2 = (void *)a1 + 80;
    v3 = v1 == NULL ? v2 : v1;
    v3->f0x29_8 = 0;
    v4 = v3->f0x4c_32;
    if ((int32_t)(v3->f0x50_32 - v4) < 4) {
        sub_1407d6ce0(v3, 4);
        v5 = v3->f0x4c_32;
        v1 = (struct s_1419062c0_32 *)a1->f0x418_64;
    } else {
        v5 = v4;
    }
    v6 = (void *)v3->f0x60_64;
    v7 = *(uint8_t *)(v6 + (uint32_t)v5);
    v8 = *(uint8_t *)(v6 + (uint32_t)(v5 + 1));
    v9 = v1 == NULL ? v2 : v1;
    v10 = *(uint8_t *)(v6 + (uint32_t)(v5 + 2));
    v3->f0x4c_32 = (uint32_t)v5 + 4;
    v9->f0x29_8 = 0;
    v11 = v9->f0x4c_32;
    if ((int32_t)(v9->f0x50_32 - v11) < 2) {
        sub_1407d6ce0(v9, 2);
        v12 = v9->f0x4c_32;
        v1 = (struct s_1419062c0_32 *)a1->f0x418_64;
    } else {
        v12 = v11;
    }
    v13 = (void *)v9->f0x60_64;
    v14 = (uint32_t)v8 << 8;
    v15 = *(uint8_t *)(v13 + (uint32_t)(v12 + 1));
    v16 = *(uint8_t *)(v13 + (uint32_t)v12);
    v9->f0x4c_32 = (uint32_t)v12 + 2;
    v17 = (v15 << 8) | v16;
    v18 = v1 == NULL ? v2 : v1;
    v18->f0x29_8 = 0;
    v19 = v18->f0x4c_32;
    if ((int32_t)(v18->f0x50_32 - v19) < 2) {
        sub_1407d6ce0(v18, 2);
        v20 = v18->f0x4c_32;
        v1 = (struct s_1419062c0_32 *)a1->f0x418_64;
    } else {
        v20 = v19;
    }
    v21 = (void *)v18->f0x60_64;
    v22 = v14 | v7;
    v23 = (uint32_t)v10 << 16;
    local_70 = (uint64_t)a1;
    v24 = *(uint8_t *)(v21 + (uint32_t)(v20 + 1));
    v25 = *(uint8_t *)(v21 + (uint32_t)v20);
    v18->f0x4c_32 = (uint32_t)v20 + 2;
    v26 = (v24 << 8) | v25;
    v27 = v1 != NULL ? v1 : v2;
    v27->f0x29_8 = 0;
    v28 = v27->f0x4c_32;
    if ((int32_t)(v27->f0x50_32 - v28) < 2) {
        sub_1407d6ce0(v27, 2);
        v29 = v27->f0x4c_32;
    } else {
        v29 = v28;
    }
    v30 = (void *)v27->f0x60_64;
    v31 = *(uint8_t *)(v30 + (uint32_t)(v29 + 1));
    v32 = *(uint8_t *)(v30 + (uint32_t)v29);
    v27->f0x4c_32 = (uint32_t)v29 + 2;
    v33 = (v31 << 8) | v32;
    ((void * (*)(FD_ANYARGS))sub_140ebb920)(&local_60, v32);
    sub_140ebb920(&local_68);
    sub_141906550(v3, &local_60);
    sub_141906550(v3, &local_68);
    v34 = local_60;
    v35 = local_68;
    v36 = (struct s_1419065c0_1 *)local_70;
    local_54 = v22 | (v23 & 0x90000);
    sub_1419065c0(local_50, v36, &local_54, (v35 & 0xfffffffffffffffc) + 12, (v34 & 0xfffffffffffffffc) + 12, v17, v26, v33);
    if (*(uint32_u *)local_50 == 0) {
        v37 = *(ptr_u *)&local_50[8];
        if (v37 != NULL) {
            sub_140d07710(v37);
        }
    }
    v38 = (void *)(local_68 & 0xfffffffffffffffc);
    v39 = v38 + 8;
    v40 = atomic_add32((uint64_t)v39, 0xffffffff);
    if (v40 == 1) {
        v41 = *(ptr_u *)&g_14abcc310;
        v41->vt->vf12__purecall(v41, v38);
    }
    v42 = (void *)(local_60 & 0xfffffffffffffffc);
    v43 = v42 + 8;
    v44 = atomic_add32((uint64_t)v43, 0xffffffff);
    if (v44 == 1) {
        v45 = *(ptr_u *)&g_14abcc310;
        v45->vt->vf12__purecall(v45, v42);
    }
    return;
}
