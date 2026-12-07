#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140115ab0.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/animation/animation_14036e810.h"
#include "americas/src/sub_story/game/stats/stats_14044fdf0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_141ded1f0.h"
#include "americas/src/sub_story/game/network/network_144064ab0.h"
#include "americas/src/sub_story/game/scene/scene_144efce80.h"
#include "americas/src/sub_story/game/network/network_14553b9c0.h"
#include "americas/src/sub_story/game/network/network_1455c9180.h"

uint64_t class_14659e650::vf3(struct s_140115ab0_1 *a2, uint64_t a3)
{
    struct class_14659e650 *self = this;
    uint16_t v1, v3, v46, v54;
    struct s_140115ab0_33 *v2;
    uint32_t v4, v35, v51, v59;
    uint8_t v5, v37, v39;
    struct s_140115ab0_35 *v6, *v15, *v24, *v45;
    uint64_t v7, v11, v13, v14, v18, v21, v23, v25, v27, v29, v30, v31, v38, v43, v48, v49, v52, v56,
        v57;
    struct s_140115ab0_34 *v8;
    int32_t v9, v16, v26;
    int64_t v10, v17, v44;
    struct s_140115ab0_47 *v12;
    struct s_140115ab0_46 *v19;
    void *v20, *v41, *v50, *v53, *v58, *v60;
    struct s_144efce80_2 *v22;
    struct s_140115ab0_37 *v28;
    struct s_140115ab0_38 *v32;
    struct s_140115ab0_39 *v33, *v36;
    struct s_140115ab0_40 *v34;
    struct s_140115ab0_41 *v40;
    struct s_144064d70_0 *v42;
    struct s_140115ab0_44 *v47, *v55;
    uint8_t local_218[64];
    uint8_t local_1d8[72];
    uint64_t local_190;
    uint64_t local_188;
    uint8_t local_180[42];
    uint8_t local_150[268];

    v1 = self->f0x74_16;
    *(uint64_u *)&local_218[56] = a3;
    if (v1 != 0) {
        v2 = (struct s_140115ab0_33 *)sub_14044fdf0(a2, ((void *)(&g_14677967d)));
        if (v2 == NULL) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v2->f0x10_8;
            if (v5 > 3) {
                v3 = 0;
                v4 = 0;
            } else {
                switch ((uint64_t)v5) {
                case 0:
                    ((struct s_144064ae0_0 * (*)(FD_ANYARGS))sub_144064ae0)(local_150, v2->f0x8_64, 68);
                    v3 = *(uint16_u *)local_150;
                    v4 = (uint32_t)*(uint16_u *)&local_150[2] << 16;
                    break;
                case 1:
                    v3 = v2->f0x8_16;
                    v4 = 0;
                    break;
                case 2:
                    v3 = f64_to_i64_trunc(as_f64(v2->f0x8_64));
                    v4 = 0;
                    break;
                case 3:
                    v3 = (uint32_t)v2->f0x8_8 ^ 1;
                    v4 = 0;
                    break;
                default:
                    __unreachable();
                }
            }
        }
        v6 = (struct s_140115ab0_35 *)sub_144064b70(self->f0x74_16, self->f0x76_16, v3 | v4);
        if ((uint8_t)(uint64_t)v6 == 0) {
            return (uint64_t)v6;
        }
    }
    v7 = *(uint64_u *)&local_218[56];
    sub_141ded1f0(self, v7, 0x4049095c, a2);
    *(uint32_u *)&local_150[128] = 0;
    *(uint32_u *)&local_150[264] = 0;
    sub_14553b9c0(((struct s_143446540_2 *)(local_150)), self, v7);
    v8 = (struct s_140115ab0_34 *)a2->f0x48_64;
    *(ptr_u *)local_1d8 = v8;
    if (v8 == NULL) {
        if ((a2->f0x1a_8 & 8) != 0) {
            v9 = *(uint32_u *)&local_150[128];
            if (v9 >= 1) {
                v10 = v9;
                for (;;) {
                    v11 = (uint64_t)local_218 + (v10 << 3);
                    v12 = ((struct s_140080e00_33 *)(*(ptr_u *)(v11 + 328)));
                    if (v12->f0x28_16 == 0) goto continue_b64;
                    v13 = *(uint64_u *)(v11 + 192);
                    v14 = 0;
                    do {
                        sub_144064ba0(a2, ((struct class_14659e760 *)(*(uint64_u *)(v12->f0x20_64 + (v14 << 3)))), v13);
                        v14 = v14 + 1;
                    } while (v14 < v12->f0x28_16);
                continue_b64:
                    if (v10 > 1) {
                        v10 = v10 - 1;
                    } else {
                        break;
                    }
                }
            }
        } else {
            v15 = ((struct s_140115ab0_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696)));
            if ((*(uint8_t *)((v15 != NULL ? (uint64_t)v15 : *(uint64_u *)&g_14abcd240 + 104) + 17) & 0x10) != 0) {
                v16 = *(uint32_u *)&local_150[128];
                if (v16 >= 1) {
                    v17 = v16;
                    for (;;) {
                        v18 = (uint64_t)local_218 + (v17 << 3);
                        v19 = ((struct s_140080e00_33 *)(*(ptr_u *)(v18 + 328)));
                        if (v19->f0x28_16 == 0) goto continue_b58;
                        v20 = *(ptr_u *)(v18 + 192);
                        v21 = 0;
                        do {
                            v22 = ((struct class_14659e760 *)(*(ptr_u *)(v19->f0x20_64 + (v21 << 3))));
                            ((struct class_14659ef10 *)((struct class_14659ef10 *)local_180))->ctor();
                            *(ptr_u *)local_180 = (void *)&g_1465a0890;
                            *(uint16_u *)&local_180[40] = 0;
                            ((struct class_1465a0890 *)((struct class_1465a0890 *)local_180))->vf71(v20, v22);
                            v21 = v21 + 1;
                        } while (v21 < v19->f0x28_16);
                    continue_b58:
                        if (v17 > 1) {
                            v17 = v17 - 1;
                        } else {
                            break;
                        }
                    }
                }
            }
        }
    } else {
        local_188 = (uint64_t)v8;
        local_190 = 0;
        *(ptr_u *)&local_1d8[16] = self;
        v23 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
        v24 = ((struct s_140115ab0_35 *)(*(ptr_u *)v23));
        v25 = *(uint64_u *)((v24 != NULL ? (uint64_t)v24 : *(uint64_u *)&g_14abcd240 + 104) + 16);
        *(uint64_u *)&local_1d8[56] = v25;
        if (((uint8_t)v25 & 0x40) != 0) {
            do {
                v8->f0x1a_8 = v8->f0x1a_8 & 0xfb;
                v8 = (struct s_140115ab0_34 *)v8->f0x30_64;
            } while (v8 != NULL);
        }
        v26 = *(uint32_u *)&local_150[128];
        if (v26 >= 1) {
            *(ptr_u *)&local_1d8[24] = a2;
            *(uint64_u *)&local_1d8[48] = v23;
            v27 = v26;
            do {
                v28 = ((struct s_140080e00_33 *)(*(ptr_u *)(local_218 + (v27 << 3) + 328)));
                *(uint64_u *)&local_1d8[8] = v27;
                if (v28->f0x28_16 == 0) goto continue_b28;
                v29 = *(uint64_u *)&local_1d8[8];
                *(ptr_u *)&local_1d8[40] = v28;
                v30 = *(uint64_u *)(local_218 + (v29 << 3) + 192);
                *(uint64_u *)&local_1d8[32] = v30;
                v31 = 0;
                do {
                    v32 = ((struct class_14659e760 *)(*(ptr_u *)(v28->f0x20_64 + (v31 << 3))));
                    if ((uint8_t)sub_144064ba0(a2, v32, v30) != 0) goto continue_b27;
                    v33 = ((struct s_140115ab0_39 *)(*(ptr_u *)local_1d8));
                    *(ptr_u *)local_180 = v33;
                    v34 = (struct s_140115ab0_40 *)v32->f0x8_64;
                    v35 = v34->f0x18_32;
                    *(ptr_u *)&local_1d8[64] = v34;
                    v36 = v33;
                    v37 = 0;
                    while (v36->f0x20_32 != v35) {
                        v38 = sub_1455c9180(local_180, &local_188, &local_190);
                        v36 = ((struct s_140115ab0_39 *)(*(ptr_u *)local_180));
                        v39 = v37 | (uint8_t)v38;
                        if (((v36 == v33) & v39) == 1) {
                            sub_1455c9180(local_1d8, &local_188, &local_190);
                            a2 = ((struct s_140115ab0_1 *)(*(ptr_u *)&local_1d8[24]));
                            v28 = ((struct s_140080e00_33 *)(*(ptr_u *)&local_1d8[40]));
                            v30 = *(uint64_u *)&local_1d8[32];
                            v40 = ((struct s_140004330_32 *)(*(ptr_u *)*(uint64_u *)&local_1d8[48]));
                            if ((*(uint8_t *)((v40 != NULL ? (uint64_t)v40 : *(uint64_u *)&g_14abcd240 + 104) + 17) & 0x10) == 0) goto continue_b27;
                            ((struct class_14659ef10 *)((struct class_14659ef10 *)local_180))->ctor();
                            v41 = *(ptr_u *)&local_218[56];
                            *(ptr_u *)local_180 = (void *)&g_1465a0890;
                            *(uint16_u *)&local_180[40] = 0;
                            ((struct class_1465a0890 *)((struct class_1465a0890 *)local_180))->vf71(v41, v32);
                            goto continue_b27;
                        }
                        v37 = v39;
                    }
                    v30 = *(uint64_u *)&local_1d8[32];
                    v42 = ((struct s_144064d70_0 *)(*(ptr_u *)&local_1d8[16]));
                    v43 = *(uint64_u *)(*(uint64_u *)&local_1d8[64] + 16) + v30;
                    sub_144064d70(v42, v30, 0xb13f2c2f, v36, ((uint64_t)(v32)), v43);
                    VCALL(v32, 2)(v32, v36, v30);
                    sub_144064d70(v42, v30, 0x49e5d899, v36, ((uint64_t)(v32)), v43);
                    if ((*(uint8_t *)&local_1d8[56] & 0x40) != 0) {
                        v36->f0x1a_8 = v36->f0x1a_8 | 4;
                    }
                    sub_1455c9180(local_1d8, &local_188, &local_190);
                    v28 = ((struct s_140080e00_33 *)(*(ptr_u *)&local_1d8[40]));
                    a2 = ((struct s_140115ab0_1 *)(*(ptr_u *)&local_1d8[24]));
                continue_b27:
                    v31 = v31 + 1;
                } while (v31 < v28->f0x28_16);
            continue_b28:
                v44 = *(uint64_u *)&local_1d8[8];
                v27 = v44 - 1;
            } while (v44 > 1);
        }
        self = ((struct class_14659e650 *)(*(ptr_u *)&local_1d8[16]));
    }
    v45 = ((struct s_140115ab0_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696)));
    v6 = (struct s_140115ab0_35 *)(v45 != NULL ? (uint64_t)v45 : *(uint64_u *)&g_14abcd240 + 104);
    if ((v6->f0x14_8 & 2) != 0) {
        return (uint64_t)v6;
    }
    v6 = ((struct s_140115ab0_35 *)(*(ptr_u *)&local_150[136]));
    if ((*(uint8_t *)(((char *)((void *)v6)) + 122) & 2) == 0) {
        return (uint64_t)v6;
    }
    if (*(uint64_u *)&local_218[56] == 0) {
        for (;;) {
            v46 = self->f0x60_16;
            if (v46 == 0) goto continue_b49;
            v47 = (struct s_140115ab0_44 *)self->f0x58_64;
            v48 = v46;
            v6 = (struct s_140115ab0_35 *)v47;
            do {
                v49 = v48 >> 1;
                v50 = ((char *)((void *)v6)) + (v49 << 4);
                v51 = *(uint32_u *)v50;
                v48 = v51 > 0xa5434113 ? v49 : ~v49 + v48;
                v6 = (struct s_140115ab0_35 *)(v51 < 0xa5434114 ? (uint64_t)v50 + 16 : (uint64_t)v6);
            } while ((int64_t)v48 > 0);
            v52 = (uint32_t)v46 << 4;
            v53 = ((char *)((void *)v47)) + v52;
            if (v6 == v53 || *(uint32_u *)v6 != 0xa5434114) goto continue_b49;
            v6 = ((struct s_140115ab0_35 *)(*(ptr_u *)(((char *)((void *)v6)) + 8)));
            if (v6 != NULL) {
                v6 = (struct s_140115ab0_35 *)((fn_t)*(uint64_u *)(((char *)((void *)v6)) + 8))(v52, v53, v48, v49);
            }
        continue_b49:
            self = (struct class_14659e650 *)self->f0x8_64;
            if (self == NULL) {
                return (uint64_t)v6;
            }
        }
    }
    do {
        v54 = self->f0x60_16;
        if (v54 == 0) goto continue_b40;
        v55 = (struct s_140115ab0_44 *)self->f0x58_64;
        v56 = v54;
        v6 = (struct s_140115ab0_35 *)v55;
        do {
            v57 = v56 >> 1;
            v58 = ((char *)((void *)v6)) + (v57 << 4);
            v59 = *(uint32_u *)v58;
            v56 = v59 > 0xa5434113 ? v57 : ~v57 + v56;
            v6 = (struct s_140115ab0_35 *)(v59 < 0xa5434114 ? (uint64_t)v58 + 16 : (uint64_t)v6);
        } while ((int64_t)v56 > 0);
        v60 = ((char *)((void *)v55)) + ((uint32_t)v54 << 4);
        if (v6 == v60 || *(uint32_u *)v6 != 0xa5434114) goto continue_b40;
        v6 = ((struct s_140115ab0_35 *)(*(ptr_u *)(((char *)((void *)v6)) + 8)));
        if (v6 != NULL) {
            v6 = (struct s_140115ab0_35 *)((fn_t)*(uint64_u *)(((char *)((void *)v6)) + 8))(*(uint64_u *)&local_218[56], v60, v56, v57);
        }
    continue_b40:
        self = (struct class_14659e650 *)self->f0x8_64;
    } while (self != NULL);
    return (uint64_t)v6;
}
