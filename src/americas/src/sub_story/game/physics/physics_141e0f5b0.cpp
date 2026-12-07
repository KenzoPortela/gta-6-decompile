#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141e0f5b0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140139620.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1408d8fa0.h"
#include "americas/src/sub_story/game/physics/physics_14211d390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144843490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141e0f5b0(struct s_141e0f5b0_0 *a1, uint32_t a2)
{
    void *v1, *v14, *v15, *v17, *v18, *v20, *v23, *v26, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35;
    uint32_t v2, v19, v21, v25;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v22, v27;
    uint128_t v24;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 0x13910;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v11 + v12))) + 8) = 0x8080808080808080;
        v12 = v12 + 0x13910;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v13 = (uint64_t)v2 * 0x13910 + (uint64_t)v1;
    v14 = v1;
    do {
        v15 = ((char *)(v14)) + 16;
        v16 = 0;
        do {
            v17 = ((char *)(v14)) + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b10;
            v18 = ((char *)(v15)) + v16 * 5008;
            v19 = *(uint32_u *)v18;
            v20 = (void *)a1->f0x8_64;
            v21 = a1->f0x0_32 - 1;
            v22 = (v19 >> 7) & v21;
            for (;;) {
                v23 = ((char *)(v20)) + v22 * 0x13910;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v25 != 0) break;
                v22 = ((uint32_t)v22 + 1) & v21;
            }
            v26 = ((char *)(v18)) + 16;
            v27 = ctz32(v25);
            *(uint8_t *)(((char *)(v23)) + v27) = (uint8_t)v19 & 0x7f;
            v28 = ((char *)(v23)) + v27 * 5008;
            *(uint32_u *)(((char *)(v28)) + 16) = *(uint32_u *)v18;
            ((struct class_146681da0 *)((struct class_146681da0 *)((uint64_t)v28 + 32)))->ctor(((struct s_14211d570_1 *)(v26)));
            v29 = ((char *)(v18)) + 640;
            ((struct class_146681da0 *)((struct class_146681da0 *)((uint64_t)v28 + 656)))->ctor(((struct s_14211d570_1 *)(v29)));
            v30 = ((char *)(v18)) + 1264;
            ((struct class_146681da0 *)((struct class_146681da0 *)((uint64_t)v28 + 1280)))->ctor(((struct s_14211d570_1 *)(v30)));
            v31 = ((char *)(v18)) + 1888;
            ((struct class_146681da0 *)((struct class_146681da0 *)((uint64_t)v28 + 1904)))->ctor(((struct s_14211d570_1 *)(v31)));
            v32 = ((char *)(v18)) + 2512;
            ((struct class_146681da0 *)((struct class_146681da0 *)((uint64_t)v28 + 2528)))->ctor(((struct s_14211d570_1 *)(v32)));
            v33 = ((char *)(v18)) + 3136;
            ((struct class_146681da0 *)((struct class_146681da0 *)((uint64_t)v28 + 3152)))->ctor(((struct s_14211d570_1 *)(v33)));
            v34 = ((char *)(v18)) + 3760;
            ((struct class_146681da0 *)((struct class_146681da0 *)((uint64_t)v28 + 3776)))->ctor(((struct s_14211d570_1 *)(v34)));
            v35 = ((char *)(v18)) + 4384;
            ((struct class_146681da0 *)((struct class_146681da0 *)((uint64_t)v28 + 4400)))->ctor(((struct s_14211d570_1 *)(v35)));
            *(uint8_t *)v17 = 128;
            ((struct class_146681da0 *)((struct class_146681da0 *)v35))->dtor();
            ((struct class_146681da0 *)((struct class_146681da0 *)v34))->dtor();
            ((struct class_146681da0 *)((struct class_146681da0 *)v33))->dtor();
            ((struct class_146681da0 *)((struct class_146681da0 *)v32))->dtor();
            ((struct class_146681da0 *)((struct class_146681da0 *)v31))->dtor();
            ((struct class_146681da0 *)((struct class_146681da0 *)v30))->dtor();
            ((struct class_146681da0 *)((struct class_146681da0 *)v29))->dtor();
            ((struct class_146681da0 *)((struct class_146681da0 *)v26))->dtor();
        continue_b10:
            v16 = v16 + 1;
        } while (v16 != 16);
        v14 = ((char *)(v14)) + 0x13910;
    } while ((uint64_t)v14 != v13);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}
