#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141dc7aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/task/ai_1402eb220.h"
#include "americas/src/sub_story/game/task/ai_1402eb290.h"
#include "americas/src/sub_story/game/peds/peds_1409b1520.h"
#include "americas/src/sub_story/game/peds/peds_1409b1540.h"
#include "americas/src/sub_story/game/peds/peds_140ba1e50.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4f370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f620.h"
#include "americas/src/sub_story/game/peds/WpnThrow.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/text/text_144fc04a0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/renderer/renderer_1456e3a80.h"
#include "americas/src/sub_story/game/task/ai_14595d3a0.h"
#include "americas/src/sub_story/game/weapons/weapons_145b23040.h"
#include "americas/src/sub_story/game/peds/peds_145b97b90.h"
#include "americas/src/sub_story/game/text/text_145ddff90.h"

void sub_141dc7aa0(void *a1, void *a2, uint32_t a3, struct s_141dc7aa0_3 *a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1, v2, v5, v10, v14, v15, v16, v23, v24, v28;
    uint8_t v3, v26;
    float v4;
    uint64_t v6, v8, v9, v21, v22, v25, v31;
    void *v7, *v11, *v12;
    struct s_141dc7aa0_33 *v13;
    struct s_141dc7aa0_34 *v17;
    bool v18;
    struct s_141dc7aa0_35 *v19;
    struct class_1462b03e0 *v20;
    struct s_141dc7aa0_36 *v27;
    struct s_141dc7aa0_37 *v29;
    struct s_141dc7aa0_38 *v30;
    uint32_t local_210;
    uint32_t local_20c;
    uint8_t local_208[48];
    uint8_t local_1d8[89];
    uint128_t local_178;
    uint8_t local_168[16];
    uint8_t local_158[272];

    *(ptr_u *)&local_208[24] = a2;
    v1 = a4->f0xd0_32;
    *(ptr_u *)&local_208[32] = a1;
    v2 = a5;
    v3 = a6;
    local_20c = a3;
    *(ptr_u *)&local_208[16] = a4;
    *(v256_u *)local_1d8 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1d8[32] = a3;
    v4 = (float)(int32_t)a4->f0xf4_32;
    local_210 = v1;
    *(float_u *)&local_1d8[36] = v4;
    *(uint8_t *)&local_1d8[40] = v1 != 0;
    *(uint32_u *)&local_1d8[44] = v2;
    *(uint32_u *)&local_1d8[48] = v1;
    *(uint32_u *)&local_1d8[84] = a4->f0xd4_32;
    *(uint128_t *)&local_1d8[64] = *(uint128_t *)(((char *)((void *)a4)) + 256);
    *(uint32_u *)&local_1d8[80] = a4->f0x110_32;
    *(uint8_t *)&local_1d8[88] = v3;
    *(uint128_t *)local_208 = 0;
    v5 = a4->f0x4_32;
    if (v5 != 0) {
        v6 = (uint64_t)v5 << 3;
        v7 = *(ptr_u *)(*(uint64_u *)&local_208[16] + 8);
        *(ptr_u *)&local_208[40] = v7;
        v8 = 0;
        v9 = 0;
        v10 = 0;
        v11 = NULL;
        v12 = NULL;
        do {
            v13 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v7)) + v8)));
            if (v13 == NULL) goto continue_b11;
            if ((uint32_t)v9 != v10) {
                v14 = v10;
            } else {
                v15 = (v10 < 2 ? 1 : v10 >> 1) + v10;
                v12 = (void *)sub_144d9c140(4, (uint64_t)v15 << 2);
                if (v10 != 0) {
                    memcpy(v12, v11, (uint64_t)v10 << 2);
                }
                if (v11 != NULL) {
                    sub_144d9c130(((uint64_t)(v11)));
                }
                v7 = *(ptr_u *)&local_208[40];
                *(ptr_u *)&local_208[8] = v12;
                *(uint32_u *)local_208 = v15;
                v14 = v15;
            }
            v16 = v9 + 1;
            *(uint32_u *)&local_208[4] = v16;
            *(uint32_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v9 << 2)) = v13->f0x8_32;
            v9 = v16;
            v10 = v14;
            v11 = v12;
        continue_b11:
            v8 = v8 + 8;
        } while (v6 != v8);
    }
    v17 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_208[24]));
    v18 = v17 == NULL;
    if (!v18) {
        sub_1402a6520(v17, ((struct s_14007c4d0_32 *)(&local_1d8[16])), 2);
    }
    v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_208[32]));
    sub_1402a6520(v19, ((struct s_14007c4d0_32 *)(local_1d8)), 2);
    v20 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    ((struct class_146328650 *)((struct class_146328650 *)local_158))->ctor(local_1d8, ((struct s_1400095e0_32 *)(local_208)));
    v20->vt->vf1(v20, local_158, 0);
    *(uint32_u *)&local_158[260] = 0;
    v21 = *(uint64_u *)&local_158[264];
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    *(uint32_u *)&local_158[256] = 0;
    *(uint64_u *)&local_158[264] = 0;
    ((struct class_146209880 *)((struct class_146209880 *)local_158))->dtor();
    v22 = *(uint64_u *)&local_208[8];
    v23 = local_20c;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    if (!v18) {
        if ((uint8_t)sub_144da28f0(v17->f0x9c_32) != 0) {
            local_178 = *(uint128_t *)(((char *)((void *)v19)) + 112);
            sub_144dc3790(&local_178, local_168);
            if (((v23 != 0x11ca4541) & (uint8_t)sub_1402eb290(((struct s_1402eb290_0 *)(*(uint64_u *)&local_208[16])), local_168)) == 1) {
                if ((uint8_t)sub_1402eb220(v23, 0, 0) == 0) {
                    if ((uint8_t)sub_1402eb220(v23, 4, 0) == 0) goto L_b27;
                }
                if (sub_144dd7510(v17->f0x9c_32) == (uint64_t)v19) {
                    sub_142638140(v23, local_210);
                }
                if ((void *)v19 == v17) {
                    sub_142638100(v23, local_210);
                }
            }
        }
    }
