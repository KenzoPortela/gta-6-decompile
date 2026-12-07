#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145831470.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"

void *sub_145831470(struct s_145831470_0 *a1)
{
    struct s_145831470_32 *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15,
        *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31,
        *v32, *v33;

    if (a1->f0x17b8_8 != 0) {
        v1 = NULL;
    } else {
        v2 = (void *)a1 + 6000;
        v1 = (uint8_t)sub_1409a6020(v2) != 0 ? v2 : NULL;
    }
    if (a1->f0x1808_8 == 0) {
        v3 = (void *)a1 + 6080;
        if ((uint8_t)sub_1409a6020(v3) != 0) {
            if (v1 == NULL) {
                v1 = v3;
            } else if (!(v1->f0x40_f32 >= a1->f0x1800_f32)) {
                v1 = v3;
            }
        }
    }
    if (a1->f0x1858_8 == 0) {
        v4 = (void *)a1 + 6160;
        if ((uint8_t)sub_1409a6020(v4) != 0) {
            if (v1 == NULL) {
                v1 = v4;
            } else if (!(v1->f0x40_f32 >= a1->f0x1850_f32)) {
                v1 = v4;
            }
        }
    }
    if (a1->f0x18a8_8 == 0) {
        v5 = (void *)a1 + 6240;
        if ((uint8_t)sub_1409a6020(v5) != 0) {
            if (v1 == NULL) {
                v1 = v5;
            } else if (!(v1->f0x40_f32 >= a1->f0x18a0_f32)) {
                v1 = v5;
            }
        }
    }
    if (a1->f0x18f8_8 == 0) {
        v6 = (void *)a1 + 6320;
        if ((uint8_t)sub_1409a6020(v6) != 0) {
            if (v1 == NULL) {
                v1 = v6;
            } else if (!(v1->f0x40_f32 >= a1->f0x18f0_f32)) {
                v1 = v6;
            }
        }
    }
    if (a1->f0x1948_8 == 0) {
        v7 = (void *)a1 + 6400;
        if ((uint8_t)sub_1409a6020(v7) != 0) {
            if (v1 == NULL) {
                v1 = v7;
            } else if (!(v1->f0x40_f32 >= a1->f0x1940_f32)) {
                v1 = v7;
            }
        }
    }
    if (a1->f0x1998_8 == 0) {
        v8 = (void *)a1 + 6480;
        if ((uint8_t)sub_1409a6020(v8) != 0) {
            if (v1 == NULL) {
                v1 = v8;
            } else if (!(v1->f0x40_f32 >= a1->f0x1990_f32)) {
                v1 = v8;
            }
        }
    }
    if (a1->f0x19e8_8 == 0) {
        v9 = (void *)a1 + 6560;
        if ((uint8_t)sub_1409a6020(v9) != 0) {
            if (v1 == NULL) {
                v1 = v9;
            } else if (!(v1->f0x40_f32 >= a1->f0x19e0_f32)) {
                v1 = v9;
            }
        }
    }
    if (a1->f0x1a38_8 == 0) {
        v10 = (void *)a1 + 6640;
        if ((uint8_t)sub_1409a6020(v10) != 0) {
            if (v1 == NULL) {
                v1 = v10;
            } else if (!(v1->f0x40_f32 >= a1->f0x1a30_f32)) {
                v1 = v10;
            }
        }
    }
    if (a1->f0x1a88_8 == 0) {
        v11 = (void *)a1 + 6720;
        if ((uint8_t)sub_1409a6020(v11) != 0) {
            if (v1 == NULL) {
                v1 = v11;
            } else if (!(v1->f0x40_f32 >= a1->f0x1a80_f32)) {
                v1 = v11;
            }
        }
    }
    if (a1->f0x1ad8_8 == 0) {
        v12 = (void *)a1 + 6800;
        if ((uint8_t)sub_1409a6020(v12) != 0) {
            if (v1 == NULL) {
                v1 = v12;
            } else if (!(v1->f0x40_f32 >= a1->f0x1ad0_f32)) {
                v1 = v12;
            }
        }
    }
    if (a1->f0x1b28_8 == 0) {
        v13 = (void *)a1 + 6880;
        if ((uint8_t)sub_1409a6020(v13) != 0) {
            if (v1 == NULL) {
                v1 = v13;
            } else if (!(v1->f0x40_f32 >= a1->f0x1b20_f32)) {
                v1 = v13;
            }
        }
    }
    if (a1->f0x1b78_8 == 0) {
        v14 = (void *)a1 + 6960;
        if ((uint8_t)sub_1409a6020(v14) != 0) {
            if (v1 == NULL) {
                v1 = v14;
            } else if (!(v1->f0x40_f32 >= a1->f0x1b70_f32)) {
                v1 = v14;
            }
        }
    }
    if (a1->f0x1bc8_8 == 0) {
        v15 = (void *)a1 + 7040;
        if ((uint8_t)sub_1409a6020(v15) != 0) {
            if (v1 == NULL) {
                v1 = v15;
            } else if (!(v1->f0x40_f32 >= a1->f0x1bc0_f32)) {
                v1 = v15;
            }
        }
    }
    if (a1->f0x1c18_8 == 0) {
        v16 = (void *)a1 + 7120;
        if ((uint8_t)sub_1409a6020(v16) != 0) {
            if (v1 == NULL) {
                v1 = v16;
            } else if (!(v1->f0x40_f32 >= a1->f0x1c10_f32)) {
                v1 = v16;
            }
        }
    }
    if (a1->f0x1c68_8 == 0) {
        v17 = (void *)a1 + 7200;
        if ((uint8_t)sub_1409a6020(v17) != 0) {
            if (v1 == NULL) {
                v1 = v17;
            } else if (!(v1->f0x40_f32 >= a1->f0x1c60_f32)) {
                v1 = v17;
            }
        }
    }
    if (a1->f0x1cb8_8 == 0) {
        v18 = (void *)a1 + 7280;
        if ((uint8_t)sub_1409a6020(v18) != 0) {
            if (v1 == NULL) {
                v1 = v18;
            } else if (!(v1->f0x40_f32 >= a1->f0x1cb0_f32)) {
                v1 = v18;
            }
        }
    }
    if (a1->f0x1d08_8 == 0) {
        v19 = (void *)a1 + 7360;
        if ((uint8_t)sub_1409a6020(v19) != 0) {
            if (v1 == NULL) {
                v1 = v19;
            } else if (!(v1->f0x40_f32 >= a1->f0x1d00_f32)) {
                v1 = v19;
            }
        }
    }
    if (a1->f0x1d58_8 == 0) {
        v20 = (void *)a1 + 7440;
        if ((uint8_t)sub_1409a6020(v20) != 0) {
            if (v1 == NULL) {
                v1 = v20;
            } else if (!(v1->f0x40_f32 >= a1->f0x1d50_f32)) {
                v1 = v20;
            }
        }
    }
    if (a1->f0x1da8_8 == 0) {
        v21 = (void *)a1 + 7520;
        if ((uint8_t)sub_1409a6020(v21) != 0) {
            if (v1 == NULL) {
                v1 = v21;
            } else if (!(v1->f0x40_f32 >= a1->f0x1da0_f32)) {
                v1 = v21;
            }
        }
    }
    if (a1->f0x1df8_8 == 0) {
        v22 = (void *)a1 + 7600;
        if ((uint8_t)sub_1409a6020(v22) != 0) {
            if (v1 == NULL) {
                v1 = v22;
            } else if (!(v1->f0x40_f32 >= a1->f0x1df0_f32)) {
                v1 = v22;
            }
        }
    }
    if (a1->f0x1e48_8 == 0) {
        v23 = (void *)a1 + 7680;
        if ((uint8_t)sub_1409a6020(v23) != 0) {
            if (v1 == NULL) {
                v1 = v23;
            } else if (!(v1->f0x40_f32 >= a1->f0x1e40_f32)) {
                v1 = v23;
            }
        }
    }
    if (a1->f0x1e98_8 == 0) {
        v24 = (void *)a1 + 7760;
        if ((uint8_t)sub_1409a6020(v24) != 0) {
            if (v1 == NULL) {
                v1 = v24;
            } else if (!(v1->f0x40_f32 >= a1->f0x1e90_f32)) {
                v1 = v24;
            }
        }
    }
    if (a1->f0x1ee8_8 == 0) {
        v25 = (void *)a1 + 7840;
        if ((uint8_t)sub_1409a6020(v25) != 0) {
            if (v1 == NULL) {
                v1 = v25;
            } else if (!(v1->f0x40_f32 >= a1->f0x1ee0_f32)) {
                v1 = v25;
            }
        }
    }
    if (a1->f0x1f38_8 == 0) {
        v26 = (void *)a1 + 7920;
        if ((uint8_t)sub_1409a6020(v26) != 0) {
            if (v1 == NULL) {
                v1 = v26;
            } else if (!(v1->f0x40_f32 >= a1->f0x1f30_f32)) {
                v1 = v26;
            }
        }
    }
    if (a1->f0x1f88_8 == 0) {
        v27 = (void *)a1 + 8000;
        if ((uint8_t)sub_1409a6020(v27) != 0) {
            if (v1 == NULL) {
                v1 = v27;
            } else if (!(v1->f0x40_f32 >= a1->f0x1f80_f32)) {
                v1 = v27;
            }
        }
    }
    if (a1->f0x1fd8_8 == 0) {
        v28 = (void *)a1 + 8080;
        if ((uint8_t)sub_1409a6020(v28) != 0) {
            if (v1 == NULL) {
                v1 = v28;
            } else if (!(v1->f0x40_f32 >= a1->f0x1fd0_f32)) {
                v1 = v28;
            }
        }
    }
    if (a1->f0x2028_8 == 0) {
        v29 = (void *)a1 + 8160;
        if ((uint8_t)sub_1409a6020(v29) != 0) {
            if (v1 == NULL) {
                v1 = v29;
            } else if (!(v1->f0x40_f32 >= a1->f0x2020_f32)) {
                v1 = v29;
            }
        }
    }
    if (a1->f0x2078_8 == 0) {
        v30 = (void *)a1 + 8240;
        if ((uint8_t)sub_1409a6020(v30) != 0) {
            if (v1 == NULL) {
                v1 = v30;
            } else if (!(v1->f0x40_f32 >= a1->f0x2070_f32)) {
                v1 = v30;
            }
        }
    }
    if (a1->f0x20c8_8 == 0) {
        v31 = (void *)a1 + 8320;
        if ((uint8_t)sub_1409a6020(v31) != 0) {
            if (v1 == NULL) {
                v1 = v31;
            } else if (!(v1->f0x40_f32 >= a1->f0x20c0_f32)) {
                v1 = v31;
            }
        }
    }
    if (a1->f0x2118_8 == 0) {
        v32 = (void *)a1 + 8400;
        if ((uint8_t)sub_1409a6020(v32) != 0) {
            if (v1 == NULL) {
                v1 = v32;
            } else if (!(v1->f0x40_f32 >= a1->f0x2110_f32)) {
                v1 = v32;
            }
        }
    }
    if (a1->f0x2168_8 == 0) {
        v33 = (void *)a1 + 8480;
        if ((uint8_t)sub_1409a6020(v33) != 0) {
            if (v1 != NULL) {
                if (v1->f0x40_f32 >= a1->f0x2160_f32) {
                    v1->f0x48_8 = 1;
                    return (void *)v1;
                }
            }
            v1 = v33;
            v1->f0x48_8 = 1;
            return (void *)v1;
        }
    }
    if (v1 != NULL) {
        v1->f0x48_8 = 1;
        return (void *)v1;
    }
    if (a1->f0x3e68_8 == 0 && (a1->f0x4010_8 & 8) != 0) {
        v1 = (void *)a1 + 0x3e20;
        if ((uint8_t)sub_1409a6020(v1) != 0) {
            v1->f0x48_8 = 1;
            return (void *)v1;
        }
    }
    if (a1->f0x3eb8_8 == 0) {
        v1 = (void *)a1 + 0x3e70;
        if ((uint8_t)sub_1409a6020(v1) != 0) {
            v1->f0x48_8 = 1;
            return (void *)v1;
        }
    }
    return NULL;
}
