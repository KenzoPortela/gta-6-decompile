#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1424270b0.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/peds/peds_14021a2c0.h"
#include "americas/src/sub_story/game/audio/audio_140a32700.h"
#include "americas/src/sub_story/game/system/system_141511190.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f58f0.h"
#include "americas/src/sub_story/game/audio/audio_141f714f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455abf10.h"

int32_t sub_1424270b0(struct s_1424270b0_0 *a1, struct s_1424270b0_1 *a2, int32_t a3)
{
    struct s_1424270b0_32 *v1, *v12, *v14;
    uint32_t v2, v13, v36;
    struct s_1424270b0_33 *v3, *v16, *v17;
    uint64_t v4;
    struct s_1424270b0_34 *v5, *v19, *v20;
    struct s_1424270b0_35 *v6, *v22, *v23;
    struct s_1424270b0_36 *v7, *v25, *v26;
    struct s_1424270b0_37 *v8, *v28, *v29;
    struct s_1424270b0_38 *v9, *v31, *v32;
    struct s_1424270b0_39 *v10, *v34, *v35;
    float v11, v15, v18, v21, v24, v27, v30, v33;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (struct s_1424270b0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1424270b0_33 *)a1->f0x10_64;
        if (v3 == NULL) {
            v2 = 1;
        } else if (a1->f0x20_64 == 0) {
            v2 = 2;
        } else if (a1->f0x30_64 == 0) {
            v2 = 3;
        } else if (a1->f0x40_64 == 0) {
            v2 = 4;
        } else if (a1->f0x50_64 == 0) {
            v2 = 5;
        } else if (a1->f0x60_64 == 0) {
            v2 = 6;
        } else if (a1->f0x70_64 == 0) {
            v2 = 7;
        } else {
            if ((uint8_t)sub_1455abf10(v1) == 0) {
                if ((int32_t)sub_141f714f0(v1) < a3) {
                    v4 = 0;
                    sub_1415f58f0(a1);
                    return v4;
                }
                v3 = (struct s_1424270b0_33 *)a1->f0x10_64;
            }
            if ((uint8_t)sub_1455abf10(v3) == 0) {
                if ((int32_t)sub_141f714f0(v3) < a3) {
                    a1 = (void *)a1 + 16;
                    v4 = 1;
                    sub_1415f58f0(a1);
                    return v4;
                }
            }
            v5 = (struct s_1424270b0_34 *)a1->f0x20_64;
            if ((uint8_t)sub_1455abf10(v5) == 0) {
                if ((int32_t)sub_141f714f0(v5) < a3) {
                    a1 = (void *)a1 + 32;
                    v4 = 2;
                    sub_1415f58f0(a1);
                    return v4;
                }
            }
            v6 = (struct s_1424270b0_35 *)a1->f0x30_64;
            if ((uint8_t)sub_1455abf10(v6) == 0) {
                if ((int32_t)sub_141f714f0(v6) < a3) {
                    a1 = (void *)a1 + 48;
                    v4 = 3;
                    sub_1415f58f0(a1);
                    return v4;
                }
            }
            v7 = (struct s_1424270b0_36 *)a1->f0x40_64;
            if ((uint8_t)sub_1455abf10(v7) == 0) {
                if ((int32_t)sub_141f714f0(v7) < a3) {
                    a1 = (void *)a1 + 64;
                    v4 = 4;
                    sub_1415f58f0(a1);
                    return v4;
                }
            }
            v8 = (struct s_1424270b0_37 *)a1->f0x50_64;
            local_60 = (uint64_t)&a1->f0x50_64;
            if ((uint8_t)sub_1455abf10(v8) == 0) {
                if ((int32_t)sub_141f714f0(v8) < a3) {
                    a1 = (void *)a1 + 80;
                    v4 = 5;
                    sub_1415f58f0(a1);
                    return v4;
                }
            }
            v9 = (struct s_1424270b0_38 *)a1->f0x60_64;
            local_68 = (uint64_t)&a1->f0x60_64;
            if ((uint8_t)sub_1455abf10(v9) == 0) {
                if ((int32_t)sub_141f714f0(v9) < a3) {
                    a1 = (void *)a1 + 96;
                    v4 = 6;
                    sub_1415f58f0(a1);
                    return v4;
                }
            }
            v10 = (struct s_1424270b0_39 *)a1->f0x70_64;
            local_70 = (uint64_t)&a1->f0x70_64;
            if ((uint8_t)sub_1455abf10(v10) == 0) {
                if ((int32_t)sub_141f714f0(v10) < a3) {
                    a1 = (void *)a1 + 112;
                    v4 = 7;
                    sub_1415f58f0(a1);
                    return v4;
                }
            }
            v11 = a2->f0x640_f32;
            v12 = (struct s_1424270b0_32 *)a1->f0x0_64;
            if ((uint8_t)sub_1455abf10(v12) != 0) {
                v13 = 0xffffffff;
            } else if ((uint32_t)sub_141f714f0(v12) != (uint32_t)a3) {
                v13 = 0xffffffff;
            } else {
                v14 = (struct s_1424270b0_32 *)a1->f0x0_64;
                if (v14 == NULL) {
                    v13 = 0xffffffff;
                } else {
                    v15 = v14->f0x640_f32;
                    v13 = -(int32_t)!(v15 > v11);
                    v11 = f32_max_x86(v15, v11);
                }
            }
            v16 = (struct s_1424270b0_33 *)a1->f0x10_64;
            if ((uint8_t)sub_1455abf10(v16) == 0) {
                if ((uint32_t)sub_141f714f0(v16) == (uint32_t)a3) {
                    v17 = (struct s_1424270b0_33 *)a1->f0x10_64;
                    if (v17 != NULL) {
                        v18 = v17->f0x640_f32;
                        v13 = v18 > v11 ? 1 : v13;
                        v11 = f32_max_x86(v18, v11);
                    }
                }
            }
            v19 = (struct s_1424270b0_34 *)a1->f0x20_64;
            if ((uint8_t)sub_1455abf10(v19) == 0) {
                if ((uint32_t)sub_141f714f0(v19) == (uint32_t)a3) {
                    v20 = (struct s_1424270b0_34 *)a1->f0x20_64;
                    if (v20 != NULL) {
                        v21 = v20->f0x640_f32;
                        v13 = v21 > v11 ? 2 : v13;
                        v11 = f32_max_x86(v21, v11);
                    }
                }
            }
            v22 = (struct s_1424270b0_35 *)a1->f0x30_64;
            if ((uint8_t)sub_1455abf10(v22) == 0) {
                if ((uint32_t)sub_141f714f0(v22) == (uint32_t)a3) {
                    v23 = (struct s_1424270b0_35 *)a1->f0x30_64;
                    if (v23 != NULL) {
                        v24 = v23->f0x640_f32;
                        v13 = v24 > v11 ? 3 : v13;
                        v11 = f32_max_x86(v24, v11);
                    }
                }
            }
            v25 = (struct s_1424270b0_36 *)a1->f0x40_64;
            if ((uint8_t)sub_1455abf10(v25) == 0) {
                if ((uint32_t)sub_141f714f0(v25) == (uint32_t)a3) {
                    v26 = (struct s_1424270b0_36 *)a1->f0x40_64;
                    if (v26 != NULL) {
                        v27 = v26->f0x640_f32;
                        v13 = v27 > v11 ? 4 : v13;
                        v11 = f32_max_x86(v27, v11);
                    }
                }
            }
            v28 = (struct s_1424270b0_37 *)a1->f0x50_64;
            if ((uint8_t)sub_1455abf10(v28) == 0) {
                if ((uint32_t)sub_141f714f0(v28) == (uint32_t)a3) {
                    v29 = (struct s_1424270b0_37 *)a1->f0x50_64;
                    if (v29 != NULL) {
                        v30 = v29->f0x640_f32;
                        v13 = v30 > v11 ? 5 : v13;
                        v11 = f32_max_x86(v30, v11);
                    }
                }
            }
            v31 = (struct s_1424270b0_38 *)a1->f0x60_64;
            if ((uint8_t)sub_1455abf10(v31) == 0) {
                if ((uint32_t)sub_141f714f0(v31) == (uint32_t)a3) {
                    v32 = (struct s_1424270b0_38 *)a1->f0x60_64;
                    if (v32 != NULL) {
                        v33 = v32->f0x640_f32;
                        v13 = v33 > v11 ? 6 : v13;
                        v11 = f32_max_x86(v33, v11);
                    }
                }
            }
            v34 = (struct s_1424270b0_39 *)a1->f0x70_64;
            if ((uint8_t)sub_1455abf10(v34) == 0) {
                if ((uint32_t)sub_141f714f0(v34) == (uint32_t)a3) {
                    v35 = (struct s_1424270b0_39 *)a1->f0x70_64;
                    if (v35 != NULL) {
                        if (v35->f0x640_f32 > v11) {
                            v36 = 7;
                            v4 = v36;
                            a1 = (void *)a1 + (v4 << 4);
                            sub_1415f58f0(a1);
                            return v4;
                        }
                    }
                }
            }
            if (v13 != -1) {
                v36 = v13;
                v4 = v36;
                a1 = (void *)a1 + (v4 << 4);
                sub_1415f58f0(a1);
                return v4;
            }
            v2 = 0xffffffff;
        }
    }
    return v2;
}
