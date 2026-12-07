#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140148bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

int8_t sub_140148bb0(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v5, v6, v8, v9, v11, v12, v14, v15, v17, v18, v19;
    v256_t v3, v7, v10, v13, v16;
    uint8_t local_178[360];

    v1 = (uint64_t)local_178 & 0xffffffffffffffe0;
    v2 = sub_144f2e340(a1, a2);
    v3 = *(v256_u *)(v2 + 1920);
    v4 = v1 + 288;
    v5 = v1 + 320;
    *(v256_t *)v4 = *(v256_u *)(v2 + 1952);
    *(v256_t *)v5 = v3;
    v6 = sub_140148ce0(v5, v4);
    if ((uint8_t)v6 != 0) {
        return (v6 & 0xffffffffffffff00) | 1;
    }
    v7 = *(v256_u *)(v2 + 2304);
    v8 = v1 + 224;
    v9 = v1 + 256;
    *(v256_t *)v8 = *(v256_u *)(v2 + 2336);
    *(v256_t *)v9 = v7;
    v6 = sub_140148ce0(v9, v8);
    if ((uint8_t)v6 == 0) {
        v10 = *(v256_u *)(v2 + 2688);
        v11 = v1 + 160;
        v12 = v1 + 192;
        *(v256_t *)v11 = *(v256_u *)(v2 + 2720);
        *(v256_t *)v12 = v10;
        v6 = sub_140148ce0(v12, v11);
        if ((uint8_t)v6 == 0) {
            v13 = *(v256_u *)(v2 + 3072);
            v14 = v1 + 96;
            v15 = v1 + 128;
            *(v256_t *)v14 = *(v256_u *)(v2 + 3104);
            *(v256_t *)v15 = v13;
            v6 = sub_140148ce0(v15, v14);
            if ((uint8_t)v6 == 0) {
                v16 = *(v256_u *)(v2 + 3456);
                v17 = v1 + 32;
                v18 = v1 + 64;
                *(v256_t *)v17 = *(v256_u *)(v2 + 3488);
                *(v256_t *)v18 = v16;
                v19 = sub_140148ce0(v18, v17);
                return v19;
            }
        }
    }
    return (v6 & 0xffffffffffffff00) | 1;
}

int8_t sub_140148ce0(void *a1, void *a2)
{
    return ne1_256(or256(*(v256_t *)a2, *(v256_u *)a1), v256(0, 0, 0, 0));
}
