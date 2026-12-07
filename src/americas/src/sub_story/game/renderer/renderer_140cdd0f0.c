#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd0f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_1401784d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140cdd0f0(void)
{
    void *v1, *v5;
    struct s_140cdd0f0_33 *v2;
    struct s_140cdd0f0_34 *v3, *v29;
    struct s_140cdd0f0_35 *v4;
    uint64_t v6, v17, v20, v23, v33;
    int32_t v7;
    bool v8, v13, v19, v22, v24, v27, v32, v35, v40, v44;
    uint32_t v9, v10, v11, v12, v14, v15, v21, v28, v30, v31, v34, v36, v38;
    int64_t v16, v18, v25, v26, v37, v39, v41, v42, v43;
    uint64_t local_48;

    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(ptr_u *)v1;
    v3 = (struct s_140cdd0f0_34 *)v2->f0x1470_64;
    v4 = *(ptr_u *)(g_14abc3c38 + ((int64_t)(int32_t)v2->f0x1458_32 << 3));
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = (void *)*(uint64_t __seg_gs *)0x58;
        v6 = v3->f0x3988_32;
        v7 = *(uint32_u *)(*(uint64_u *)v5 + (v6 << 2) + 5216);
        if (*(uint8_t *)(*(uint64_u *)(v5 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v6 = v3->f0x3988_32;
        }
    } else {
        v6 = v3->f0x3988_32;
        v7 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v6 << 2) + 5216);
    }
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v6 << 2) + 5216) = 0;
    v8 = v7 < 1;
    if (!v8) {
        v9 = atomic_add32((uint64_t)&v3->f0x20_32, 0xffffffff);
        v10 = v9 - 1;
        if ((uint8_t)v10 == 0) {
            if ((v10 & 0xff0000) == 0) {
                if ((v10 & 0xff00) != 0) {
                    v11 = v3->f0x20_32;
                    for (;;) {
                        v12 = atomic_cas32((uint64_t)&v3->f0x20_32, v11, v11 & 0xffff00ff);
                        v13 = v11 == v12;
                        v14 = v13 ? (uint64_t)v11 : (uint64_t)v12;
                        if (v11 != v12) {
                            v11 = v14;
                        } else {
                            break;
                        }
                    }
                    v15 = (v14 >> 8) & 0xff;
                    if (v15 != 0) {
                        v16 = v3->f0x28_64;
                        v17 = (uint64_t)v15 << 32;
                        local_48 = v16;
                        for (;;) {
                            if (v16 < 0) {
                                if ((uint8_t)sub_1400062d0((void *)v3 + 40, v15, &local_48) != 0) break;
                                v16 = local_48;
                            } else {
                                v18 = atomic_cas64((uint64_t)&v3->f0x28_64, (uint64_t)v16, v16 + v17);
                                v19 = v16 == v18;
                                v16 = v19 ? v16 : v18;
                                if (local_48 == (uint64_t)v16) break;
                                local_48 = v16;
                            }
                        }
                    }
                }
            } else {
                v20 = v10;
                for (;;) {
                    if (((uint32_t)v20 & 0xff0000) == 0) break;
                    v21 = atomic_cas32((uint64_t)&v3->f0x20_32, (uint32_t)v20, (uint32_t)(v20 - 0x10000));
                    v22 = (uint32_t)v20 == v21;
                    v23 = v22 ? (uint64_t)(uint32_t)v20 : (uint64_t)v21;
                    v24 = (uint32_t)v20 != v21;
                    if (v24) {
                        v20 = v23;
                    } else {
                        v25 = v3->f0x30_64;
                        for (;;) {
                            local_48 = v25;
                            for (;;) {
                                if (v25 > -1) {
                                    v26 = atomic_cas64((uint64_t)&v3->f0x30_64, (uint64_t)v25, (uint64_t)(v25 + 4294967296));
                                    v27 = v25 == v26;
                                    v25 = v27 ? v25 : v26;
                                    if (local_48 == (uint64_t)v25) goto break_b43;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0((void *)v3 + 48, 1, &local_48) != 0) goto break_b43;
                                v25 = local_48;
                            }
                        }
                    }
                break_b43:
                    if (!v24) break;
                }
            }
        }
    }
    if (v4->f0x70_32 != 0) {
        v28 = atomic_add32((uint64_t)&v4->f0x70_32, 0x80000000);
        if (v28 != 0) {
            sub_1401784d0(v4->f0x78_64);
        }
        v4->f0x70_32 = 0;
    }
    v29 = (struct s_140cdd0f0_34 *)v2->f0x1470_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v29->f0x3988_32 << 2) + 5216) = v7;
    if (v8) {
        return;
    }
    v30 = v29->f0x20_32;
    for (;;) {
        if ((v30 & 0x1ff0000) == 0) {
            v31 = atomic_cas32((uint64_t)&v29->f0x20_32, v30, v30 + 1);
            v32 = v30 == v31;
            if (v30 == v31) break;
            v30 = v32 ? (uint64_t)v30 : (uint64_t)v31;
        } else {
            v33 = v30;
            v34 = atomic_cas32((uint64_t)&v29->f0x20_32, v30, v30 + 256);
            v35 = v30 == v34;
            if (v30 != v34) {
                v30 = v35 ? v33 : (uint64_t)v34;
                continue;
            }
            v36 = ((uint32_t)v29->f0x28_64 >> 7) & 0xffffff;
            v37 = v29->f0x28_64;
            v38 = v36;
            while (v38 != 0) {
                if (v37 < 4294967296) {
                    pause();
                    v37 = v29->f0x28_64;
                } else {
                    v39 = atomic_cas64((uint64_t)&v29->f0x28_64, (uint64_t)v37, (uint64_t)(v37 + -4294967296));
                    v40 = v37 == v39;
                    v41 = v40 ? v37 : v39;
                    if (v37 == v41) goto L_b29;
                    v37 = v41;
                }
                v38 = v38 - 1;
            }
            v42 = v29->f0x28_64;
            do {
                local_48 = v42;
                for (; v42 <= 4294967295; v42 = local_48) {
                    if ((uint8_t)sub_140006180((void *)v29 + 40, 1, &local_48) != 0) goto L_b29;
                }
                v43 = atomic_cas64((uint64_t)&v29->f0x28_64, (uint64_t)v42, (uint64_t)(v42 + -4294967296));
                v44 = v42 == v43;
                v42 = v44 ? v42 : v43;
            } while (local_48 != (uint64_t)v42);
        L_b29:
            v30 = v33;
        }
    }
    return;
}
