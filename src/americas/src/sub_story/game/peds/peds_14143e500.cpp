#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14143e500.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/script/script_140193010.h"
#include "americas/src/sub_story/game/peds/peds_14038d530.h"
#include "americas/src/sub_story/game/control/control_140a31650.h"
#include "americas/src/sub_story/game/physics/physics_142bdc110.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/physics/physics_14559cfe0.h"

uint64_t class_14651e490::vf20(uint64_t a2)
{
    uint64_t rax;
    void *v1, *v13, *v29;
    uint32_t v2, v10, v22;
    struct s_14143e500_32 *v3;
    uint8_t v4, v7, v14, v15, v16, v17, v18, v19, v20, v21, v27, v30, v31, v32, v33, v34, v35, v36;
    uint64_t v5, v6, v9, v12, v23, v24, v25, v26, v28;
    struct s_14505b150_0 *v8;
    struct s_14143e500_33 *v11;
    struct s_142bdd6c0_0 *v37;
    uint8_t local_29;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        rax = (rax & 0xffffffffffffff00) | 3;
        return rax;
    }
    v2 = *(uint32_u *)(((char *)(v1)) + 156);
    v3 = (struct s_14143e500_32 *)sub_144e371c0(v2);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = (uint8_t)sub_144def740(v3->f0x10_32, 8);
    }
    if ((uint8_t)a2 <= 4) {
        switch ((uint64_t)(uint8_t)a2) {
        case 0:
            v5 = sub_144da28f0(v2);
            if ((uint8_t)v5 != 0) {
                rax = (v5 & 0xffffffffffffff00) | 4;
                return rax;
            }
            v6 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)v1)));
            v7 = *(uint8_t *)(v6 + *(uint8_t *)&g_14abc3b50 + 192);
            if (v7 != 255) {
                v8 = ((struct s_140150ff0_33 *)(*(ptr_u *)(v6 + ((uint64_t)v7 << 3) + 16)));
                if (v8 != NULL) {
                    v9 = sub_14505b100(v8);
                    if ((uint8_t)v9 != 0) {
                        rax = (v9 & 0xffffffffffffff00) | (uint8_t)(4 - v4);
                        return rax;
                    }
                }
            }
            v10 = this->f0x990_32;
            if (v10 == *(uint32_u *)&g_14abbef44) {
                v9 = v10;
                rax = (v9 & 0xffffffffffffff00) | (uint8_t)(4 - v4);
                return rax;
            }
            v9 = sub_14559cfe0(((struct class_1462e6510 *)(v1)));
            if ((uint8_t)v9 != 0) {
                rax = (v9 & 0xffffffffffffff00) | (uint8_t)(4 - v4);
                return rax;
            }
            v11 = (struct s_14143e500_33 *)this->f0x30_64;
            v12 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
            v13 = ((char *)((void *)v11)) + v12;
            v14 = *(uint8_t *)(((char *)(v13)) + 24);
            if (v14 != 30) {
                v15 = v14;
            } else {
                v16 = *(uint8_t *)(((char *)(v13)) + 25);
                if (v16 != 30) {
                    v15 = v16;
                } else {
                    v17 = *(uint8_t *)(((char *)(v13)) + 26);
                    if (v17 != 30) {
                        v15 = v17;
                    } else {
                        v18 = *(uint8_t *)(((char *)(v13)) + 27);
                        if (v18 != 30) {
                            v15 = v18;
                        } else {
                            v19 = *(uint8_t *)(((char *)(v13)) + 28);
                            if (v19 != 30) {
                                v15 = v19;
                            } else {
                                v20 = *(uint8_t *)(((char *)(v13)) + 29);
                                if (v20 == 30) {
                                    rax = ((uint64_t)v11 & 0xffffffffffffff00) | 2;
                                    if (v4 != 0) {
                                        return rax;
                                    }
                                    rax = (rax & 0xffffffffffffff00) | 3;
                                    return rax;
                                }
                                v15 = v20;
                            }
                        }
                    }
                }
            }
            v11 = ((struct s_140193010_1 *)(*(ptr_u *)(((char *)((void *)v11)) + ((uint64_t)v15 << 3) + 160)));
            if (v11 == NULL) {
                rax = ((uint64_t)v11 & 0xffffffffffffff00) | 2;
                if (v4 != 0) {
                    return rax;
                }
                rax = (rax & 0xffffffffffffff00) | 3;
                return rax;
            }
            v21 = (v11->f0xe9_8 & 2) >> 1;
            rax = v21 != 0 ? (uint32_t)(uint8_t)(4 - v4) : 2;
            v4 = v4 | v21;
            if (v4 != 0) {
                return rax;
            }
            rax = (rax & 0xffffffffffffff00) | 3;
            return rax;
        case 1:
            break;
        case 2:
            v22 = *(uint32_u *)&g_14909705c;
            if (v22 != 0) {
                v23 = (uint64_t)v22 << 3;
                v24 = 0;
                do {
                    if (*(uint64_u *)(g_149097060 + v24) == (uint64_t)v1) {
                        rax = (v23 & 0xffffffffffffff00) | 5;
                        return rax;
                    }
                    v24 = v24 + 8;
                } while (v23 != v24);
            }
            v25 = sub_144da28f0(v2);
            if ((uint8_t)v25 != 0) {
                rax = (v25 & 0xffffffffffffff00) | 4;
                return rax;
            }
            rax = sub_14559cfe0(((struct class_1462e6510 *)(v1)));
            rax = (rax & 0xffffffffffffff00) | (uint8_t)(((uint8_t)rax << 1) + 2);
            return rax;
        case 3:
            v26 = sub_144da28f0(v2);
            if ((uint8_t)v26 != 0) {
                rax = (v26 & 0xffffffffffffff00) | 5;
                return rax;
            }
            sub_144f97b70(((void *)(this->f0x30_64)), &local_29);
            v27 = local_29;
            rax = v27 < 4 ? (uint32_t)0x2020304 >> ((v27 << 3) & 0x1f) : (uint32_t)(uint8_t)(2 - (v27 == 4));
            return rax;
        case 4:
            v11 = (struct s_14143e500_33 *)this->f0x30_64;
            if (v11 == NULL) {
                rax = ((uint64_t)v11 & 0xffffffffffffff00) | 2;
                if (v4 != 0) {
                    return rax;
                }
                rax = (rax & 0xffffffffffffff00) | 3;
                return rax;
            }
            v28 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
            v29 = ((char *)((void *)v11)) + v28;
            v30 = *(uint8_t *)(((char *)(v29)) + 24);
            if (v30 != 30) {
                v31 = v30;
            } else {
                v32 = *(uint8_t *)(((char *)(v29)) + 25);
                if (v32 != 30) {
                    v31 = v32;
                } else {
                    v33 = *(uint8_t *)(((char *)(v29)) + 26);
                    if (v33 != 30) {
                        v31 = v33;
                    } else {
                        v34 = *(uint8_t *)(((char *)(v29)) + 27);
                        if (v34 != 30) {
                            v31 = v34;
                        } else {
                            v35 = *(uint8_t *)(((char *)(v29)) + 28);
                            if (v35 != 30) {
                                v31 = v35;
                            } else {
                                v36 = *(uint8_t *)(((char *)(v29)) + 29);
                                if (v36 == 30) {
                                    rax = ((uint64_t)v11 & 0xffffffffffffff00) | 2;
                                    if (v4 != 0) {
                                        return rax;
                                    }
                                    rax = (rax & 0xffffffffffffff00) | 3;
                                    return rax;
                                }
                                v31 = v36;
                            }
                        }
                    }
                }
            }
            v37 = ((struct s_142bdd6c0_0 *)(*(ptr_u *)(((char *)((void *)v11)) + ((uint64_t)v31 << 3) + 160)));
            if (v37 == NULL) {
                rax = ((uint64_t)v11 & 0xffffffffffffff00) | 2;
                if (v4 != 0) {
                    return rax;
                }
                rax = (rax & 0xffffffffffffff00) | 3;
                return rax;
            }
            rax = sub_142bdd6c0(v37);
            return rax;
        default:
            __unreachable();
        }
    }
    rax = sub_144da28f0(v2);
    if ((v4 | (uint8_t)rax) != 0) {
        rax = (rax & 0xffffffffffffff00) | (uint8_t)(((uint8_t)rax << 1) + 2);
        return rax;
    }
    rax = (rax & 0xffffffffffffff00) | 3;
    return rax;
}
