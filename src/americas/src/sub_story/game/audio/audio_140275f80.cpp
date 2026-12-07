#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140275f80.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/peds/peds_1401bcc90.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_140219170.h"
#include "americas/src/sub_story/game/peds/peds_140394910.h"
#include "americas/src/sub_story/game/camera/camera_140440de0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ea460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ea6f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ea720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ea780.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"
#include "americas/src/sub_story/game/audio/audio_144e96780.h"
#include "americas/src/sub_story/game/audio/audio_144edda00.h"
#include "americas/src/sub_story/game/audio/audio_144edda40.h"
#include "americas/src/sub_story/game/audio/audio_144edda80.h"
#include "americas/src/sub_story/game/renderer/renderer_145577a70.h"
#include "americas/src/sub_story/game/system/system_145577a90.h"
#include "americas/src/sub_story/game/system/system_145577ab0.h"

uint64_t sub_140275f80(uint32_t a1, struct s_140275f80_1 *a2)
{
    uint64_t rbp;
    uint64_t rax;
    struct s_140275f80_32 *v1;
    uint8_t v2, v22, v30, v35, v36;
    uint32_t v3, v8, v14, v15, v16, v27, v31, v32, v34, v38, v39, v42, v43;
    void *v4, *v5, *v11, *v12, *v21, *v29, *v37, *v41, *v45;
    uint64_t v6, v7, v13, v17, v19, v20, v23, v24, v25, v26, v28, v33, v40, v44;
    struct s_140275f80_33 *v9;
    int32_t v10;
    uint128_t v18;
    uint8_t local_193;
    uint8_t local_192;
    uint8_t local_191;
    uint64_t local_190;
    uint32_t local_184;
    uint8_t local_180[40];
    uint8_t local_148[40];
    uint8_t local_110[40];
    uint8_t local_d8[40];
    uint8_t local_a0[40];

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
    v2 = v1 == NULL;
    if (((a1 == 0) | v2) != 0) {
        return (rax & 0xffffffffffffff00) | v2;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v3 = v1->f0x14_32;
        if (v3 == 0) {
            return v3;
        }
        v4 = (void *)v1->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = (uint64_t)v3 << 2;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(((char *)(v4)) + v7);
            v9 = ((struct s_140049890_34 *)(((char *)(v5)) + v8));
            if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == a1) break;
            v7 = v7 + 4;
            if (v6 == v7) {
                return v6;
            }
        }
    } else {
        v10 = v1->f0x14_32 - 1;
        if (v10 < 0) {
            return (uint32_t)v10;
        }
        v11 = (void *)v1->f0x18_64;
        v12 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        v6 = (uint32_t)v10;
        for (;;) {
            v14 = (uint32_t)(v13 + v6) >> 1;
            v15 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v14 << 2));
            v9 = ((struct s_140049890_34 *)(((char *)(v12)) + v15));
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v9 : (uint64_t)v15) + 32);
            if (v16 == a1) break;
            if (v16 > a1) {
                v6 = v14 - 1;
            } else {
                v13 = v14 + 1;
            }
            if ((int32_t)v13 > (int32_t)v6) {
                return v6;
            }
        }
    }
    if (v9 == NULL || v9->f0x19_8 != 1) {
        return v6;
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_110))->ctor_62();
    local_190 = (uint64_t)a2 + 32;
    for (;;) {
        if ((uint8_t)sub_144e682e0(((struct class_1463e2310 *)(v9)), ((struct s_144e68240_1 *)(local_110))) == 0) break;
        v17 = ((uint64_t)(sub_145577a70(((void *)(*(uint64_u *)&local_110[32])))));
        v18 = *(uint128_t *)(v17 + 16);
        local_184 = *(uint32_u *)v17;
        v19 = sub_145577a90(((void *)(*(uint64_u *)&local_110[32])));
        v20 = sub_145577ab0(((void *)(*(uint64_u *)&local_110[32])));
        v21 = *(ptr_u *)&local_110[32];
        local_191 = v20;
        local_192 = (uint8_t)sub_144e96780(v21);
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_148))->ctor_86();
        if ((uint8_t)sub_144e682e0(((struct class_1463e2310 *)(v9)), ((struct s_144e68240_1 *)(local_148))) == 0) {
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_180))->ctor_87();
            if ((uint8_t)sub_144e682e0(((struct class_1463e2310 *)(v9)), ((struct s_144e68240_1 *)(local_180))) == 0) {
                ((struct class_1463e2020 *)((struct class_1463e2020 *)local_a0))->ctor_66();
                if ((uint8_t)sub_144e682e0(((struct class_1463e2310 *)(v9)), ((struct s_144e68240_1 *)(local_a0))) == 0) {
                    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_d8))->ctor_67();
                    if ((uint8_t)sub_144e682e0(((struct class_1463e2310 *)(v9)), ((struct s_144e68240_1 *)(local_d8))) == 0) {
                        rbp = 0;
                        v22 = 0;
                    } else {
                        v23 = sub_140394910(((void *)(*(uint64_u *)&local_d8[32])));
                        rbp = (rbp & 0xffffffffffffff00) | 1;
                        v22 = v23;
                    }
                } else {
                    v24 = sub_140440de0(((void *)(*(uint64_u *)&local_a0[32])));
                    rbp = (rbp & 0xffffffffffffff00) | 1;
                    v22 = v24;
                }
            } else {
                v25 = sub_1401bcc90(((void *)(*(uint64_u *)&local_180[32])));
                rbp = (rbp & 0xffffffffffffff00) | 1;
                v22 = v25;
            }
        } else {
            v26 = sub_140219170(((void *)(*(uint64_u *)&local_148[32])));
            rbp = (rbp & 0xffffffffffffff00) | 1;
            v22 = v26;
        }
        v27 = a2->f0x4_32;
        if (v27 != a2->f0x0_32) {
            v28 = v27;
            v29 = (void *)a2->f0x10_64;
            v30 = v19;
        } else {
            local_193 = v19;
            v31 = (v27 < 2 ? 1 : v27 >> 1) + v27;
            if (v31 < 17) {
                v32 = v27;
                v29 = (void *)local_190;
            } else {
                v29 = (void *)sub_144d9c140(16, (uint64_t)v31 << 6);
                v32 = a2->f0x4_32;
            }
            if (v32 != 0) {
                memcpy(v29, ((void *)(a2->f0x10_64)), (uint64_t)v32 << 6);
            }
            v33 = a2->f0x10_64;
            if (((v33 == 0) | (local_190 == v33)) == 0) {
                sub_144d9c130(v33);
            }
            a2->f0x10_64 = (uint64_t)v29;
            a2->f0x0_32 = v31;
            v28 = a2->f0x4_32;
            v30 = local_193;
        }
        v34 = local_184;
        v35 = local_191;
        v36 = local_192;
        a2->f0x4_32 = v28 + 1;
        v37 = ((char *)(v29)) + ((uint64_t)(uint32_t)v28 << 6);
        *(uint32_u *)v37 = v34;
        *(uint64_u *)(((char *)(v37)) + 4) = *(uint64_u *)local_180;
        *(uint32_u *)(((char *)(v37)) + 12) = *(uint32_u *)&local_180[8];
        *(uint128_t *)(((char *)(v37)) + 16) = v18;
        *(uint64_u *)(((char *)(v37)) + 32) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v37)) + 40) = 0x3f8000003f800000;
        *(uint32_u *)(((char *)(v37)) + 48) = 0;
        *(uint8_t *)(((char *)(v37)) + 52) = 0;
        *(uint8_t *)(((char *)(v37)) + 53) = rbp;
        *(uint32_u *)(((char *)(v37)) + 56) = 0xffffffff;
        *(uint8_t *)(((char *)(v37)) + 60) = v30;
        *(uint8_t *)(((char *)(v37)) + 61) = v35;
        *(uint8_t *)(((char *)(v37)) + 62) = v36;
        *(uint8_t *)(((char *)(v37)) + 63) = v22;
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_148))->ctor_85();
    for (;;) {
        v6 = sub_144e682e0(((struct class_1463e2310 *)(v9)), ((struct s_144e68240_1 *)(local_148)));
        if ((uint8_t)v6 == 0) break;
        sub_1432ea780(((void *)(*(uint64_u *)&local_148[32])), local_180);
        if (*(uint32_u *)local_180 == 0) continue;
        sub_1432ea780(((void *)(*(uint64_u *)&local_148[32])), local_180);
        v38 = *(uint32_u *)local_180;
        v39 = a2->f0x4_32;
        if (v39 != a2->f0x0_32) {
            v40 = v39;
            v41 = (void *)a2->f0x10_64;
        } else {
            v42 = (v39 < 2 ? 1 : v39 >> 1) + v39;
            if (v42 < 17) {
                v43 = v39;
                v41 = (void *)local_190;
            } else {
                v41 = (void *)sub_144d9c140(16, (uint64_t)v42 << 6);
                v43 = a2->f0x4_32;
            }
            if (v43 != 0) {
                memcpy(v41, ((void *)(a2->f0x10_64)), (uint64_t)v43 << 6);
            }
            v44 = a2->f0x10_64;
            if (((v44 == 0) | (local_190 == v44)) == 0) {
                sub_144d9c130(v44);
            }
            a2->f0x10_64 = (uint64_t)v41;
            a2->f0x0_32 = v42;
            v40 = a2->f0x4_32;
        }
        a2->f0x4_32 = v40 + 1;
        v45 = ((char *)(v41)) + ((uint64_t)(uint32_t)v40 << 6);
        *(uint32_u *)v45 = v38;
        *(uint64_u *)(((char *)(v45)) + 4) = *(uint64_u *)local_180;
        *(uint32_u *)(((char *)(v45)) + 12) = *(uint32_u *)&local_180[8];
        *(uint128_t *)(((char *)(v45)) + 16) = 0;
        *(uint64_u *)(((char *)(v45)) + 32) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v45)) + 40) = 0x3f8000003f800000;
        *(uint32_u *)(((char *)(v45)) + 48) = 0;
        *(uint16_u *)(((char *)(v45)) + 52) = 0;
        *(uint64_u *)(((char *)(v45)) + 56) = 0xffffffff;
    }
    return v6;
}
