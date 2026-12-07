#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143791b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140057660.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1dd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369690.h"
#include "americas/src/sub_story/game/animation/animation_14067fcb0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/task/ai_142e89cc0.h"
#include "americas/src/sub_story/game/audio/audio_1433ec150.h"
#include "americas/src/sub_story/game/network/network_143791ac0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/network/network_1452d3dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145791120.h"
#include "americas/src/sub_story/game/stats/stats_1457d2110.h"

int32_t class_14650db70::vf5(struct s_140086830_43 *a2)
{
    uint64_t rbx;
    void *v1, *v14, *v17, *v22, *v24, *v29, *v33;
    struct s_143791b30_32 *v2;
    struct s_143791b30_33 *v3;
    uint32_t v4, v8, v11, v12;
    uint8_t v5, v7, v15, v20, v25, v26, v30;
    struct s_143791b30_36 *v6;
    uint64_t v9, v18, v19, v21, v31, v34, v35;
    struct s_143791b30_37 *v10;
    uint16_t v13, v16, v23, v28, v32;
    struct s_143791b30_34 *v27;
    uint8_t local_4a;
    uint8_t local_49[9];

    v1 = (void *)a2->f0x0_64;
    v2 = ((struct s_142e8a810_0 *)(*(ptr_u *)v1));
    v3 = (struct s_143791b30_33 *)sub_140a22d30(((struct s_1406d3150_0 *)(v2)), a2->f0x8_8);
    v4 = (rbx & 0xffffffffffffff00) | 2;
    if (v3 == NULL) {
        return v4;
    }
    if (this->f0x10_8 == 1) {
        if (sub_144f3e9a0(v3->f0x9c_32, 0, 0xffffffff) == 0) {
            return v4;
        }
    }
    if (this->f0x11_8 != 1) {
        if ((int32_t)v2->f0x67c_32 <= 0) {
            return v4;
        }
        v5 = *(uint8_t *)(((char *)(sub_14073b020(v1))) + 8);
        v6 = (struct s_143791b30_36 *)sub_1457d2110(((struct s_140036d30_32 *)(((char *)((void *)v2)) + 1600)), v5);
        if (v6 == NULL) {
            return v4;
        }
        v7 = v6->f0x0_8;
        if (v7 == 255) {
            return v4;
        }
        v8 = v6->f0x4_32;
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 == 0x1ffff) {
            return v4;
        }
        v10 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v10 == NULL) {
            return v4;
        }
        v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
        if (((v11 >> 17) & 0x3ff) != v8 >> 22) {
            return v4;
        }
        v12 = v10->f0x30_32;
        if ((v11 & v12) != v12 || v10->f0x0_64 == 0) {
            return v4;
        }
        v13 = this->f0x20_16;
        if (v13 == 0) {
            return v4;
        }
        v14 = (void *)this->f0x18_64;
        v15 = this->f0x12_8;
        v16 = this->f0x30_16;
        v17 = (void *)this->f0x28_64;
        *(ptr_u *)&local_49[1] = v6;
        v18 = v13 + (uint64_t)v14;
        do {
            if (*(uint8_t *)v14 != v7) goto continue_b40;
            if ((v15 & 1) != 0) {
                v19 = sub_143791db0(v3->f0x9c_32, v7);
                v6 = ((struct s_140057660_1 *)(*(ptr_u *)&local_49[1]));
                if ((uint8_t)v19 != 0) goto continue_b40;
            }
            if (v16 == 0) {
                return (rbx & 0xffffffffffffff00) | 1;
            }
            v20 = v6->f0x1_8;
            v21 = 0;
            do {
                if (*(uint8_t *)(((char *)(v17)) + v21) == v20) {
                    return (rbx & 0xffffffffffffff00) | 1;
                }
                v21 = v21 + 1;
            } while (v16 != v21);
        continue_b40:
            v14 = ((char *)(v14)) + 1;
        } while ((uint64_t)v14 != v18);
    } else {
        v22 = (void *)sub_144f12500(v3->f0x9c_32);
        if (v22 == NULL) {
            return v4;
        }
        v23 = this->f0x20_16;
        if (v23 == 0) {
            return v4;
        }
        v24 = (void *)this->f0x18_64;
        *(ptr_u *)&local_49[1] = ((char *)(v24)) + v23;
        do {
            v25 = *(uint8_t *)v24;
            sub_1452d3dc0(v22, v25, local_49, &local_4a);
            sub_145791120(v3->f0x9c_32, v25, &local_4a);
            v26 = *(uint8_t *)local_49;
            if (v26 != 4 && v26 != 2) goto continue_143791c6c;
            if (this->f0x12_8 == 1) {
                if ((uint8_t)sub_143791db0(v3->f0x9c_32, v25) != 0) goto continue_143791c6c;
            }
            v27 = (struct s_143791b30_34 *)this->f0x38_64;
            if (v27 != NULL) {
                v28 = v27->f0x20_16;
                if (v28 != 0) {
                    v29 = (void *)v27->f0x18_64;
                    v30 = local_4a;
                    v31 = 0;
                    while (*(uint8_t *)(((char *)(v29)) + v31) != v30) {
                        v31 = v31 + 1;
                        if (v28 == v31) goto continue_143791c6c;
                    }
                }
            }
            v32 = this->f0x30_16;
            if (v32 == 0) {
                return (rbx & 0xffffffffffffff00) | 1;
            }
            v33 = (void *)this->f0x28_64;
            v34 = sub_140369690(v22, v25);
            v35 = 0;
            do {
                if ((uint8_t)v34 == *(uint8_t *)(((char *)(v33)) + v35)) {
                    return (rbx & 0xffffffffffffff00) | 1;
                }
                v35 = v35 + 1;
            } while (v32 != v35);
        continue_143791c6c:
            v24 = ((char *)(v24)) + 1;
        } while ((uint64_t)v24 != *(uint64_u *)&local_49[1]);
    }
    return v4;
}

