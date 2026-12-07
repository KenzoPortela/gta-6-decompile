#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1422fbb40.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b90.h"
#include "americas/src/sub_story/game/system/system_140f2c1b0.h"
#include "americas/src/sub_story/game/system/system_140f2c1c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/control/control_1422fa540.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fa6b0.h"
#include "americas/src/sub_story/game/control/control_1422fb830.h"
#include "americas/src/sub_story/game/frontend/frontend_142a2c580.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

int8_t class_1461b0490__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422fbe10)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461aa270__vf3(((uint64_t)((struct class_1461aa270 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b0490__vf4(uint64_t a1, void *a2)
{
    sub_1422fbe10(a2);
    return a2;
}

int32_t sub_1422fbba0(void)
{
    return 96;
}

void class_1461b0490::vf8(struct class_1463178b0 *a2)
{
    struct s_14530dc70_0 *v1;
    struct s_1422fbbb0_32 *v2;
    uint32_t v3;
    struct s_141b18100_0 *v4;
    struct s_141b18100_0 *v5;
    struct s_141b18100_0 *v6;
    struct s_1422fbbb0_33 *v7;
    struct s_141b18100_0 *v8;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_14530dc70_0 *)this->f0x30_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1422fbbb0_32 *)sub_14530dc70(v1);
    a2->vt->vf1(a2, &local_3c);
    if (this->f0x58_8 == 1) {
        if (((this->f0x59_8 | v2->f0x155_8) & 1) != 0) {
            sub_140f2c1b0(&local_30);
            v3 = local_3c;
            if (v3 != local_30) {
                sub_140f2c1c0(&local_34);
                if (v3 == local_34) {
                    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf19)(this)   != 0) {
                        v4 = (struct s_141b18100_0 *)sub_1422fac50(((struct s_140669d40_32 *)(this->f0x30_64)));
                        if (v4 != NULL) {
                            sub_142a2e3d0(v4, 3, ((char *)((void *)this)) + 64);
                        }
                    }
                }
            } else if (((uint8_t (*)(FD_ANYARGS))this->vt->vf19)(this)   != 0) {
                v5 = (struct s_141b18100_0 *)sub_1422fac50(((struct s_140669d40_32 *)(this->f0x30_64)));
                if (v5 != NULL) {
                    sub_141b17e10(v5, 3, ((char *)((void *)this)) + 64);
                }
            }
        }
    }
    if (this->f0x59_8 != 0) {
        return;
    }
    sub_1405916c0(&local_38);
    if (local_3c != local_38) {
        return;
    }
    if (a2->f0x28_8 != 1) {
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf19)(this)   != 0) {
            v6 = (struct s_141b18100_0 *)sub_1422fac50(((struct s_140669d40_32 *)(this->f0x30_64)));
            if (v6 != NULL) {
                sub_142a2e3d0(v6, 3, ((char *)((void *)this)) + 64);
            }
        }
    } else {
        if (this->f0x58_8 == 1) {
            sub_140c80c20(&local_2c);
            v7 = (struct s_1422fbbb0_33 *)sub_140c80c30(((struct s_140669d40_32 *)(v2->f0x78_64)), local_2c);
            if (v7 == NULL || v7->f0x40_8 != 1) {
                return;
            }
        }
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf19)(this)   != 0) {
            v8 = (struct s_141b18100_0 *)sub_1422fac50(((struct s_140669d40_32 *)(this->f0x30_64)));
            if (v8 != NULL) {
                sub_141b17e10(v8, 3, ((char *)((void *)this)) + 64);
            }
        }
    }
    return;
}

void class_1461b0490::vf14()
{
    struct s_141b18100_0 *v1;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf19)(this)   != 0) {
        v1 = (struct s_141b18100_0 *)sub_1422fac50(((struct s_140669d40_32 *)(this->f0x30_64)));
        if (v1 != NULL) {
            sub_142a2e3d0(v1, 3, ((char *)((void *)this)) + 64);
        }
    }
    sub_1422fa720(((struct class_1461a9ca0 *)(this))); return;
}

uint64_t class_1461b0490::vf15()
{
    struct s_1422fbda0_32 *v1;

    v1 = (struct s_1422fbda0_32 *)sub_1422fa780(((struct class_1461a9ca0 *)(this)));
    if (this->f0x58_8 != 0) {
        return (uint64_t)v1;
    }
    if (this->f0x59_8 == 0) {
        v1 = (struct s_1422fbda0_32 *)sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)));
        if (v1->f0x155_8 != 1) {
            return (uint64_t)v1;
        }
    }
    v1 = (struct s_1422fbda0_32 *)this->vt->vf19(this);
    if ((uint8_t)(uint64_t)v1 != 0) {
        v1 = (struct s_1422fbda0_32 *)sub_1422fac50(((struct s_140669d40_32 *)(this->f0x30_64)));
        if (v1 != NULL) {
            return sub_141b17e10(((struct s_140004b40_0 *)(v1)), 3, ((char *)((void *)this)) + 64);
        }
    }
    return (uint64_t)v1;
}

void sub_1422fbe10(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14685a5b0;
    return;
}
