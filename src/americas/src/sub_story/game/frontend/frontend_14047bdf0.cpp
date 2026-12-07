#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14047bdf0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d12d0.h"
#include "americas/src/sub_story/game/audio/audio_1417184c0.h"
#include "americas/src/sub_story/game/network/network_141a74540.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e60.h"
#include "americas/src/sub_story/game/network/network_1451c36f0.h"
#include "americas/src/sub_story/game/network/network_1451c3710.h"
#include "americas/src/sub_story/game/camera/camera_1451d3720.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"

void class_146401850::sub_14047bdf0()
{
    uint16_t v1, v7, v22;
    uint128_t v2, v18;
    uint32_t v3, v4, v5, v10, v12, v13, v14, v15, v16, v17, v19, v20, v25;
    uint64_t v6, v21;
    struct class_146401200 *v8, *v23;
    struct s_14047bdf0_32 *v9, *v24;
    struct s_144d9e2f0_0 *v11;
    struct s_144d9e2f0_0 *v26;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = this->f0x184_16;
    this->f0x184_16 = 0;
    if ((uint8_t)this->sub_1451d3720(0) != 0) {
        sub_141a74540(this, &local_78, 0, 0);
        v2 = *(uint128_t *)(*(uint64_u *)(this->f0x8_64 + 160) + 112);
        local_48 = local_78;
        local_38 = v2;
        if ((uint8_t)sub_140316890(&local_38, &local_48) == 0) {
            this->f0x17e_8 = 0;
            this->f0x184_8 = v1;
            v3 = 3;
            goto L_b7;
        }
    }
    if (this->f0x17e_8 != 0) {
        this->f0x15c_32 = 1;
        if (!((sub_1451c36f0(this, 0) >> 8) & 1)) {
            v4 = 1;
            goto L_b14;
        }
        this->f0x17e_8 = 0;
        v4 = 1;
        goto L_b14;
    }
    v3 = 2;
L_b7:
    v5 = this->f0x15c_32;
    if (v5 != 1) {
        v4 = v5;
    } else {
        this->f0x15c_32 = v3;
        this->f0x178_16 = 0;
        v4 = v3;
    }
    if (v4 != 0) {
        if (v4 == 2) {
            v6 = this->sub_1451c3710(0);
            if ((uint16_t)(v6 - 1) > 0xfffd) {
                if ((uint16_t)v6 != 0) {
                    v4 = 2;
                } else {
                    this->f0x15c_32 = 3;
                    v4 = 3;
                }
            } else {
                v7 = this->f0x178_16 + *(uint16_u *)&g_14abbef50;
                this->f0x178_16 = v7 >= (uint16_t)v6 ? (uint32_t)v6 : (uint32_t)v7;
                if (v7 < (uint16_t)v6) {
                    v4 = 2;
                } else {
                    this->f0x15c_32 = 3;
                    v4 = 3;
                }
            }
        }
    L_b14:
        v8 = (struct class_146401200 *)this->f0x8_64;
        if ((uint8_t)sub_144ee2e60(v8, 3) == 0) {
            if (v4 != 3) {
                v9 = (struct s_14047bdf0_32 *)v8->f0xa0_64;
                if ((v8->f0x5a8_8 & 0x40) != 0) {
                    if (((uint32_t)sub_1451c36f0(this, 0) & 0x500) == 0) {
                        v10 = 3;
                        this->f0x15c_32 = v10;
                        goto L_b31;
                    }
                }
                if (((uint8_t)sub_1451c36f0(this, 0) & 0x40) == 0) {
                    v11 = (struct s_144d9e2f0_0 *)sub_1405d12d0(((void *)(v8->f0x8_64)), 0x1eff20b5);
                    if (v11 != NULL) {
                        if ((uint8_t)sub_14171b0b0(v11) == 0) {
                            v12 = 3;
                            this->f0x15c_32 = v12;
                            goto L_b31;
                        }
                    }
                }
                if (this->f0x180_8 == 0 || this->f0x130_64 != 0) {
                    if ((uint8_t)sub_144e3fa30(v9->f0x9c_32) != 0) {
                        v13 = 3;
                        this->f0x15c_32 = v13;
                    }
                } else {
                    v14 = 3;
                    this->f0x15c_32 = v14;
                }
            }
        } else if ((uint8_t)sub_14529a9c0(v8->f0x5b4_32, 3) != 0) {
            v15 = 0;
            this->f0x15c_32 = v15;
        } else if (v4 != 3) {
            v16 = 3;
            this->f0x15c_32 = v16;
        }
    }
L_b31:
    if ((uint8_t)this->sub_1451d3720(1) == 0) {
        v17 = 2;
    } else {
        sub_141a74540(this, &local_78, 1, 0);
        v18 = *(uint128_t *)(*(uint64_u *)(this->f0x8_64 + 160) + 112);
        local_68 = local_78;
        local_58 = v18;
        if ((uint8_t)sub_140316890(&local_58, &local_68) != 0) {
            v17 = 2;
        } else {
            this->f0x17f_8 = 0;
            this->f0x185_8 = (uint8_t)(v1 >> 8);
            v17 = 3;
        }
    }
    if (this->f0x17f_8 == 0) {
        v19 = this->f0x160_32;
        if (v19 != 1) {
            v20 = v19;
        } else {
            this->f0x160_32 = v17;
            this->f0x17a_16 = 0;
            v20 = v17;
        }
        if (v20 == 0) {
            return;
        }
        if (v20 == 2) {
            v21 = this->sub_1451c3710(1);
            if ((uint16_t)(v21 - 1) > 0xfffd) {
                if ((uint16_t)v21 != 0) {
                    v20 = 2;
                } else {
                    this->f0x160_32 = 3;
                    v20 = 3;
                }
            } else {
                v22 = this->f0x17a_16 + *(uint16_u *)&g_14abbef50;
                this->f0x17a_16 = v22 >= (uint16_t)v21 ? (uint32_t)v21 : (uint32_t)v22;
                if (v22 < (uint16_t)v21) {
                    v20 = 2;
                } else {
                    this->f0x160_32 = 3;
                    v20 = 3;
                }
            }
        }
    } else {
        this->f0x160_32 = 1;
        if ((sub_1451c36f0(this, 1) >> 8) & 1) {
            this->f0x17f_8 = 0;
            v20 = 1;
        } else {
            v20 = 1;
        }
    }
    v23 = (struct class_146401200 *)this->f0x8_64;
    if ((uint8_t)sub_144ee2e60(v23, 3) == 0) {
        if (v20 == 3) {
            return;
        }
        v24 = (struct s_14047bdf0_32 *)v23->f0xa0_64;
        if ((v23->f0x5a8_8 & 0x40) != 0) {
            if (((uint32_t)sub_1451c36f0(this, 1) & 0x500) == 0) {
                v25 = 3;
                this->f0x160_32 = v25;
                return;
            }
        }
        if (((uint8_t)sub_1451c36f0(this, 1) & 0x40) == 0) {
            v26 = (struct s_144d9e2f0_0 *)sub_1405d12d0(((void *)(v23->f0x8_64)), 0x1eff20b5);
            if (v26 != NULL) {
                if ((uint8_t)sub_14171b0b0(v26) == 0) {
                    v25 = 3;
                    this->f0x160_32 = v25;
                    return;
                }
            }
        }
        if (this->f0x181_8 == 0 || this->f0x140_64 != 0) {
            if ((uint8_t)sub_144e3fa30(v24->f0x9c_32) == 0) {
                return;
            }
            v25 = 3;
        } else {
            v25 = 3;
        }
    } else if ((uint8_t)sub_14529a9c0(v23->f0x5b4_32, 3) != 0) {
        v25 = 0;
    } else {
        if (v20 == 3) {
            return;
        }
        v25 = 3;
    }
    this->f0x160_32 = v25;
    return;
}
