#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bd09b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/peds/peds_14053dce0.h"
#include "americas/src/sub_story/game/animation/AnimSceneStore.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/weapons/weapons_145b25190.h"
#include "americas/src/sub_story/game/animation/animation_145ec3620.h"

int32_t sub_142bd09b0(void *a1)
{
    uint64_t v1, v9, v11, v18, v19, v25, v32, v36;
    struct s_142bd09b0_32 *v2;
    int32_t v3, v8;
    void *v4, *v12, *v16, *v22, *v29;
    int64_t v5, v28, v30;
    uint32_t v6, v7, v10, v15, v17, v23, v31, v33, v37;
    struct s_142bd09b0_35 *v13, *v14;
    struct s_142bd09b0_36 *v20, *v21;
    struct s_142bd09b0_37 *v24;
    v256_t v26, v27;
    struct s_142bd09b0_33 *v34, *v35;
    struct s_142bd09b0_34 *v38;
    uint8_t local_79;
    uint8_t local_78[24];
    uint8_t local_58[24];

    sub_145b251f0(local_58);
    *(uint8_t *)&local_78[23] = 0;
    *(uint128_t *)local_78 = 0;
    *(uint32_u *)&local_78[16] = 0;
    v1 = sub_145b25190(a1, local_78);
    v2 = (struct s_142bd09b0_32 *)(uint64_t)(uint32_t)v1;
    if ((uint8_t)v1 != 0) {
        local_79 = v1;
        sub_140004b40(&g_147be0008);
        v3 = *(uint32_u *)&local_78[8];
        if (v3 >= 1) {
            v4 = *(ptr_u *)local_78;
            v5 = 0;
            do {
                v2 = *(ptr_u *)(v4 + (v5 << 3));
                if (v2 == NULL) goto continue_142bd0a22;
                for (;;) {
                    v6 = *(uint32_u *)&g_147be0030;
                    if (v6 != 0) {
                        v7 = v6;
                    } else {
                        v8 = (uint32_t)sub_1400f6200(10);
                        *(uint32_u *)&g_147be0030 = v8;
                        *(uint64_u *)&g_147be0028 = sub_144f97130(v8 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v8 << 3);
                        if (v8 != 0) {
                            v9 = 0;
                            do {
                                *(uint64_u *)(*(uint64_u *)&g_147be0028 + (v9 << 3)) = 0;
                                v9 = v9 + 1;
                            } while ((uint32_t)v8 != v9);
                        }
                        *(uint8_t *)&g_147be003f = 1;
                        v7 = v8;
                    }
                    v10 = v2->f0x0_32;
                    v11 = v10 % v7;
                    v12 = *(ptr_u *)&g_147be0028;
                    v13 = *(ptr_u *)(v12 + (v11 << 3));
                    v14 = v13;
                    while (v14 != NULL) {
                        if (v10 == v14->f0x0_32) goto L_b43;
                        v14 = (struct s_142bd09b0_35 *)v14->f0x68_64;
                    }
                    v15 = *(uint32_u *)&g_147be0038 + 1;
                    *(uint32_u *)&g_147be0038 = v15;
                    if (v15 != v7 || *(uint8_t *)&g_147be003f == 0) {
                        v16 = v12;
                    } else {
                        v17 = (uint32_t)sub_1400f6200(v7);
                        v18 = (uint64_t)v17 << 3;
                        v16 = (void *)sub_144f97130((int32_t)v17 < 0 ? 0xffffffffffffffff : v18);
                        memset(v16, 0, v18);
                        v19 = 0;
                        do {
                            v20 = *(ptr_u *)(v12 + (v19 << 3));
                            while (v20 != NULL) {
                                v21 = (struct s_142bd09b0_36 *)v20->f0x68_64;
                                v22 = v16 + ((uint64_t)(v20->f0x0_32 % v17) << 3);
                                v20->f0x68_64 = *(uint64_u *)v22;
                                *(ptr_u *)v22 = v20;
                                v20 = v21;
                            }
                            v19 = v19 + 1;
                        } while (v19 != v7);
                        *(uint32_u *)&g_147be0030 = v17;
                        if (v12 == NULL) {
                            v23 = v17;
                        } else {
                            sub_144d9c130(v12);
                            v23 = *(uint32_u *)&g_147be0030;
                        }
                        *(ptr_u *)&g_147be0028 = v16;
                        v11 = v2->f0x0_32 % v23;
                        v13 = *(ptr_u *)(v16 + (v11 << 3));
                    }
                    v24 = (struct s_142bd09b0_37 *)sub_144f97130(112);
                    if (v24 != NULL) {
                        v24->f0x0_32 = v2->f0x0_32;
                        *(v256_u *)((void *)v24 + 4) = v256(0, 0, 0, 0);
                        *(v256_u *)((void *)v24 + 36) = v256(0, 0, 0, 0);
                        *(v256_u *)((void *)v24 + 68) = v256(0, 0, 0, 0);
                        v24->f0x64_32 = 0;
                        v24->f0x68_64 = (uint64_t)v13;
                    }
                    v25 = v11 << 3;
                    *(ptr_u *)(v16 + v25) = v24;
                    v14 = *(ptr_u *)(*(uint64_u *)&g_147be0028 + v25);
                L_b43:
                    v14->f0x64_32 = v2->f0x64_32;
                    v26 = *(v256_u *)((void *)v2 + 4);
                    v27 = *(v256_u *)((void *)v2 + 36);
                    *(v256_u *)((void *)v14 + 68) = *(v256_u *)((void *)v2 + 68);
                    *(v256_u *)((void *)v14 + 36) = v27;
                    *(v256_u *)((void *)v14 + 4) = v26;
                    v2 = (struct s_142bd09b0_32 *)v2->f0x68_64;
                    if (v2 != NULL) continue;
                    v28 = *(int32_u *)&local_78[8];
                    v29 = *(ptr_u *)local_78;
                    v30 = (int32_t)v5;
                    for (;;) {
                        v5 = v30 + 1;
                        if (v5 >= v28) goto break_b5;
                        v2 = *(ptr_u *)(v29 + (v30 << 3) + 8);
                        if (v2 != NULL) break;
                        v30 = v5;
                    }
                }
            continue_142bd0a22:
                v5 = v5 + 1;
            } while (v3 != v5);
        }
    break_b5:
        sub_144d9dab0(&g_147be0008);
        v2 = (struct s_142bd09b0_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | local_79);
    }
    v31 = *(uint32_u *)&local_78[8];
    if (v31 != 0) {
        v32 = 0;
        v33 = v31;
        do {
            v34 = *(ptr_u *)(*(uint64_u *)local_78 + (v32 << 3));
            if (v34 == NULL) goto continue_b11;
            do {
                v35 = (struct s_142bd09b0_33 *)v34->f0x68_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v34, 112);
                v34 = v35;
            } while (v34 != NULL);
            v33 = *(uint32_u *)&local_78[8];
        continue_b11:
            v32 = v32 + 1;
        } while (v32 < v33);
    }
    v36 = *(uint64_u *)local_78;
    if (v36 != 0) {
        sub_144d9c130(v36);
    }
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    v37 = *(uint32_u *)&g_147be0030;
    if (v37 == 0) {
        return (uint64_t)v2;
    }
    v38 = *(ptr_u *)(*(uint64_u *)&g_147be0028 + ((0xe4df46d5 % (uint64_t)v37) << 3));
    for (; v38 != NULL; v38 = v38->f0x68_64) {
        if (v38->f0x0_32 == 0xe4df46d5) {
            sub_145ec4460((void *)v38 + 4);
            break;
        }
    }
    return (uint64_t)v2;
}
