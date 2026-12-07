#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141e7fe60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/system/system_1416f5f00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf5b40.h"

void sub_141e7fe60(struct s_145bf5c80_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v9, v11, v12, v17, v18, v20, v30, v34, v35, v38, v41, v46, v48, v49,
        v56;
    struct s_141e7fe60_35 *v6;
    void *v7, *v10, *v32, *v36, *v39, *v42, *v51, *v53, *v57, *v58, *v60, *v61;
    uint32_t v8, v15, v19, v21, v22, v23, v24, v26, v27, v29, v31, v33, v37, v40, v44, v50, v52, v54,
        v55, v59;
    bool v13, v25;
    uint16_t v14;
    uint8_t v16, v43;
    struct s_141e7fe60_36 *v28;
    struct s_141e7fe60_40 *v45;
    struct s_141e7fe60_41 *v47;
    uint32_t local_98;
    uint8_t local_94[12];
    uint8_t local_88[24];
    uint8_t local_70[17];
    uint8_t local_58[16];
    uint8_t local_48[8];

    v1 = *(uint64_u *)&g_14abce178;
    *(uint64_u *)local_88 = a2;
    if (((v1 + 0x1fffff >= a2) & (v1 <= a2)) == 1) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)local_88 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)local_88 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint64_u *)local_88;
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232;
    v6 = *(ptr_u *)v5;
    v7 = (void *)v6->f0x1610_64;
    v8 = v6->f0x161c_32;
    v9 = v6->f0x1608_64;
    if ((~v9 & 0xffff00000000) == 0) {
        __trap("bp");
    }
    for (;;) {
        v10 = v7 + (uint16_t)(v9 >> 32) * v8;
        v11 = (uint32_t)(v9 + 1) | ((v9 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)v10 << 32);
        v12 = atomic_cas64((uint64_t)&v6->f0x1608_64, v9, v11);
        v13 = v9 == v12;
        v9 = v13 ? v9 : v12;
        if (v13) break;
        if ((~v9 & 0xffff00000000) == 0) {
            __trap("bp");
        }
    }
    v14 = ((uint32_t)(uint64_t)v10 - v6->f0x1610_32) / v6->f0x161c_32;
    *(uint64_u *)v10 = (v4 & 0xffffffffffffff) + 0x100000000000000;
    v15 = v14;
    v16 = (uint8_t)v14 & 0x1f;
    v17 = v15 >> 5 << 2;
    v18 = v6->f0x1620_64 + v17;
    v19 = atomic_or32(v18, shl32(1, v16));
    v20 = v6->f0x1630_64 + v17;
    v21 = atomic_and32(v20, rol32(0xfffffffe, v16));
    v22 = (uint64_t)v14 + 1;
    v23 = v6->f0x1640_32;
    for (;;) {
        if (v23 > v15) break;
        v24 = atomic_cas32((uint64_t)&v6->f0x1640_32, v23, v22);
        v25 = v23 == v24;
        v26 = v25 ? (uint64_t)v23 : (uint64_t)v24;
        if (v23 != v26) {
            v23 = v26;
        } else {
            break;
        }
    }
    if (v15 == v6->f0x1618_32) {
        __trap("bp");
    }
    v27 = v6->f0x17d0_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v28 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
    if (v28 == NULL) {
        return;
    }
    v29 = *(uint32_u *)(v28->f0x8_64 + 840);
    *(uint32_u *)local_94 = v29;
    if (v29 == 0) {
        return;
    }
    *(ptr_u *)&local_58[8] = local_48;
    *(uint64_u *)local_58 = 1;
    sub_145bf5b40(a1, local_70, local_94, local_58);
    *(uint32_u *)&local_58[4] = 0;
    v30 = *(uint64_u *)&local_58[8];
    if ((uint64_t)local_48 != v30 && v30 != 0) {
        sub_144d9c130(v30);
    }
    v31 = *(uint32_u *)&local_70[12];
    if (*(uint8_t *)&local_70[16] != 1) {
        v32 = *(ptr_u *)local_70;
        v33 = v31 & 0xf;
        v34 = v31 >> 4;
        *(ptr_u *)&local_88[16] = v32;
        v35 = (v33 << 5) + (v34 * 528 + (uint64_t)v32);
        v36 = *(ptr_u *)(v35 + 32);
        v37 = *(uint32_u *)(v35 + 28);
        if (v37 == 0) {
            v38 = 0;
            v39 = v36;
            v40 = v27;
        } else {
            v41 = (uint64_t)v37 << 2;
            v42 = (void *)*(uint64_t __seg_gs *)0x58;
            *(ptr_u *)&local_94[4] = v36 + v41;
            if (*(uint8_t *)(*(uint64_u *)(v42 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                local_98 = v27;
                *(uint64_u *)&local_88[8] = v35 + 24;
                v43 = 0;
                for (;;) {
                    v44 = *(uint32_u *)v36;
                    if (v43 == 0) {
                        sub_1455db994();
                        v45 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v43 = v45->f0x8_8;
                    }
                    if ((int32_t)v44 > -1) goto continue_b34;
                    v46 = *(uint64_u *)v5 + ((v44 & 0xf) << 6);
                    if ((*(uint64_u *)(*(uint64_u *)(v46 + 5520) + ((v44 >> 4) & 0xffff) * *(uint32_u *)(v46 + 5532)) & 0xffffffffffffff) == a2) break;
                continue_b34:
                    if (v41 == 4) {
                        v36 = *(ptr_u *)&local_94[4];
                        break;
                    }
                    v36 = v36 + 4;
                    v41 = v41 - 4;
                }
                v47 = *(ptr_u *)&local_88[8];
                v38 = v47->f0x4_32;
                v39 = v36;
                v40 = local_98;
                v36 = (void *)v47->f0x8_64;
            } else {
                v48 = *(uint64_u *)v5 + 5512;
                v49 = 0;
                do {
                    v39 = v36 + v49;
                    v50 = *(uint32_u *)v39;
                    if ((int32_t)v50 > -1) goto continue_b21;
                    v51 = (void *)(v48 + ((v50 & 0xf) << 6));
                    if ((*(uint64_u *)(*(uint64_u *)(v51 + 8) + ((v50 >> 4) & 0xffff) * *(uint32_u *)(v51 + 20)) & 0xffffffffffffff) == a2) {
                        v38 = v37;
                        v40 = v27;
                        goto L_b39;
                    }
                continue_b21:
                    v49 = v49 + 4;
                } while (v41 != v49);
                v38 = v37;
                v39 = *(ptr_u *)&local_94[4];
                v40 = v27;
            }
        }
    L_b39:
        if ((uint64_t)v39 != (uint64_t)v36 + ((uint64_t)(uint32_t)v38 << 2)) {
            return;
        }
        v52 = v33;
        v53 = *(ptr_u *)&local_88[16];
    } else {
        v53 = *(ptr_u *)local_70;
        v54 = v31 & 0xf;
        v34 = v31 >> 4;
        v40 = v27;
        v52 = v54;
        v38 = *(uint32_u *)(v53 + v34 * 528 + (v54 << 5) + 28);
    }
    v55 = (v15 << 4) | (v40 << 28) | 0x80000002;
    v56 = (v52 << 5) + (v34 * 528 + (uint64_t)v53);
    v57 = (void *)(v56 + 24);
    if ((uint32_t)v38 != *(uint32_u *)v57) {
        v58 = *(ptr_u *)(v56 + 32);
    } else {
        v59 = ((uint32_t)v38 > 1 ? (uint32_t)v38 >> 1 : 1) + (uint32_t)v38;
        if (v59 < 2) {
            v58 = (void *)(v56 + 40);
        } else {
            v58 = (void *)sub_144d9c140(4, (uint64_t)v59 << 2);
            v38 = *(uint32_u *)(v56 + 28);
        }
        if ((uint32_t)v38 != 0) {
            memcpy(v58, *(uint64_u *)(v56 + 32), (uint64_t)(uint32_t)v38 << 2);
        }
        v60 = (void *)(v56 + 32);
        v61 = *(ptr_u *)v60;
        if (((v61 == NULL) | (v56 + 40 == (uint64_t)v61)) == 0) {
            sub_144d9c130(v61);
        }
        *(ptr_u *)v60 = v58;
        *(uint32_u *)v57 = v59;
        v38 = *(uint32_u *)(v56 + 28);
    }
    *(uint32_u *)(v56 + 28) = v38 + 1;
    *(uint32_u *)(v58 + ((uint64_t)(uint32_t)v38 << 2)) = v55;
    return;
}
