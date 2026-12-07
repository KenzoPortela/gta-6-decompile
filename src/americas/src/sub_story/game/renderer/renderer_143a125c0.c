#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a125c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405de930.h"
#include "americas/src/sub_story/game/audio/audio_140669640.h"
#include "americas/src/sub_story/game/renderer/renderer_143a126b0.h"
#include "americas/src/sub_story/game/network/network_145afb060.h"

uint64_t sub_143a125c0(uint32_t a1)
{
    uint64_t v1, v2, v4, v6;
    void *v3, *v5, *v7, *v12, *v13;
    uint32_t v8, v9, v10, v11, v14, v15, v16;
    uint32_t local_44;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = *(uint64_u *)&g_14ab83ef0;
    local_44 = a1;
    v2 = v1 + 31;
    if ((uint32_t)(v2 >> 5) != 0) {
        v4 = (v2 >> 5) & 0xffffffff;
        v5 = *(ptr_u *)&g_14ab83ed8;
        v3 = *(ptr_u *)&g_14ab83ed0;
        v6 = 0;
        do {
            v7 = v5 + (v6 << 2);
            v8 = ctz32(*(uint32_u *)v7);
            if (v8 > 31) goto continue_143a1265f;
            v9 = (uint32_t)v6 << 5;
            v10 = v8;
            v11 = 0xffffffff;
            do {
                v12 = v3 + (uint64_t)(v10 | v9) * 592;
                if (*(uint32_u *)(v12 + 272) != a1) goto continue_143a12649;
                v13 = v12 + 292;
                v14 = *(uint32_u *)v13;
                if (((uint8_t)v14 & 4) != 0) {
                    *(uint32_u *)v13 = v14 & 0xfffffffb;
                }
            continue_143a12649:
                v15 = v11 & ~((uint32_t)1 << (v10 & 0x1f));
                v16 = ctz32(*(uint32_u *)v7 & v15);
                v10 = v16;
                v11 = v15;
            } while (v10 < 32);
        continue_143a1265f:
            v6 = v6 + 1;
        } while (v6 != v4);
    }
    local_40 = (uint64_t)&local_44;
    *(ptr_u *)local_38 = &local_40;
    *(ptr_u *)&local_38[8] = (void *)sub_143a126b0;
    *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    return sub_145afb060(local_38);
}