int8_t sub_143791db0(uint32_t a1, int8_t a2)
{
    struct s_143791db0_32 *v1;
    uint32_t v2, v3, v5, v8, v9, v17, v19, v20;
    struct s_143791db0_33 *v4;
    uint64_t v6, v10, v14, v15, v18;
    struct s_143791db0_35 *v7;
    int32_t v11;
    void *v12;
    struct s_143791db0_36 *v13;
    struct s_143791db0_37 *v16;

    v1 = (struct s_143791db0_32 *)sub_144fbf8e0(a1);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x10_8 & 1) == 0) {
        return 0;
    }
    v2 = ror32((uint32_t)((int32_t)a2 - 3), 1);
    if (v2 > 5) {
        return 0;
    }
    if (!(((uint32_t)45 >> (v2 & 0x1f)) & 1)) {
        return 0;
    }
    v3 = *(uint32_u *)*(uint64_u *)(g_14650f0f8 + ((uint64_t)v2 << 3));
    if (v3 == 0) {
        return 0;
    }
    v4 = (struct s_143791db0_33 *)((void * (*)(FD_ANYARGS))sub_144f3f020)(a1, 248);
    if (v4 == NULL) {
        return 0;
    }
    v5 = *(uint32_u *)(((char *)(sub_140081ac0(((struct s_14156c390_33 *)(v4->f0x30_64)), ((void *)(v4->f0x40_64)), v3))) + 8);
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 == 0x1ffff) {
        return 0;
    }
    v7 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
    if (v7 == NULL) {
        return 0;
    }
    v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
    if (((v8 >> 17) & 0x3ff) != v5 >> 22) {
        return 0;
    }
    v9 = v7->f0x30_32;
    if ((v8 & v9) != v9) {
        return 0;
    }
    v10 = v7->f0x0_64;
    if (v10 == 0) {
        return 0;
    }
    v11 = v1->f0x1c_32;
    if (v11 < 1) {
        return 0;
    }
    v12 = (void *)v1->f0x20_64;
    v13 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
    v14 = v10 + (uint32_t)v6 * v7->f0x8_32;
    v15 = 0;
    do {
        v16 = ((struct s_143791db0_37 *)(*(ptr_u *)(((char *)(v12)) + (v15 << 3))));
        if (v16 == NULL) goto continue_b23;
        if ((uint8_t)sub_1433f03a0((uint16_t)*(uint32_u *)(v16->f0x10_64 + 20), ((void *)(v16->f0xe8_64))) == 0) goto continue_b23;
        v17 = v16->f0xc0_32;
        if (v17 == 0x1ffff) {
            v18 = 0;
        } else {
            v19 = v17 & 0x1ffff;
            v20 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v19 << 2));
            if ((~v20 & v13->f0x30_32) != 0) {
                v18 = 0;
            } else if ((v20 & 0x7fe0000) != (v17 & 0xfffe0000)) {
                v18 = 0;
            } else {
                v18 = v19 * v13->f0x8_32 + v13->f0x0_64;
            }
        }
        if (v18 == v14) {
            return 1;
        }
    continue_b23:
        v15 = v15 + 1;
    } while ((uint64_t)v11 != v15);
    return 0;
}