L_b27:
    v24 = v19->f0x30_32;
    if (((uint32_t)28 >> (v24 & 0x1f)) & 1) {
        v25 = ((uint64_t)(sub_144fc04a0(v19->f0x9c_32)));
        if (v25 != 0) {
            sub_145ddff90(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 200))), v25);
            v26 = v19->f0x30_8;
        } else {
            v26 = v24;
        }
    } else {
        v26 = v24;
    }
    if (v26 != 3) {
        return;
    }
    v27 = (struct s_141dc7aa0_36 *)sub_144f68b80(v19->f0x9c_32);
    if (v27 == NULL) {
        return;
    }
    v28 = *(uint32_u *)sub_140081740(v27, v23);
    v29 = (struct s_141dc7aa0_37 *)sub_140e4f370(v28, 1);
    if (v29 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v29, 17))(v29)   != 0) {
            v30 = (struct s_141dc7aa0_38 *)sub_141140040(local_210);
            if (v30 != NULL) {
                v31 = sub_1409b1520(v30->f0x4_32);
                sub_14595d3a0(((struct class_146399310 *)(v29)), (uint32_t)v31);
            }
        }
    }
    if ((uint8_t)sub_144da28f0(v19->f0x9c_32) == 0) {
        return;
    }
    sub_140019da0(v27->f0xcc00_32, local_158);
    if (*(uint32_u *)local_158 != v23) {
        return;
    }
    if ((int32_t)v27->f0x5f2c_32 < 1) {
        sub_1456e3e40(0xffffffff);
    }
    if ((uint8_t)sub_1409b1540() != 0) {
        sub_145b97b90(local_210);
    }
    return;
}
