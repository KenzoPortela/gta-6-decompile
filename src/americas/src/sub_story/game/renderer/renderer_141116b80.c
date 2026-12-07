#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141116b80.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/audio/audio_140094360.h"
#include "americas/src/sub_story/game/vfx/vfx_14041cd20.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f66a80.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"

void sub_141116b80(struct s_141116b90_1 *a1)
{
    sub_141116b90(*(uint64_u *)&g_148d7aad0, a1); return;
}

void sub_141116b90(struct s_141116b90_0 *a1, struct s_141116b90_1 *a2)
{
    uint16_t v1, v5, v9, v12;
    uint64_t v2, v3, v4, v6, v7, v8, v10, v11, v13, v15, v18, v20, v27;
    struct s_141116b90_34 *v14;
    struct s_141116b90_35 *v16, *v17;
    void *v19, *v21, *v22, *v23, *v24, *v25, *v26, *v28, *v30;
    struct s_14248ca90_1 *v29;
    uint32_t local_14c;
    uint8_t local_148[264];

    v1 = a1->f0x98_16;
    if (v1 != 0) {
        v2 = (uint32_t)v1 >> 2;
        v3 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d7aac8 + 8) + 40);
        v4 = (uint64_t)a2 + (v2 << 3) + 64;
        if (*(uint64_u *)v4 != v3) {
            *(uint64_u *)v4 = v3;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v1 & 3));
            sub_144d9dcb0(a2, v1, 0);
            *(uint16_u *)((void *)a2 + (v2 << 1) + 0x6200) = 0;
        }
    }
    v5 = a1->f0xaa_16;
    if (v5 != 0) {
        v6 = a1->f0x48_64;
        v7 = (uint32_t)v5 >> 2;
        v8 = (uint64_t)a2 + (v7 << 3) + 64;
        if (*(uint64_u *)v8 != v6) {
            *(uint64_u *)v8 = v6;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v5 & 3));
            sub_144d9dcb0(a2, v5, 0);
            *(uint16_u *)((void *)a2 + (v7 << 1) + 0x6200) = 0;
        }
    }
    v9 = a1->f0xa4_16;
    if (v9 != 0) {
        v10 = (uint32_t)v9 >> 2;
        sub_144d9dcb0(a2, v9, sub_144e51990(a2, v9, &g_1484d5f80, (uint64_t)*(uint32_u *)&g_1484db700 << 6, 16, 0));
        *(uint16_u *)((void *)a2 + (v10 << 1) + 0x6200) = 0;
    }
    v11 = 0;
    do {
        sub_144e4cc20(local_148, "Compute Shadow Reveal: %s Tiles", *(uint64_u *)(g_1463dd5c0 + (v11 << 3)));
        local_14c = (*(uint32_u *)&g_1484db700 << 5) + (uint32_t)v11;
        v12 = a1->f0xa0_16;
        if (v12 != 0) {
            v13 = (uint32_t)v12 >> 2;
            sub_144da8e20(a2, v12, sub_144e3d460(a2, v12, &local_14c, 4));
            *(uint16_u *)((void *)a2 + (v13 << 1) + 0x70c0) = 0;
        }
        v14 = (struct s_141116b90_34 *)a1->f0x8_64;
        v15 = v11 * 24 + v14->f0xc70_64 + (uint64_t)((*(uint32_u *)(v14->f0xc68_64 + ((uint64_t)a1->f0x85_8 << 2)) >> 15) & 0x1ff) * 24;
        a2->f0x12298_64 = v15;
        v16 = *(ptr_u *)(v14->f0xc60_64 + ((uint64_t)*(uint8_t *)(v15 + 5) << 3));
        v17 = (struct s_141116b90_35 *)a2->f0x10_64;
        if (v17 != v16) {
            if (v16 == NULL || v17 == NULL) {
                v18 = 0x700002f0ff;
            } else {
                v19 = (void *)v17->f0xe8_64;
                if (v19 == NULL) {
                    v20 = 4113;
                } else {
                    v21 = (void *)v16->f0xe8_64;
                    if (v21 == NULL) {
                        v20 = 4113;
                    } else if (*(uint64_u *)v19 != *(uint64_u *)v21) {
                        v20 = 4113;
                    } else if (v16->f0x108_8 != v17->f0x108_8) {
                        v20 = 4113;
                    } else {
                        v20 = 0;
                    }
                }
                v22 = (void *)v17->f0xf0_64;
                if (v22 == NULL) {
                    v20 = v20 | 0x2022;
                } else {
                    v23 = (void *)v16->f0xf0_64;
                    if (v23 == NULL) {
                        v20 = v20 | 0x2022;
                    } else if (*(uint64_u *)v22 != *(uint64_u *)v23) {
                        v20 = v20 | 0x2022;
                    } else if (v16->f0x109_8 != v17->f0x109_8) {
                        v20 = v20 | 0x2022;
                    }
                }
                v24 = (void *)v17->f0xf8_64;
                if (v24 == NULL) {
                    v20 = v20 | 0x4044;
                } else {
                    v25 = (void *)v16->f0xf8_64;
                    if (v25 == NULL) {
                        v20 = v20 | 0x4044;
                    } else if (*(uint64_u *)v24 != *(uint64_u *)v25) {
                        v20 = v20 | 0x4044;
                    } else if (v16->f0x10a_8 != v17->f0x10a_8) {
                        v20 = v20 | 0x4044;
                    }
                }
                v26 = (void *)v17->f0x100_64;
                if (v26 == NULL) {
                    v27 = v20 | 0x8088;
                    v18 = v27 | 0x20000;
                } else {
                    v28 = (void *)v16->f0x100_64;
                    if (v28 == NULL) {
                        v20 = v20 | 0x8088;
                    } else if (*(uint64_u *)v26 != *(uint64_u *)v28) {
                        v20 = v20 | 0x8088;
                    } else if (v16->f0x10b_8 != v17->f0x10b_8) {
                        v20 = v20 | 0x8088;
                    }
                    v18 = v20 | 0x20000;
                }
            }
            a2->f0x10_64 = (uint64_t)v16;
            a2->f0x20_64 = a2->f0x20_64 | v18;
        }
        v29 = (struct s_14248ca90_1 *)a1->f0x10_64;
        a2->f0x121a4_8 = 1;
        sub_14248ca90(a2, v29, (uint32_t)v11 << 5);
        if ((*(uint32_u *)a2->f0x12198_64 & 0xc000000) != 0) goto continue_b39;
        if ((uint8_t)sub_144e88f60(a2) == 0) goto continue_b39;
        v30 = (void *)a2->f0x12198_64;
        while ((*(uint32_u *)v30 & 0xe000000) != 0x2000000) {
            sub_140037a50(v30, 0, 1);
        }
        sub_140056cb0(a2, __noarg, __noarg);
    continue_b39:
        v11 = v11 + 1;
    } while (v11 != 18);
    return;
}
