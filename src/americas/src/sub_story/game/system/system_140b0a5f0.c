#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b0a5f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/scene/scene_14095c500.h"
#include "americas/src/sub_story/game/task/ai_142366140.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_140b0a5f0(void *a1, uint32_t a2)
{
    return sub_140b0a600(a1, a2);
}

int32_t sub_140b0a600(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v2, v5, v6, v8, v9, v10, v11, v13, v14, v17, v18, v19, v20, v23, v24, v28, v29, v31,
        v33, v35;
    bool v3, v32, v37, v41;
    struct s_140b0a600_32 *v4;
    void *v7, *v15, *v22, *v26, *v27;
    uint128_t v12, v16;
    uint64_t v21, v25, v30;
    int64_t v34, v36, v38, v39, v40;
    uint64_t local_40;

    if (a2 != 0x1ffff) {
        v1 = *(uint32_u *)&g_14751ad38;
        for (;;) {
        continue_b3:
            if ((v1 & 0x1ff0000) == 0) {
                v2 = atomic_cas32((uint64_t)&g_14751ad38, v1, v1 + 1);
                v3 = v1 == v2;
                if (v1 != v2) {
                    v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                    continue;
                }
                v4 = (struct s_140b0a600_32 *)sub_142367fd0(a1);
                if (v4 == NULL) {
                    v5 = 0;
                    sub_140323580(&g_14751ad38);
                    return v5;
                }
                v6 = v4->f0xa28_32;
                if (v6 == 0) {
                    v5 = 0;
                    sub_140323580(&g_14751ad38);
                    return v5;
                }
                v7 = (void *)v4->f0xa30_64;
                v8 = v6 - 1;
                v9 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
                v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
                v11 = (v10 >> 16) ^ v10;
                v12 = (uint8_t)v11 & 0x7f;
                v13 = v11 >> 7;
                for (;;) {
                    v14 = v13 & v8;
                    v15 = v7 + (uint64_t)v14 * 144;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v17 != 0) {
                        v18 = (uint16_t)v17;
                        for (;;) {
                            v19 = ctz32(v18);
                            if (*(uint32_u *)(v15 + ((uint64_t)v19 << 3) + 16) == a2) {
                                v20 = (v14 << 4) | v19;
                                if (v20 == -1) {
                                    v5 = 0;
                                    sub_140323580(&g_14751ad38);
                                    return v5;
                                }
                                v21 = v19 & 0xf;
                                v22 = v7 + (uint64_t)(v20 >> 4) * 144;
                                sub_140004b40(&g_14abcdcf8);
                                v23 = *(uint32_u *)(v22 + (v21 << 3) + 20);
                                v24 = v23 & 0x3fffff;
                                if (v24 > 31) {
                                    v5 = 0;
                                    sub_144d9dab0(&g_14abcdcf8);
                                    sub_140323580(&g_14751ad38);
                                    return v5;
                                }
                                v25 = (uint64_t)v4 + 1312;
                                v26 = (void *)(v25 + (uint64_t)v24 * 40);
                                v27 = v26 + 12;
                                v28 = *(uint32_u *)v27;
                                if (v28 == -1) {
                                    v5 = (v25 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(v26 + 8) == v23);
                                } else {
                                    if (v28 == 0) {
                                        v5 = 0;
                                        sub_144d9dab0(&g_14abcdcf8);
                                        sub_140323580(&g_14751ad38);
                                        return v5;
                                    }
                                    if (v28 <= *(uint32_u *)&g_14abbef40) {
                                        *(uint32_u *)v27 = 0;
                                        *(uint64_u *)v26 = 0;
                                        v5 = 0;
                                        sub_144d9dab0(&g_14abcdcf8);
                                        sub_140323580(&g_14751ad38);
                                        return v5;
                                    }
                                    v5 = (v25 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(v26 + 8) == v23);
                                }
                                sub_144d9dab0(&g_14abcdcf8);
                                sub_140323580(&g_14751ad38);
                                return v5;
                            }
                            v29 = (v18 - 1) & v18;
                            if (v29 == 0) break;
                            v18 = v29;
                        }
                    }
                    if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                    v13 = v14 + 1;
                }
                v5 = 0;
                sub_140323580(&g_14751ad38);
                return v5;
            }
            v30 = v1;
            v31 = atomic_cas32((uint64_t)&g_14751ad38, v1, v1 + 256);
            v32 = v1 == v31;
            if (v1 != v31) {
                v1 = v32 ? v30 : (uint64_t)v31;
                continue;
            }
            v33 = ((uint32_t)*(uint64_u *)&g_14751ad40 >> 7) & 0xffffff;
            v34 = *(uint64_u *)&g_14751ad40;
            v35 = v33;
            while (v35 != 0) {
                if (v34 < 4294967296) {
                    pause();
                    v34 = *(uint64_u *)&g_14751ad40;
                } else {
                    v36 = atomic_cas64((uint64_t)&g_14751ad40, (uint64_t)v34, (uint64_t)(v34 + -4294967296));
                    v37 = v34 == v36;
                    v38 = v37 ? v34 : v36;
                    if (v34 == v38) {
                        v1 = v30;
                        goto continue_b3;
                    }
                    v34 = v38;
                }
                v35 = v35 - 1;
            }
            v39 = *(uint64_u *)&g_14751ad40;
            do {
                local_40 = v39;
                for (; v39 <= 4294967295; v39 = local_40) {
                    if ((uint8_t)sub_140006180(&g_14751ad40, 1, &local_40) != 0) {
                        v1 = v30;
                        goto continue_b3;
                    }
                }
                v40 = atomic_cas64((uint64_t)&g_14751ad40, (uint64_t)v39, (uint64_t)(v39 + -4294967296));
                v41 = v39 == v40;
                v39 = v41 ? v39 : v40;
            } while (local_40 != (uint64_t)v39);
            v1 = v30;
        }
    }
    return 0;
}
