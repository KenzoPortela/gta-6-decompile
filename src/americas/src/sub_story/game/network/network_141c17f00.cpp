#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141c17f00.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140051860.h"
#include "americas/src/sub_story/game/physics/physics_140065fd0.h"
#include "americas/src/sub_story/game/physics/physics_140066080.h"
#include "americas/src/sub_story/game/physics/physics_140066170.h"
#include "americas/src/sub_story/game/scene/scene_1400709b0.h"
#include "americas/src/sub_story/game/scene/scene_1400709f0.h"
#include "americas/src/sub_story/game/scene/scene_140070a30.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/camera/camera_1407ecf30.h"
#include "americas/src/sub_story/game/script/script_14088a550.h"
#include "americas/src/sub_story/game/streaming/streaming_14148d350.h"
#include "americas/src/sub_story/game/audio/audio_141564b30.h"
#include "americas/src/sub_story/game/network/network_141626510.h"
#include "americas/src/sub_story/game/frontend/frontend_14167c140.h"
#include "americas/src/sub_story/game/audio/audio_141cc36e0.h"
#include "americas/src/sub_story/game/audio/audio_141d109b0.h"
#include "americas/src/sub_story/game/stats/stats_1420994f0.h"
#include "americas/src/sub_story/game/stats/stats_142099620.h"
#include "americas/src/sub_story/game/stats/stats_1420996b0.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"
#include "americas/src/sub_story/game/network/network_143de05b0.h"
#include "americas/src/sub_story/game/network/network_143debbd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e70390.h"
#include "americas/src/sub_story/game/network/network_144ed0c30.h"
#include "americas/src/sub_story/game/peds/peds_144f676f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_1452ffc50.h"

