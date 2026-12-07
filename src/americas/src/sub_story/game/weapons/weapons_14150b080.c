#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14150b080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/weapons/weapons_1403e35e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049da60.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/network/network_1420a33f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/scene/scene_1450df6c0.h"

void sub_14150b080(void)
{
    if ((uint8_t)sub_1406618e0(*(uint32_u *)(*(uint64_u *)&g_1499aad30 + 0x39a8), 4) == 0) {
        return;
    }
    sub_14150b0c0(80, 1); return;
}

void sub_14150b0c0(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v17, v18, v19, v20, v21, v22,
        v23, v25, v26, v31, v32, v33, v34, v36, v42;
    struct s_14150b0c0_35 *v13;
    void *v16, *v27, *v28, *v37, *v40;
    struct s_14150b0c0_32 *v24;
    struct s_14150b0c0_33 *v29;
    struct s_14150b0c0_34 *v30;
    uint64_t v35, v38, v39, v41;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_14926a998;
    v2 = *(uint32_u *)&g_14926a99c;
    v3 = *(uint32_u *)&g_14926a988;
    if (a1 == -1) {
        v4 = v1 - v2;
        v5 = v4;
        v6 = v4 + (v1 < v2 ? v3 : 0);
    } else {
        v5 = v1 - v2;
        v6 = a1;
    }
    v7 = (v1 < v2 ? v3 : 0) + v5;
    if (v7 == 0) {
        return;
    }
    if (a2 == 0) {
        v8 = 0;
        v9 = v7;
        do {
            v10 = *(uint32_u *)&g_14926a988;
            v11 = *(uint32_u *)&g_14926a99c;
            v12 = *(uint32_u *)(*(uint64_u *)&g_14926a990 + ((uint64_t)(v11 - (v11 < v10 ? 0 : v10)) << 2));
            if (v12 != 0x1ffff) {
                v13 = *(ptr_u *)&g_14abbe2e8;
                v14 = v12 & 0x1ffff;
                v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
                if ((~v15 & v13->f0x30_32) == 0) {
                    if ((v15 & 0x7fe0000) == (v12 & 0xfffe0000)) {
                        v16 = (void *)v13->f0x0_64;
                        if (v16 != NULL) {
                            sub_1450df6c0(v16 + v14 * v13->f0x8_32, 0);
                            v17 = v8 + 1;
                            sub_142bf9c60(0);
                            if (v17 < v6) {
                                v8 = v17;
                                goto continue_b40;
                            }
                            break;
                        }
                    }
                }
            }
            sub_142bf9c60(0);
        continue_b40:
            v9 = v9 - 1;
        } while (v9 != 0);
    } else {
        v18 = 0;
        v19 = v7;
        v20 = 0;
        do {
            v21 = *(uint32_u *)&g_14926a988;
            v22 = *(uint32_u *)&g_14926a99c + v18;
            v23 = *(uint32_u *)(*(uint64_u *)&g_14926a990 + ((uint64_t)(v22 - (v22 < v21 ? 0 : v21)) << 2));
            if (v23 != 0x1ffff) {
                v24 = *(ptr_u *)&g_14abbe2e8;
                v25 = v23 & 0x1ffff;
                v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
                if ((~v26 & v24->f0x30_32) == 0) {
                    if ((v26 & 0x7fe0000) == (v23 & 0xfffe0000)) {
                        v27 = (void *)v24->f0x0_64;
                        if (v27 != NULL) {
                            v28 = v27 + v25 * v24->f0x8_32;
                            v29 = (struct s_14150b0c0_33 *)sub_1450449c0(*(uint32_u *)(v28 + 156));
                            if (v29 != NULL && (v29->f0x10_8 & 1) == 0) {
                                v18 = v18 + 1;
                                goto continue_b14;
                            }
                            if ((uint8_t)sub_1420a33f0(*(uint64_u *)&g_1499aad30, v28, 0xffffffff) == 0) {
                                return;
                            }
                            sub_1403e35e0(v28);
                            v30 = *(ptr_u *)&g_14abbe2e8;
                            v31 = *(uint32_u *)&g_147c1cc94;
                            v32 = (uint32_t)(((uint64_t)v28 - v30->f0x0_64) / v30->f0x8_32) & 0x1ffff;
                            v33 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v32 << 2)) & 0xfffe0000;
                            if (v31 == *(uint32_u *)&g_147c1cc90) {
                                local_58 = v32;
                                v34 = (v31 < 2 ? 1 : v31 >> 1) + v31;
                                local_48 = v34;
                                v35 = sub_144d9c140(4, (uint64_t)v34 << 2);
                                v36 = *(uint32_u *)&g_147c1cc94;
                                v37 = *(ptr_u *)&g_147c1cc98;
                                if (v36 != 0) {
                                    v38 = (uint64_t)v36 << 2;
                                    v39 = 0;
                                    do {
                                        v40 = (void *)(v35 + v39);
                                        if (v40 != NULL) {
                                            *(uint32_u *)v40 = *(uint32_u *)(v37 + v39);
                                        }
                                        v39 = v39 + 4;
                                    } while (v38 != v39);
                                }
                                if (v37 != NULL) {
                                    local_50 = v35;
                                    sub_144d9c130(v37);
                                    v41 = *(uint32_u *)&g_147c1cc94;
                                } else {
                                    v41 = v36;
                                }
                                *(uint64_u *)&g_147c1cc98 = v35;
                                *(uint32_u *)&g_147c1cc90 = v34;
                            } else {
                                v41 = v31;
                                v35 = *(uint64_u *)&g_147c1cc98;
                            }
                            *(uint32_u *)&g_147c1cc94 = v41 + 1;
                            if (v35 != 0) {
                                *(uint32_u *)(v35 + ((uint64_t)(uint32_t)v41 << 2)) = v33 | v32;
                            }
                            v42 = v20 + 1;
                            sub_142bf9c60(v18);
                            if (v42 < v6) {
                                v20 = v42;
                                goto continue_b14;
                            }
                            return;
                        }
                    }
                }
            }
            sub_142bf9c60(v18);
        continue_b14:
            v19 = v19 - 1;
        } while (v19 != 0);
    }
    return;
}
