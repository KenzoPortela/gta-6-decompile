#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_140062b90.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/peds/peds_1402e34b0.h"
#include "americas/src/sub_story/game/physics/physics_142ba8e40.h"
#include "americas/src/sub_story/game/physics/physics_142ba9000.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa60.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8e00.h"
#include "americas/src/sub_story/game/physics/physics_144ea2f50.h"
#include "americas/src/sub_story/game/physics/physics_144eb0900.h"
#include "americas/src/sub_story/game/audio/audio_144ede870.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/task/ai_14523f9e0.h"
#include "americas/src/sub_story/game/scene/scene_14542c600.h"
#include "americas/src/sub_story/game/physics/physics_14556ddf0.h"
#include "americas/src/sub_story/game/physics/physics_1455b5150.h"
#include "americas/src/sub_story/game/physics/physics_1455c9650.h"

void class_14633b850::vf3(uint8_t a2, uint64_t a3, struct s_140051f40_3 *a4)
{
    struct class_14633b850 *self = this;
    uint32_t v1, v8, v11, v43, v44, v46;
    struct s_140051f40_34 *v2;
    void *v3, *v17, *v22, *v42, *v54, *v58;
    uint8_t v4, v16, v23, v24, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v45, v52, v56, v60, v62,
        v64;
    struct s_140051f40_35 *v5;
    uint64_t v6, v9, v10, v12, v13, v14, v15, v18, v19, v21, v36, v37, v38, v40, v47, v48, v49, v50, v51,
        v55, v61, v63;
    struct s_140051f40_36 *v7;
    struct s_1455c9650_0 *v20;
    struct s_140051f40_39 *v25;
    struct s_1455c9650_0 *v39;
    struct s_140051f40_32 *v41;
    struct s_14542c600_0 *v53;
    bool v57;
    struct s_142ba8e40_2 *v59;
    struct s_144ffb7c0_0 *v65;
    uint8_t local_74c;
    uint8_t local_74b[1];
    uint8_t local_74a[1];
    uint8_t local_749;
    uint8_t local_748[32];
    uint8_t local_728[32];
    uint8_t local_708[64];
    uint8_t local_3b0[64];

    v1 = (uint32_t)a2 - 1;
    if (v1 > 12) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = (struct s_140051f40_34 *)a4->f0x0_64;
        if (v2 != NULL) {
            sub_1402e36e0(self, v2->f0x18_8, v2->f0x19_8, 1, v2->f0x1a_8, v2->f0x10_32, v2->f0x14_32);
        }
        break;
    case 1:
        v3 = (void *)self->f0x8_64;
        v4 = self->f0xfc_8;
        v5 = ((struct s_14000b830_32 *)(*(ptr_u *)(*(uint64_u *)v3 + 32)));
        if (v5 == NULL) {
            v6 = ((uint64_t)(v4 % 5) << 2) + (uint64_t)g_14633dfe4;
        } else {
            v7 = (struct s_140051f40_36 *)sub_144edeed0();
            v8 = v7->f0x78_32;
            a3 = (uint32_t)a3;
            if (v8 == 0) {
                v6 = ((uint64_t)(v4 % 5) << 2) + (uint64_t)g_14633dfe4;
            } else {
                v9 = v5->f0x60_64;
                if (v9 == 0) {
                    v6 = ((uint64_t)(v4 % 5) << 2) + (uint64_t)g_14633dfe4;
                } else {
                    v10 = v7->f0x80_64;
                    v11 = v8 - 1;
                    v12 = ((v9 >> 33) ^ v9) * 0xff51afd7ed558ccd;
                    v13 = ((v12 >> 33) ^ v12) * 0xc4ceb9fe1a85ec53;
                    v14 = ((uint32_t)(v13 >> 33) ^ (uint32_t)v13) & v11;
                    v15 = *(uint64_u *)(v10 + (v14 << 4));
                    v16 = v15 != 0;
                    if (v15 != 0 && v15 != v9) {
                        v17 = (void *)(v10 + 16);
                        do {
                            v14 = (uint32_t)(((v14 << 4) + (uint64_t)v17 - v10) >> 4) & v11;
                            v18 = v14 << 4;
                            v19 = *(uint64_u *)(v10 + v18);
                            v16 = v19 != 0;
                        } while (v19 != 0 && v19 != v9);
                    }
                    if (v16 != 0) {
                        v6 = v10 + (v14 << 4) + 8;
                    } else {
                        v6 = ((uint64_t)(v4 % 5) << 2) + (uint64_t)g_14633dfe4;
                    }
                }
            }
        }
        self->f0xf8_32 = *(uint32_u *)v6;
        if ((uint8_t)a3 == 4) {
            v20 = ((struct s_1455c9650_0 *)(*(ptr_u *)(sub_144db7870(v3) + 128)));
            if (v20 == NULL) {
                return;
            }
            v21 = (uint64_t)((uint32_t)*(uint8_t *)&g_1499a9fe8 << 1) * 3;
            v22 = ((char *)(v3)) + v21;
            v23 = *(uint8_t *)(((char *)(v22)) + 24);
            if (v23 != 30) {
                v24 = v23;
                v25 = ((struct s_140051f40_39 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)v24 << 3) + 160)));
            } else {
                v26 = *(uint8_t *)(((char *)(v22)) + 25);
                if (v26 != 30) {
                    v27 = v26;
                    v25 = ((struct s_140051f40_39 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)v27 << 3) + 160)));
                } else {
                    v28 = *(uint8_t *)(((char *)(v22)) + 26);
                    if (v28 != 30) {
                        v29 = v28;
                        v25 = ((struct s_140051f40_39 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)v29 << 3) + 160)));
                    } else {
                        v30 = *(uint8_t *)(((char *)(v22)) + 27);
                        if (v30 != 30) {
                            v31 = v30;
                            v25 = ((struct s_140051f40_39 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)v31 << 3) + 160)));
                        } else {
                            v32 = *(uint8_t *)(((char *)(v22)) + 28);
                            if (v32 != 30) {
                                v33 = v32;
                                v25 = ((struct s_140051f40_39 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)v33 << 3) + 160)));
                            } else {
                                v34 = *(uint8_t *)(((char *)(v22)) + 29);
                                if (v34 != 30) {
                                    v35 = v34;
                                    v25 = ((struct s_140051f40_39 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)v35 << 3) + 160)));
                                } else {
                                    v25 = NULL;
                                }
                            }
                        }
                    }
                }
            }
            v36 = v25->f0x80_64;
            if (v36 == 0) {
                *(v256_u *)local_748 = v256(0, 0, 0, 0);
            } else {
                v37 = v25->f0x90_64;
                if (v37 == 0) {
                    *(uint64_u *)local_748 = 0;
                    *(uint64_u *)&local_748[8] = *(uint64_u *)(((uint64_t)v25 + 63) & 0xfffffffffffffff0);
                    *(uint128_u *)&local_748[16] = 0;
                } else {
                    *(uint64_u *)local_748 = ((uint64_t)v25 + 63) & 0xfffffffffffffff0;
                    *(uint64_u *)&local_748[8] = v36;
                    *(uint64_u *)&local_748[16] = v25->f0x88_64;
                    *(uint64_u *)&local_748[24] = v37;
                }
            }
            sub_1455c9650(v20, ((struct s_140007b80_0 *)(local_748)));
            v38 = v25->f0x90_64;
            if (v38 != 0) {
                ((fn_t)v38)(((uint64_t)v25 + 63) & 0xfffffffffffffff0);
            }
            v25->f0x90_64 = 0;
            *(uint128_u *)&v25->f0x80_64 = 0;
        } else if ((uint8_t)a3 == 1) {
            v39 = ((struct s_1455c9650_0 *)(*(ptr_u *)(sub_144db7870(v3) + 128)));
            if (v39 != NULL) {
                *(v256_u *)local_728 = v256(0, 0, 0, 0);
                sub_1455c9650(v39, ((struct s_140007b80_0 *)(local_728)));
            }
        }
        break;
    case 2: case 4: case 7: case 11:
        break;
    case 3:
        v40 = (uint32_t)a3;
        v41 = (struct s_140051f40_32 *)sub_144edeed0();
        self->f0x104_16 = *(uint16_u *)(v41->f0x90_64 + ((self->f0xfc_8 % (uint64_t)v41->f0x8c_32) << 1));
        v42 = (void *)sub_144d9fa60(*(uint32_u *)(*(uint64_u *)self->f0x8_64 + 156));
        if ((uint8_t)a3 == 0) {
            v43 = ((uint8_t (*)(FD_ANYARGS))VCALL(v42, 20))(v42, self->f0x10_8);
        } else if ((uint8_t)a3 == 4) {
            v43 = ((uint8_t (*)(FD_ANYARGS))VCALL(v42, 20))(v42, self->f0x10_8);
        } else if ((uint8_t)a3 != 3) {
            v43 = 0;
        } else if (self->f0x1c4_8 != 0) {
            v43 = 5;
        } else {
            v43 = ((uint8_t (*)(FD_ANYARGS))VCALL(v42, 20))(v42, self->f0x10_8);
        }
        v44 = a4->f0x0_32;
        v45 = a4->f0x10_8;
        v46 = (uint8_t)a3 == 3 ? 16 : (v45 != 0 ? (uint32_t)16 : 5);
        v47 = VCALL(v42, 21)(v42, v40, (uint32_t)(((uint64_t)a4 & 0xffffffffffffff00) | v45));
        v48 = (v40 & 0xffffffffffffff00) | self->f0x12_8;
        v49 = a4->f0x20_64;
        v50 = sub_1455b5150(v48, self->f0x1a8_32);
        v51 = sub_1455b5150(v48, self->f0x1ac_32);
        v52 = (uint8_t)sub_14556ddf0(((void *)(self->f0x8_64)), self->f0x10b_8, v45);
        *(uint64_u *)local_708 = v49;
        *(uint32_u *)&local_708[8] = v44;
        *(uint32_u *)&local_708[12] = v43;
        *(uint32_u *)&local_708[16] = v46;
        *(uint32_u *)&local_708[20] = (uint8_t)v47;
        *(uint8_t *)&local_708[24] = (v45 << 3) | ((uint8_t)v50 << 5) | ((uint8_t)v51 << 6) | (v52 << 2) | ((v52 & v45) << 4) | 3;
        sub_144ede870(self, local_708);
        break;
    case 5:
        v53 = ((struct s_1402720a0_2 *)(*(ptr_u *)&g_147c17a00));
        v54 = ((char *)((void *)self)) + 56;
        v55 = sub_14542c600(v53, ((struct s_140096f50_37 *)(v54)), 0);
        v56 = atomic_cas8((uint64_t)&self->f0x1c6_8, 1, 4);
        v57 = v56 == 1;
        if ((((uint8_t)(v57 ? (v55 & 0xffffffffffffff00) | 1 : (v55 & 0xffffffffffffff00) | v56) == 0) | v57) == 0) {
            self->f0x1c6_8 = 0;
        }
        sub_144ea2f50(((struct class_14668b1a0 *)(v54)), a4->f0x0_8); return;
    case 6:
        ((void (*)(FD_ANYARGS))sub_140062cc0)(self, 44); return;
    case 8:
        if (self->f0x1c4_8 != 1) {
            return;
        }
        v58 = (void *)self->f0x8_64;
        sub_144f97b70(v58, &local_74c);
        v59 = (struct s_142ba8e40_2 *)sub_144db7870(v58);
        v60 = self->f0x10_8;
        if (v60 == 1) {
            *(uint8_t *)local_3b0 = local_74c;
            ((struct class_14633b870 *)((struct class_14633b870 *)local_708))->ctor(local_3b0, v59);
            *(ptr_u *)local_708 = (void *)&g_14633d1b0;
            v61 = (uint64_t)local_708;
        } else {
            if (v60 != 0) {
                v62 = local_74c;
                v63 = (uint64_t)local_74b;
            } else {
                if (self->f0x1c5_8 != 1) {
                    v64 = local_74c;
                    *(uint8_t *)local_3b0 = v64;
                    ((struct class_14633b870 *)((struct class_14633b870 *)local_708))->ctor(local_3b0, v59);
                    *(ptr_u *)local_708 = (void *)&g_14633d090;
                    sub_144db8e00(((struct class_14668b1a0 *)(((char *)((void *)self)) + 56)), ((uint64_t)(local_708)));
                    v65 = (struct s_144ffb7c0_0 *)sub_142ba9000(((void *)(self->f0x8_64)));
                    if (v65 != NULL) {
                        local_749 = v64;
                        ((struct class_14633b870 *)((struct class_14633b870 *)local_3b0))->ctor(&local_749, v59);
                        *(ptr_u *)local_3b0 = (void *)&g_14633d120;
                        sub_144ffb7c0(v65, local_3b0);
                        *(ptr_u *)local_3b0 = (void *)&g_14633b870;
                        *(uint64_u *)&local_3b0[56] = 48;
                        ((struct class_14667a2e0 *)((struct class_14667a2e0 *)local_3b0))->dtor();
                    }
                    *(ptr_u *)local_708 = (void *)&g_14633b870;
                    *(uint64_u *)&local_708[56] = 48;
                    v61 = (uint64_t)local_708;
                    goto L_b59;
                }
                v62 = local_74c;
                v63 = (uint64_t)local_74a;
            }
            *(uint8_t *)v63 = v62;
            ((struct class_14633b870 *)((struct class_14633b870 *)local_708))->ctor(((void *)(v63)), v59);
            v61 = (uint64_t)local_708;
        }
        sub_144db8e00(((struct class_14668b1a0 *)(((char *)((void *)self)) + 56)), v61);
        *(ptr_u *)v61 = (void *)&g_14633b870;
        *(uint64_u *)(v61 + 56) = 48;
    L_b59:
        ((struct class_14667a2e0 *)((struct class_14667a2e0 *)v61))->dtor();
        self->f0x1c4_8 = 0;
        break;
    case 9:
        if ((uint8_t)a3 == 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_144eb0900)(self, 44); return;
        }
        break;
    case 10: case 12:
        self->f0x1c4_8 = 1;
        break;
    default:
        __unreachable();
    }
    return;
}
