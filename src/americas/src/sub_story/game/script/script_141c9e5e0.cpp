#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141c9e5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002c9d0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402af090.h"
#include "americas/src/sub_story/game/peds/peds_141922710.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_1458f69f0.h"

int32_t class_1465210e0::vf5()
{
    struct class_1465210e0 *self = this;
    void *v1, *v4, *v6, *v13, *v15, *v22, *v25, *v29, *v31, *v39;
    uint32_t v2, v3, v12, v14, v16, v17, v18, v19, v20, v21, v23, v30, v34, v35, v36, v38;
    uint16_t v5;
    uint64_t v7, v8, v9, v10, v11, v24, v26, v32, v40, v41, v42;
    struct s_141c9e5e0_33 *v27, *v28;
    struct s_141c9e5e0_32 *v33;
    int32_t v37;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[256];

    v1 = ((char *)((void *)self)) + 40;
    local_160 = (uint64_t)v1;
    sub_1458f69f0(((struct s_1400f1680_0 *)(v1)));
    v2 = self->f0xfc_32;
    if (self->f0xf4_32 / v2 * (self->f0xf0_32 / v2) != 0) {
        local_158 = (uint64_t)&self->f0x78_64;
        v3 = 0;
        v4 = ((char *)((void *)self)) + 120;
        do {
            *(v256_u *)&local_148[224] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[192] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[160] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[128] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_148 = v256(0, 0, 0, 0);
            v5 = self->f0x60_16;
            if (v5 != 0) {
                v6 = (void *)self->f0x58_64;
                v7 = (uint32_t)v5 << 2;
                v8 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)(v6)) + v8) == v3) {
                        v9 = (uint64_t)"-fix";
                        v4 = (void *)local_158;
                        break;
                    }
                    v8 = v8 + 4;
                    if (v7 == v8) {
                        v9 = (uint64_t)&g_14678d1bb;
                        v4 = (void *)local_158;
                        break;
                    }
                }
            } else {
                v9 = (uint64_t)&g_14678d1bb;
            }
            v10 = self->f0x78_64;
            sub_144e4cc20(local_148, ((void *)("%s%d%s")), (int8_t)self->f0x87_8 < 0 ? (uint64_t)v4 : (v10 == 0 ? (uint64_t)&g_14678d1bb : v10), v3, v9);
            ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(2, local_148,   &v11);
            v12 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((v11 % *(uint32_u *)&g_14ab42f20) << 2));
            if (v12 == -1) goto continue_b7;
            v13 = *(ptr_u *)&g_14ab42f08;
            v14 = v12;
            do {
                v15 = ((char *)(v13)) + ((uint64_t)v14 << 4);
                if (*(uint64_u *)v15 != v11) goto continue_141c9e716;
                v16 = *(uint32_u *)(((char *)(v15)) + 8);
                if (v16 == -1) break;
                v17 = v16 & 0x3fffff;
                if (v17 == 0x3fffff) break;
                v18 = *(uint32_u *)&g_14ab42e94;
                v19 = self->f0x30_32;
                if (v19 == 0) {
                    sub_141922710(((struct s_1400f1680_0 *)(local_160)));
                    v20 = self->f0x30_32;
                } else {
                    v20 = v19;
                }
                v21 = self->f0x38_32 + 1;
                self->f0x38_32 = v21;
                if (v21 != v20 || self->f0x3f_8 == 0) {
                    v22 = *(ptr_u *)local_160;
                } else {
                    v23 = (uint32_t)sub_1400f6200(v20);
                    v24 = (uint64_t)v23 << 3;
                    local_150 = v24;
                    v22 = (void *)sub_144f97130((int32_t)v23 < 0 ? 0xffffffffffffffff : v24);
                    memset(v22, 0, local_150);
                    v25 = *(ptr_u *)local_160;
                    if (v20 != 0) {
                        v26 = 0;
                        do {
                            v27 = ((struct s_141c9e5e0_33 *)(*(ptr_u *)(((char *)(v25)) + (v26 << 3))));
                            while (v27 != NULL) {
                                v28 = (struct s_141c9e5e0_33 *)v27->f0x8_64;
                                v29 = ((char *)(v22)) + ((uint64_t)(v27->f0x0_32 % v23) << 3);
                                v27->f0x8_64 = *(uint64_u *)v29;
                                *(ptr_u *)v29 = v27;
                                v27 = v28;
                            }
                            v26 = v26 + 1;
                        } while (v26 != v20);
                    }
                    self->f0x30_32 = v23;
                    if (v25 == NULL) {
                        v30 = v23;
                    } else {
                        sub_144d9c130(((uint64_t)(v25)));
                        v30 = self->f0x30_32;
                    }
                    *(ptr_u *)local_160 = v22;
                    v20 = v30;
                }
                v31 = ((char *)(v22)) + ((uint64_t)(v3 % v20) << 3);
                v32 = *(uint64_u *)v31;
                v33 = (struct s_141c9e5e0_32 *)sub_144f97130(16);
                if (v33 != NULL) {
                    v33->f0x0_32 = v3;
                    v33->f0x4_32 = ((v18 & 0x3f) << 22) | v17;
                    v33->f0x8_64 = v32;
                }
                v4 = (void *)local_158;
                *(ptr_u *)v31 = v33;
                break;
            continue_141c9e716:
                v34 = *(uint32_u *)(((char *)(v15)) + 12);
                v14 = v34;
            } while (v14 != -1);
        continue_b7:
            v35 = self->f0xfc_32;
            v36 = v3 + 1;
            v3 = v36;
        } while (v3 < self->f0xf4_32 / v35 * (self->f0xf0_32 / v35));
    }
    v37 = self->f0x30_32;
    if (v37 < 1) {
        v38 = 0;
    } else {
        v39 = *(ptr_u *)local_160;
        v40 = 0;
        do {
            v41 = *(uint64_u *)(((char *)(v39)) + (v40 << 3));
            if (v41 != 0) {
                v38 = v40;
                goto L_b33;
            }
            v40 = v40 + 1;
        } while ((uint32_t)v37 != v40);
        v38 = v37;
    }
    v41 = 0;
L_b33:
    v42 = local_160;
    self->f0x40_32 = v38;
    self->f0x48_64 = v41;
    self->f0x50_64 = v42;
    return v38;
}