void sub_141c17f00(struct s_141c17f00_0 *a1, struct s_141c17f00_1 *a2)
{
    uint32_t v1;
    struct class_14654fd20 *v2, *v3;
    uint64_t v4, v5;
    uint8_t local_c8[8];
    uint8_t local_a0[8];
    uint8_t local_98[32];
    uint8_t local_78[97];

    sub_140644b10(((struct s_140005030_32 *)(local_a0)), a1->f0x378_32);
    sub_140644ef0();
    a1->f0x380_64 = (uint64_t)a2;
    v1 = atomic_add32((uint64_t)&g_146c6a19c, 1);
    a1->f0x348_32 = v1;
    *(uint32_u *)local_98 = 0;
    *(uint32_u *)&local_98[8] = 0;
    *(uint128_u *)&local_98[16] = 0;
    ((struct class_14654fca0 *)((struct class_14654fca0 *)a1))->vf1(a2->f0x10_32, ((struct s_141c18340_2 *)(local_98)));
    v2 = (struct class_14654fd20 *)a1->f0x388_64;
    if (v2 != NULL) {
        v2->vt->vf0(v2, 1);
    }
    v3 = (struct class_14654fd20 *)sub_144f97130(0x3020);
    if (v3 == NULL) {
        a1->f0x388_64 = 0;
        *(uint32_u *)local_c8 = 0;
        v4 = (uint64_t)local_78;
        v3 = NULL;
    } else {
        v3->vt = ((struct class_14654fd20_vtbl *)((void *)&g_1465604f0));
        ((struct class_14654fd20 *)(v3))->ctor(a1, ((char *)((void *)v3)) + 160, 128, ((uint64_t)(((char *)((void *)v3)) + 1184)), 1280, ((uint64_t)(((char *)((void *)v3)) + 0x2ca0)), 16);
        v3->vt = ((struct class_14654fd20_vtbl *)((void *)&g_146560430));
        sub_144ed0c30(v3);
        a1->f0x388_64 = (uint64_t)v3;
        *(uint32_u *)local_c8 = 0;
        v4 = (uint64_t)local_78;
    }
    *(v256_u *)v4 = v256(0, 0, 0, 0);
    *(uint16_u *)(v4 + 32) = 0;
    *(v256_u *)(v4 + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(v4 + 64) = v256(0, 0, 0, 0);
    *(uint8_t *)(v4 + 96) = 1;
    sub_140066080(a1, v3, ((struct s_140066080_2 *)(v4)), 1, *(uint64_u *)local_c8);
    sub_141c18200(((struct s_141c18200_0 *)(a1)));
    if (*(uint8_t *)&local_78[96] == 1) {
        sub_140065fd0(((struct s_140065fd0_0 *)(local_78)), ((void *)(__noarg)));
    }
    v5 = *(uint64_u *)&local_98[16];
    if (v5 != 0) {
        sub_141626580(((void *)(v5)));
        sub_144d9c130(v5);
    }
    sub_140645130();
    sub_140644920(((struct s_140005030_32 *)(local_a0)));
    return;
}

struct class_14654fd20 *class_14654fd20::ctor(void *a2, void *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;
    uint64_t local_30;
    uint64_t local_28;

    v1 = a8;
    v2 = a7;
    v3 = a5;
    v4 = a6;
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_16 = 0;
    this->f0x14_32 = 0;
    this->vt = ((struct class_14654fd20_vtbl *)((void *)&g_14654fd20));
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = (uint64_t)a3;
    v5 = v1 * 56;
    this->f0x30_64 = v3;
    this->f0x38_64 = v2;
    this->f0x40_64 = v2;
    v6 = v4 << 3;
    this->f0x48_64 = v2 - 56;
    this->f0x50_64 = v2;
    this->f0x58_64 = v2 + v5;
    v7 = (uint64_t)a4 << 3;
    this->f0x60_32 = 0;
    this->f0x68_64 = v3;
    this->f0x70_64 = v3;
    this->f0x78_64 = v3 + v6;
    this->f0x80_64 = (uint64_t)a3;
    this->f0x88_64 = (uint64_t)a3 + v7;
    this->f0x90_64 = (uint64_t)a3;
    this->f0x98_8 = 0;
    sub_144f67770(this);
    memset(((void *)(this->f0x80_64)), 0, v7);
    memset(((void *)(this->f0x68_64)), 0, v6);
    memset(((void *)(this->f0x40_64)), 0, v5);
    sub_1400709b0(((void *)(this->f0x80_64)), 0);
    sub_1400709b0(((void *)(this->f0x68_64)), 0);
    local_28 = 64;
    sub_140070a30(&local_30, &local_28, 56, 0);
    sub_1400709f0(((void *)(this->f0x40_64)), 0, local_30);
    return this;
}

void sub_141c18200(struct s_141c18200_0 *a1)
{
    struct s_141c18200_33 *v1, *v6;
    struct s_140051860_0 *v2;
    uint32_t v3, v8;
    uint64_t v4, v5, v7;
    uint8_t v9;
    uint8_t local_40[16];

    v1 = (struct s_141c18200_33 *)a1->f0x270_64;
    v2 = ((struct class_14654fd20 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240)));
    v3 = v1->f0x144_32;
    if (v3 != 0) {
        v4 = v3;
        v5 = 0;
        do {
            if (v5 == (uint32_t)v4 - 1) {
                v6 = v1;
            } else {
                v7 = VCALL(v1, 1)(v1);
                v6 = ((struct s_141c18200_33 *)(*(ptr_u *)(v1->f0x148_64 + (uint64_t)*(uint16_u *)(v7 + (v5 << 1)) * 24 + 24)));
            }
            if ((uint8_t)sub_143dec370(((struct s_14003dfb0_32 *)(v6))) != 0) {
                if ((uint8_t)sub_14148d6d0(v6->f0x110_32) == 0) {
                    sub_143dde7d0(((struct s_143dde7d0_0 *)(v6)));
                }
                sub_144e70390(((struct s_140003fc0_0 *)(local_40)), v6->f0xc0_32, v6);
                sub_140051860(v2, local_40, 0, 0, 0, 0);
                sub_143dec3c0(((struct s_14003dfb0_32 *)(v6)));
            }
            v8 = v6->f0xbc_32;
            if (v8 != -1) {
                sub_144e70390(((struct s_140003fc0_0 *)(local_40)), v8, v6);
                sub_140051860(v2, local_40, 0, 0, 0, 0);
            }
            v4 = v1->f0x144_32;
            v5 = v5 + 1;
        } while (v5 < v4);
    }
    sub_143dec270(a1, v2);
    v9 = atomic_cas8((uint64_t)&a1->f0x344_8, 1, 2);
    return;
}

