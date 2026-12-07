#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14052eac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/scene/scene_140117ee0.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/physics/physics_1452f2760.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14052eac0(struct s_14052eac0_0 *a1)
{
    struct s_14052eac0_33 *v1;
    uint32_t v2, v5, v6, v17;
    uint8_t v3, v8, v10, v11, v12, v15;
    struct s_14052eac0_43 *v4;
    struct s_14052eac0_34 *v7;
    struct s_14052eac0_44 *v9;
    uint64_t v13;
    struct s_14052eac0_46 *v14;
    struct s_14052eac0_47 *v16;
    struct s_14052eac0_50 *v18;
    struct s_14052eac0_53 *v19;
    struct s_14052eac0_56 *v20;
    struct s_14052eac0_59 *v21;
    struct s_14052eac0_62 *v22;
    struct s_14052eac0_65 *v23;
    struct s_14052eac0_68 *v24;
    struct s_14052eac0_71 *v25;
    struct s_14052eac0_74 *v26;
    uint8_t local_38[8];

    v1 = (struct s_14052eac0_33 *)a1->f0x0_64;
    v2 = v1->f0x9c_32;
    v3 = (uint8_t)sub_144e238f0(v2);
    if (v3 != 0) {
        v4 = (struct s_14052eac0_43 *)sub_144f3e9a0(v2, 0, 0xffffffff);
        if ((uint8_t)sub_14527f5c0(v1, 0, 0, 1) != 0) {
            v5 = 32;
        } else if (v4 == NULL) {
            v5 = 0;
        } else {
            v5 = (uint32_t)(uint8_t)((int32_t (*)(FD_ANYARGS))sub_1409cca30)(v4->f0x1e0_64, v4->f0x3f0_64, 0)   << 5;
        }
    } else {
        v5 = 0;
    }
    sub_140117ee0(a1, local_38);
    v6 = *(uint32_u *)local_38;
    v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v8 = v7->f0x8_8;
    if (v8 == 0) {
        sub_1455db994();
        v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v10 = v9->f0x8_8;
        if (v10 != 0) {
            v11 = v10;
            v12 = a1->f0x42ee_8;
        } else {
            sub_1455db994();
            v13 = *(uint32_u *)&g_146e08b2c;
            v12 = a1->f0x42ee_8;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + (v13 << 3)) + 8) != 0) {
                v11 = 1;
            } else {
                sub_1455db994();
                v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v15 = v14->f0x8_8;
                if (v15 != 0) {
                    v11 = v15;
                } else {
                    sub_1455db994();
                    v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v11 = v16->f0x8_8;
                }
            }
        }
    } else {
        v11 = v8;
        v12 = a1->f0x42ee_8;
    }
    v17 = (uint32_t)((uint32_t)(((uint32_t)(v3 + ((uint64_t)(v3 ^ 1) << 1)) | v5) + ((uint64_t)(v6 == 0x257e5bac) << 2)) + ((uint64_t)(v6 == 0x2fe5af54) << 3)) | ((uint32_t)(v12 < 2) << 4);
    if (v11 == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            *(uint32_u *)local_38 = 63;
        } else {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                *(uint32_u *)local_38 = 63;
            } else {
                sub_1455db994();
                v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                *(uint32_u *)local_38 = 63;
                if (v18->f0x8_8 == 0) {
                    sub_1455db994();
                }
            }
        }
    } else {
        *(uint32_u *)local_38 = 63;
    }
    *(uint32_u *)&local_38[4] = v17;
    sub_1452f2760((void *)a1 + 3992, local_38);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            *(uint32_u *)local_38 = 63;
        } else {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                *(uint32_u *)local_38 = 63;
            } else {
                sub_1455db994();
                v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                *(uint32_u *)local_38 = 63;
                if (v19->f0x8_8 == 0) {
                    sub_1455db994();
                }
            }
        }
    } else {
        *(uint32_u *)local_38 = 63;
    }
    *(uint32_u *)&local_38[4] = v17;
    sub_1452f2760((void *)a1 + 4384, local_38);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            *(uint32_u *)local_38 = 63;
        } else {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                *(uint32_u *)local_38 = 63;
            } else {
                sub_1455db994();
                v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                *(uint32_u *)local_38 = 63;
                if (v20->f0x8_8 == 0) {
                    sub_1455db994();
                }
            }
        }
    } else {
        *(uint32_u *)local_38 = 63;
    }
    *(uint32_u *)&local_38[4] = v17;
    sub_1452f2760((void *)a1 + 4776, local_38);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            *(uint32_u *)local_38 = 63;
        } else {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                *(uint32_u *)local_38 = 63;
            } else {
                sub_1455db994();
                v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                *(uint32_u *)local_38 = 63;
                if (v21->f0x8_8 == 0) {
                    sub_1455db994();
                }
            }
        }
    } else {
        *(uint32_u *)local_38 = 63;
    }
    *(uint32_u *)&local_38[4] = v17;
    sub_1452f2760((void *)a1 + 5168, local_38);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            *(uint32_u *)local_38 = 63;
        } else {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                *(uint32_u *)local_38 = 63;
            } else {
                sub_1455db994();
                v22 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                *(uint32_u *)local_38 = 63;
                if (v22->f0x8_8 == 0) {
                    sub_1455db994();
                }
            }
        }
    } else {
        *(uint32_u *)local_38 = 63;
    }
    *(uint32_u *)&local_38[4] = v17;
    sub_1452f2760((void *)a1 + 5560, local_38);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            *(uint32_u *)local_38 = 63;
        } else {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                *(uint32_u *)local_38 = 63;
            } else {
                sub_1455db994();
                v23 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                *(uint32_u *)local_38 = 63;
                if (v23->f0x8_8 == 0) {
                    sub_1455db994();
                }
            }
        }
    } else {
        *(uint32_u *)local_38 = 63;
    }
    *(uint32_u *)&local_38[4] = v17;
    sub_1452f2760((void *)a1 + 5952, local_38);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            *(uint32_u *)local_38 = 63;
        } else {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                *(uint32_u *)local_38 = 63;
            } else {
                sub_1455db994();
                v24 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                *(uint32_u *)local_38 = 63;
                if (v24->f0x8_8 == 0) {
                    sub_1455db994();
                }
            }
        }
    } else {
        *(uint32_u *)local_38 = 63;
    }
    *(uint32_u *)&local_38[4] = v17;
    sub_1452f2760((void *)a1 + 6344, local_38);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            *(uint32_u *)local_38 = 63;
        } else {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                *(uint32_u *)local_38 = 63;
            } else {
                sub_1455db994();
                v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                *(uint32_u *)local_38 = 63;
                if (v25->f0x8_8 == 0) {
                    sub_1455db994();
                }
            }
        }
    } else {
        *(uint32_u *)local_38 = 63;
    }
    *(uint32_u *)&local_38[4] = v17;
    sub_1452f2760((void *)a1 + 8512, local_38);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            *(uint32_u *)local_38 = 63;
        } else {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                *(uint32_u *)local_38 = 63;
            } else {
                sub_1455db994();
                v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                *(uint32_u *)local_38 = 63;
                if (v26->f0x8_8 == 0) {
                    sub_1455db994();
                }
            }
        }
    } else {
        *(uint32_u *)local_38 = 63;
    }
    *(uint32_u *)&local_38[4] = v17;
    sub_1452f2760((void *)a1 + 8904, local_38);
    return;
}
