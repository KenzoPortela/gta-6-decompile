#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1409e1c40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/audio/audio_1401784d0.h"
#include "americas/src/sub_story/game/audio/audio_14027ed50.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c753c0.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b630.h"
#include "americas/src/sub_story/game/physics/physics_1452a5b60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_146209258::sub_1409e1c40(uint128_t a2, uint32_t a3)
{
    struct class_146209258 *self = this;
    uint32_t v1, v2, v5, v12, v15, v17, v18, v20, v21, v23, v24, v25, v27, v28, v34, v42, v43, v45, v46,
        v47, v49, v50, v56;
    void *v3, *v6, *v14, *v64;
    bool v4, v22, v26, v32, v35, v37, v40, v44, v48, v54, v57, v59, v62;
    struct s_1409e1c40_35 *v7;
    uint64_t v8, v10, v11, v30, v33, v36, v52, v55, v58;
    uint8_t v9, v19, v41;
    struct s_1409e1c40_36 *v13;
    struct s_144e72e10_0 *v16;
    int64_t v29, v31, v38, v39, v51, v53, v60, v61;
    struct s_1409e1c40_38 *v63;
    uint8_t local_68[16];

    v1 = self->f0x84_32;
    v2 = self->f0x94_32;
    if (v2 + v1 <= a3) {
        return;
    }
    v3 = ((char *)((void *)self)) + 384;
    sub_140c75480(((struct s_140c75480_0 *)(v3)));
    if (self->f0x1b5_8 == 1) {
        sub_144e9b630(((struct s_140c75480_0 *)(v3))); return;
    }
    v4 = self->f0x1b4_8 != 0;
    if (!v4) {
        sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
        sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14a95de00)));
        self->f0x1b4_8 = 1;
    }
    v5 = atomic_add32((uint64_t)&self->f0x198_32, 1);
    sub_144e9b630(((struct s_140c75480_0 *)(v3)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = (void *)*(uint64_t __seg_gs *)0x58;
        v7 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v6)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v8 = *(uint64_u *)v6 + 5026;
        *(uint16_u *)v8 = *(uint16_u *)v8 + 1;
        v9 = v7->f0x8_8;
        *(uint64_u *)&local_68[8] = v8;
        if (v9 == 0) {
            sub_1455db994();
        }
    } else {
        v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026;
        *(uint16_u *)v10 = *(uint16_u *)v10 + 1;
        *(uint64_u *)&local_68[8] = v10;
    }
    v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4994;
    *(uint16_u *)v11 = *(uint16_u *)v11 + 1;
    for (;;) {
        v12 = atomic_add32((uint64_t)&self->f0x1a8_32, 1);
        if (v12 >= v1) break;
        v13 = ((struct s_140007c20_0 *)(*(ptr_u *)(self->f0x88_64 + ((uint64_t)v12 << 3))));
        sub_1452a5b60(v13);
        sub_144e73290(v13, 0);
        sub_144e72e10(v13);
        v14 = (void *)v13->f0x100_64;
        VCALL(v14, 55)(v14);
    }
    for (;;) {
        v15 = atomic_add32((uint64_t)&self->f0x1ac_32, 1);
        if (v15 >= v2) break;
        v16 = ((struct s_140007c20_0 *)(*(ptr_u *)(self->f0x98_64 + ((uint64_t)v15 << 3))));
        sub_144e73290(v16, 0);
        sub_144e72e10(v16);
    }
    v17 = atomic_add32((uint64_t)&self->f0x198_32, 0xffffffff);
    if (v17 == 0x80000001) {
        SetEvent(((void *)(self->f0x1a0_64)));
    }
    if (!v4) {
        sub_140c75480(((struct s_140c75480_0 *)(v3)));
        self->f0x1b5_8 = 1;
        sub_144e9b630(((struct s_140c75480_0 *)(v3)));
        if (self->f0x198_32 != 0) {
            v18 = atomic_add32((uint64_t)&self->f0x198_32, 0x80000000);
            if (v18 != 0) {
                sub_1401784d0(((void *)(self->f0x1a0_64)));
            }
            self->f0x198_32 = 0;
        }
        v19 = *(uint8_t *)&g_14a95de20;
        *(uint8_t *)&g_14a95de20 = v19 - 1;
        if (v19 == 1) {
            *(uint64_u *)&g_14a95de18 = 0xffffffffffffffff;
            v20 = *(uint32_u *)&g_14a95de00;
            for (;;) {
                v21 = atomic_cas32((uint64_t)&g_14a95de00, v20, v20 & 0xfeffffff);
                v22 = v20 == v21;
                v23 = v22 ? (uint64_t)v20 : (uint64_t)v21;
                if (v20 != v21) {
                    v20 = v23;
                } else {
                    break;
                }
            }
            if ((v23 & 0xff0000) == 0) {
                if ((v23 & 0xff00) != 0) {
                    v24 = *(uint32_u *)&g_14a95de00;
                    for (;;) {
                        v25 = atomic_cas32((uint64_t)&g_14a95de00, v24, v24 & 0xffff00ff);
                        v26 = v24 == v25;
                        v27 = v26 ? (uint64_t)v24 : (uint64_t)v25;
                        if (v24 != v25) {
                            v24 = v27;
                        } else {
                            break;
                        }
                    }
                    v28 = (v27 >> 8) & 0xff;
                    if (v28 != 0) {
                        v29 = *(uint64_u *)&g_14a95de08;
                        v30 = (uint64_t)v28 << 32;
                        *(uint64_u *)local_68 = v29;
                        for (;;) {
                            if (v29 < 0) {
                                if ((uint8_t)sub_1400062d0(&g_14a95de08, v28, local_68) != 0) break;
                                v29 = *(uint64_u *)local_68;
                            } else {
                                v31 = atomic_cas64((uint64_t)&g_14a95de08, (uint64_t)v29, v29 + v30);
                                v32 = v29 == v31;
                                v29 = v32 ? v29 : v31;
                                if (*(uint64_u *)local_68 == (uint64_t)v29) break;
                                *(uint64_u *)local_68 = v29;
                            }
                        }
                    }
                }
            } else {
                v33 = v23 & 0xfeffffff;
                for (;;) {
                    if (((uint32_t)v33 & 0xff0000) == 0) break;
                    v34 = atomic_cas32((uint64_t)&g_14a95de00, (uint32_t)v33, (uint32_t)(v33 - 0x10000));
                    v35 = (uint32_t)v33 == v34;
                    v36 = v35 ? (uint64_t)(uint32_t)v33 : (uint64_t)v34;
                    v37 = (uint32_t)v33 != v34;
                    if (v37) {
                        v33 = v36;
                    } else {
                        v38 = *(uint64_u *)&g_14a95de10;
                        for (;;) {
                            *(uint64_u *)local_68 = v38;
                            for (;;) {
                                if (v38 > -1) {
                                    v39 = atomic_cas64((uint64_t)&g_14a95de10, (uint64_t)v38, (uint64_t)(v38 + 4294967296));
                                    v40 = v38 == v39;
                                    v38 = v40 ? v38 : v39;
                                    if (*(uint64_u *)local_68 == (uint64_t)v38) goto break_b44;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(&g_14a95de10, 1, local_68) != 0) goto break_b44;
                                v38 = *(uint64_u *)local_68;
                            }
                        }
                    }
                break_b44:
                    if (!v37) break;
                }
            }
        }
        v41 = *(uint8_t *)&g_14aad4588;
        *(uint8_t *)&g_14aad4588 = v41 - 1;
        if (v41 == 1) {
            *(uint64_u *)&g_14aad4580 = 0xffffffffffffffff;
            v42 = *(uint32_u *)&g_14aad4568;
            for (;;) {
                v43 = atomic_cas32((uint64_t)&g_14aad4568, v42, v42 & 0xfeffffff);
                v44 = v42 == v43;
                v45 = v44 ? (uint64_t)v42 : (uint64_t)v43;
                if (v42 != v43) {
                    v42 = v45;
                } else {
                    break;
                }
            }
            if ((v45 & 0xff0000) == 0) {
                if ((v45 & 0xff00) != 0) {
                    v46 = *(uint32_u *)&g_14aad4568;
                    for (;;) {
                        v47 = atomic_cas32((uint64_t)&g_14aad4568, v46, v46 & 0xffff00ff);
                        v48 = v46 == v47;
                        v49 = v48 ? (uint64_t)v46 : (uint64_t)v47;
                        if (v46 != v47) {
                            v46 = v49;
                        } else {
                            break;
                        }
                    }
                    v50 = (v49 >> 8) & 0xff;
                    if (v50 != 0) {
                        v51 = *(uint64_u *)&g_14aad4570;
                        v52 = (uint64_t)v50 << 32;
                        *(uint64_u *)local_68 = v51;
                        for (;;) {
                            if (v51 < 0) {
                                if ((uint8_t)sub_1400062d0(&g_14aad4570, v50, local_68) != 0) break;
                                v51 = *(uint64_u *)local_68;
                            } else {
                                v53 = atomic_cas64((uint64_t)&g_14aad4570, (uint64_t)v51, v51 + v52);
                                v54 = v51 == v53;
                                v51 = v54 ? v51 : v53;
                                if (*(uint64_u *)local_68 == (uint64_t)v51) break;
                                *(uint64_u *)local_68 = v51;
                            }
                        }
                    }
                }
            } else {
                v55 = v45 & 0xfeffffff;
                for (;;) {
                    if (((uint32_t)v55 & 0xff0000) == 0) break;
                    v56 = atomic_cas32((uint64_t)&g_14aad4568, (uint32_t)v55, (uint32_t)(v55 - 0x10000));
                    v57 = (uint32_t)v55 == v56;
                    v58 = v57 ? (uint64_t)(uint32_t)v55 : (uint64_t)v56;
                    v59 = (uint32_t)v55 != v56;
                    if (v59) {
                        v55 = v58;
                    } else {
                        v60 = *(uint64_u *)&g_14aad4578;
                        for (;;) {
                            *(uint64_u *)local_68 = v60;
                            for (;;) {
                                if (v60 > -1) {
                                    v61 = atomic_cas64((uint64_t)&g_14aad4578, (uint64_t)v60, (uint64_t)(v60 + 4294967296));
                                    v62 = v60 == v61;
                                    v60 = v62 ? v60 : v61;
                                    if (*(uint64_u *)local_68 == (uint64_t)v60) goto break_b60;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(&g_14aad4578, 1, local_68) != 0) goto break_b60;
                                v60 = *(uint64_u *)local_68;
                            }
                        }
                    }
                break_b60:
                    if (!v59) break;
                }
            }
        }
        self->f0x1b4_8 = 0;
        self->f0x1a8_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v63 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint16_u *)v11 = *(uint16_u *)v11 - 1;
        if (v63->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint16_u *)v11 = *(uint16_u *)v11 - 1;
    }
    v64 = *(ptr_u *)&local_68[8];
    *(uint16_u *)v64 = *(uint16_u *)v64 - 1;
    return;
}