uint64_t class_14654fca0::vf1(uint32_t a2, struct s_141c18340_2 *a3)
{
    struct class_14654fca0 *self = this;
    struct s_141c18340_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v10, v14, v17, v18, v21, v22, v23, v26, v27, v28, v29, v30, v38, v39,
        v40, v41, v42, v44, v47, v48, v49, v50, v51, v53, v54, v55, v56, v57, v60, v64, v67, v68, v71,
        v72, v73, v76, v77, v78;
    uint64_t v7, v8, v13, v19, v20, v24, v25, v35, v36, v37, v43, v45, v52, v58, v59, v63, v69, v70, v74,
        v75;
    void *v9, *v12, *v16, *v31, *v46, *v62, *v66;
    uint8_t v11, v15, v32, v33, v61, v65;
    struct s_1420994f0_0 *v34;

    self->f0x34c_32 = 1;
    *(uint8_t *)&g_1498c1851 = 1;
    self->sub_143dea720();
    v1 = (struct s_141c18340_32 *)sub_1452ffc50(a2);
    if (v1 == NULL) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_1498c1878)));
        v2 = *(uint32_u *)&g_1498c1840;
        if (v2 == 0) {
            self->f0x348_32 = 0;
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c1878)))));
        }
        v3 = self->f0x348_32;
        if (v3 == 0) {
            self->f0x348_32 = 0;
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c1878)))));
        }
        v4 = v2 - 1;
        v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = *(uint64_u *)&g_1498c1848;
        v8 = ((v6 >> 16) ^ v6) & v4;
        v9 = (void *)(v7 + (v8 << 4));
        v10 = *(uint32_u *)v9;
        v11 = v10 != 0;
        if (((v10 == v3) | (v10 == 0)) == 0) {
            v12 = (void *)(v7 + 16);
            for (;;) {
                v8 = (uint32_t)(((v8 << 4) + (uint64_t)v12 - v7) >> 4) & v4;
                v13 = v8 << 4;
                v9 = (void *)(v7 + v13);
                v14 = *(uint32_u *)v9;
                v15 = v14 != 0;
                if ((v15 & (v14 != v3)) == 0) {
                    v11 = v15;
                    break;
                }
            }
        }
        if (v11 == 0) {
            self->f0x348_32 = 0;
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c1878)))));
        }
        v16 = (void *)(v7 + ((uint64_t)((uint32_t)(((uint64_t)v9 - v7 + 16) >> 4) & v4) << 4));
        v17 = *(uint32_u *)v16;
        if (v17 != 0) {
            v18 = v17;
            v19 = v2;
            for (;;) {
                v20 = (uint32_t)v19;
                v21 = ((v18 >> 16) ^ v18) * 0x85ebca6b;
                v22 = ((v21 >> 13) ^ v21) * 0xc2b2ae35;
                v23 = v19 - 1;
                v24 = ((uint64_t)(((v22 >> 16) ^ v22) & v23) << 4) + v7;
                if ((uint64_t)v9 < v24) {
                    v25 = v20;
                } else {
                    v25 = 0;
                }
                if ((uint64_t)v16 >= v24) {
                    v20 = 0;
                }
                if ((uint32_t)(((v25 << 4) + (uint64_t)v9 - v24) >> 4) < (uint32_t)(((v20 << 4) + (uint64_t)v16 - v24) >> 4)) {
                    *(uint128_u *)v9 = *(uint128_u *)v16;
                    v26 = *(uint32_u *)&g_1498c1840;
                    v7 = *(uint64_u *)&g_1498c1848;
                    v27 = v26 - 1;
                    v19 = v26;
                    v9 = v16;
                } else {
                    v27 = v23;
                }
                v16 = (void *)(v7 + ((uint64_t)((uint32_t)(((uint64_t)v16 - v7 + 16) >> 4) & v27) << 4));
                v28 = *(uint32_u *)v16;
                if (v28 == 0) break;
                v18 = v28;
            }
        }
    } else {
        v29 = ror32(v1->f0x24_32, 12);
        v30 = v1->f0x10_32;
        if (v29 != v30) {
            if (*(uint64_u *)&g_1498c1810 == 0) {
                *(ptr_u *)&g_1498c1810 = ((char *)((void *)sub_141d109b0)) - (v29 ^ v30);
            }
        }
        if ((uint8_t)sub_143debbd0(((struct s_143debbd0_0 *)(v1)), a3) != 0) {
            self->f0x270_64 = (uint64_t)v1;
            self->f0x278_64 = (uint64_t)v1;
            self->f0x2b8_32 = v30;
            sub_141cc36e0(((struct s_140050480_35 *)(v1)));
            v31 = *(ptr_u *)&g_146c32280;
            VCALL(v31, 4)(v31, self->f0x270_64);
            v32 = self->f0x344_8;
            v33 = atomic_cas8((uint64_t)&self->f0x344_8, v32, 1);
            self->f0x340_32 = 0;
            self->f0x2d0_64 = 0;
            self->f0x350_8 = 0;
            if (self->f0x2a8_64 == 0) {
                v34 = (struct s_1420994f0_0 *)sub_144f97130(8280);
                if (v34 != NULL) {
                    sub_1420994f0(v34);
                }
                self->f0x2a8_64 = (uint64_t)v34;
            }
            self->sub_14167c140();
            self->sub_142099620();
            self->f0x2e0_32 = a3->f0x0_32;
            self->f0x2e8_64 = a3->f0x8_64;
            v35 = self->f0x2f0_64;
            if (v35 != 0) {
                sub_141626580(((void *)(v35)));
                v36 = self->f0x2f0_64;
                if (v36 != 0) {
                    sub_144d9c130(v36);
                }
                *(uint128_u *)&self->f0x2f0_64 = 0;
            }
            self->f0x2f0_64 = a3->f0x10_64;
            v37 = a3->f0x18_64;
            self->f0x2f8_64 = v37;
            *(uint128_u *)&a3->f0x10_64 = 0;
            if (self->f0x348_32 == 0) {
                return v37;
            }
            sub_140004b40(((struct s_140004b40_0 *)(&g_1498c1878)));
            v38 = self->f0x348_32;
            v39 = ((v38 >> 16) ^ v38) * 0x85ebca6b;
            v40 = ((v39 >> 13) ^ v39) * 0xc2b2ae35;
            v41 = (v40 >> 16) ^ v40;
            for (;;) {
                v42 = *(uint32_u *)&g_1498c1840;
                if (v42 == 0) goto continue_b22;
                v43 = *(uint64_u *)&g_1498c1848;
                v44 = v42 - 1;
                v45 = v41 & v44;
                v46 = (void *)(v43 + (v45 << 4));
                v47 = *(uint32_u *)v46;
                if (v47 != v38) {
                    v48 = v47;
                    while (v48 != 0) {
                        v45 = (uint32_t)(((uint64_t)v46 - v43 + 16) >> 4) & v44;
                        v46 = (void *)(v43 + (v45 << 4));
                        v49 = *(uint32_u *)v46;
                        if (v49 == v38) goto L_b69;
                        v48 = v49;
                    }
                    v50 = *(uint32_u *)&g_1498c1844;
                    if (v50 == v42 * 75 / 100) goto continue_b22;
                    *(uint32_u *)v46 = v38;
                    *(uint32_u *)&g_1498c1844 = v50 + 1;
                    v51 = ((uint64_t)v46 - v43) >> 4;
                    for (;;) {
                        if (v42 == v51) {
                            v52 = v42;
                            break;
                        }
                        v52 = v51;
                        if (*(uint32_u *)(v43 + (v52 << 4)) != 0) break;
                        v51 = v51 + 1;
                    }
                    *(ptr_u *)(v43 + ((uint64_t)(uint32_t)v52 << 4) + 8) = self;
                    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c1878)))));
                }
            L_b69:
                if (v42 == (uint32_t)v45) {
                    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c1878)))));
                }
                for (;;) {
                    if (*(uint32_u *)(v43 + ((uint64_t)(uint32_t)v45 << 4)) != 0) {
                        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c1878)))));
                    }
                    if (v44 != (uint32_t)v45) {
                        v45 = (uint32_t)(v45 + 1);
                    } else {
                        break;
                    }
                }
                return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c1878)))));
            continue_b22:
                sub_1420996b0(v42 << 1);
            }
        }
        sub_140004b40(((struct s_140004b40_0 *)(&g_1498c1878)));
        v53 = *(uint32_u *)&g_1498c1840;
        if (v53 == 0) {
            self->f0x348_32 = 0;
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c1878)))));
        }
        v54 = self->f0x348_32;
        if (v54 == 0) {
            self->f0x348_32 = 0;
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c1878)))));
        }
        v55 = v53 - 1;
        v56 = ((v54 >> 16) ^ v54) * 0x85ebca6b;
        v57 = ((v56 >> 13) ^ v56) * 0xc2b2ae35;
        v58 = *(uint64_u *)&g_1498c1848;
        v59 = ((v57 >> 16) ^ v57) & v55;
        v9 = (void *)(v58 + (v59 << 4));
        v60 = *(uint32_u *)v9;
        v61 = v60 != 0;
        if (((v60 == v54) | (v60 == 0)) == 0) {
            v62 = (void *)(v58 + 16);
            for (;;) {
                v59 = (uint32_t)(((v59 << 4) + (uint64_t)v62 - v58) >> 4) & v55;
                v63 = v59 << 4;
                v9 = (void *)(v58 + v63);
                v64 = *(uint32_u *)v9;
                v65 = v64 != 0;
                if ((v65 & (v64 != v54)) == 0) {
                    v61 = v65;
                    break;
                }
            }
        }
        if (v61 == 0) {
            self->f0x348_32 = 0;
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c1878)))));
        }
        v66 = (void *)(v58 + ((uint64_t)((uint32_t)(((uint64_t)v9 - v58 + 16) >> 4) & v55) << 4));
        v67 = *(uint32_u *)v66;
        if (v67 != 0) {
            v68 = v67;
            v69 = v53;
            for (;;) {
                v70 = (uint32_t)v69;
                v71 = ((v68 >> 16) ^ v68) * 0x85ebca6b;
                v72 = ((v71 >> 13) ^ v71) * 0xc2b2ae35;
                v73 = v69 - 1;
                v74 = ((uint64_t)(((v72 >> 16) ^ v72) & v73) << 4) + v58;
                if ((uint64_t)v9 < v74) {
                    v75 = v70;
                } else {
                    v75 = 0;
                }
                if ((uint64_t)v66 >= v74) {
                    v70 = 0;
                }
                if ((uint32_t)(((v75 << 4) + (uint64_t)v9 - v74) >> 4) < (uint32_t)(((v70 << 4) + (uint64_t)v66 - v74) >> 4)) {
                    *(uint128_u *)v9 = *(uint128_u *)v66;
                    v76 = *(uint32_u *)&g_1498c1840;
                    v58 = *(uint64_u *)&g_1498c1848;
                    v77 = v76 - 1;
                    v69 = v76;
                    v9 = v66;
                } else {
                    v77 = v73;
                }
                v66 = (void *)(v58 + ((uint64_t)((uint32_t)(((uint64_t)v66 - v58 + 16) >> 4) & v77) << 4));
                v78 = *(uint32_u *)v66;
                if (v78 == 0) break;
                v68 = v78;
            }
        }
    }
    *(uint32_u *)v9 = 0;
    *(uint32_u *)&g_1498c1844 = *(uint32_u *)&g_1498c1844 - 1;
    self->f0x348_32 = 0;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c1878)))));
}
