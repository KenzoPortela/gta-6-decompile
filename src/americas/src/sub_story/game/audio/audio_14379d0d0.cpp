#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14379d0d0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_1405777f0.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/camera/camera_141090b40.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f972e0.h"
#include "americas/src/sub_story/game/network/network_145268650.h"

int8_t class_14650aed0__vf5(uint64_t a1, struct s_14379d0d0_1 *a2)
{
    uint8_t v1, v2, v6;
    struct s_140a22d30_0 *v3;
    uint32_t v4, v7, v13;
    uint64_t v5, v11, v12, v14, v18, v19;
    struct s_14379d0d0_34 *v8;
    void *v9, *v10;
    struct s_14379d0d0_36 *v15;
    struct s_14379d0d0_37 *v16;
    struct s_14379d0d0_38 *v17;
    uint8_t local_40[17];

    v1 = a2->f0x8_8;
    v2 = v1;
    v3 = ((struct s_1406d3150_0 *)(*(ptr_u *)a2->f0x0_64));
    v4 = *(uint32_u *)(((char *)(sub_140a22d30(v3, v1))) + 156);
    v5 = sub_144ef6280(v4);
    if (v5 != 0) {
        v6 = 2;
        if ((*(uint8_t *)(v5 + 50) & 1) != 0 || (*(uint8_t *)(v5 + 190) & 1) != 0) {
            return v6;
        }
    }
    v7 = *(uint32_u *)(((char *)(sub_140a22d30(v3, v1))) + 156);
    v8 = (struct s_14379d0d0_34 *)sub_144da6540(v7);
    if (v8 != NULL) {
        v9 = (void *)v8->f0x1080_64;
        if (v9 != NULL) {
            v10 = ((char *)(v9)) + 264;
            v11 = sub_140845b30(((struct s_14002e160_33 *)(v10)), 4);
            if ((uint8_t)v11 != 0) {
                return 2;
            }
            v12 = sub_140845a80(v10, 4);
            if ((uint8_t)v12 != 0) {
                return 2;
            }
            v3 = ((struct s_1406d3150_0 *)(*(ptr_u *)a2->f0x0_64));
            v2 = a2->f0x8_8;
        }
    }
    v13 = *(uint32_u *)(((char *)(sub_140a22d30(v3, v2))) + 156);
    v14 = ((uint64_t)(sub_144f3a1d0(v13)));
    if (v14 == 0) {
        return 2;
    }
    v15 = (struct s_14379d0d0_36 *)sub_140c599a0(((struct s_140407090_0 *)(v14 + 5136)), 0);
    if (v15 == NULL) {
        return 2;
    }
    v16 = (struct s_14379d0d0_37 *)v15->f0x78_64;
    if (v16 == NULL) {
        return 2;
    }
    v17 = (struct s_14379d0d0_38 *)v16->f0x28_64;
    v6 = 2;
    if (v17 == NULL || *(int8_t *)(v17->f0x10_64 + 845) > -1) {
        return v6;
    }
    ((struct class_146300e48 *)((struct class_146300e48 *)local_40))->ctor_30();
    v18 = sub_141090b40(v15, *(uint8_t *)&local_40[16]);
    if ((uint8_t)v18 == 0) {
        return 1;
    }
    v19 = sub_145268800(((struct s_1400016d0_33 *)(sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8))));
    return (uint8_t)v19 + 1;
}
