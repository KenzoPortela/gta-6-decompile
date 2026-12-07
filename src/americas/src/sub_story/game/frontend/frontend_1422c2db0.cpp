#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c2db0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/system/system_141e18520.h"
#include "americas/src/sub_story/game/weapons/weapons_141f69e10.h"
#include "americas/src/sub_story/game/audio/audio_142a21960.h"

int8_t class_1461a1460__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422c3030)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_14630f060__vf3(((uint64_t)((struct class_14630f060 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461a1460__vf4(uint64_t a1, void *a2)
{
    sub_1422c3030(a2);
    return a2;
}

uint64_t class_1461a1460::vf44(void *a2)
{
    int32_t v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_14;

    v1 = *(uint32_u *)a2;
    if (v1 < -52465079) {
        if (v1 < -1093960233) {
            if (v1 > -1311556656) {
                if (v1 == -1311556655) {
                    v2 = 0x4000;
                } else {
                    if (v1 != -1170412792) {
                        v3 = v1;
                        goto L_b46;
                    }
                    v2 = 0x200000;
                }
            } else if (v1 == -1981044916) {
                v2 = 0x1000000;
            } else {
                if (v1 != -1338972070) {
                    v3 = v1;
                    goto L_b46;
                }
                v2 = 8192;
            }
        } else if (v1 < -620865287) {
            if (v1 == -1093960233) {
                v2 = 2048;
            } else {
                if (v1 != -699510752) {
                    v3 = v1;
                    goto L_b46;
                }
                v2 = 0x10000000;
            }
        } else if (v1 == -620865287) {
            v2 = 0x100000;
        } else if (v1 == -531466145) {
            v2 = 0x80000;
        } else {
            if (v1 != -391395486) {
                v3 = v1;
                goto L_b46;
            }
            v2 = 0x20000;
        }
    } else if (v1 > 1369370461) {
        if (v1 < 2027467678) {
            if (v1 == 1369370462) {
                v2 = 0x2000000;
            } else {
                if (v1 != 1613073700) {
                    v3 = v1;
                    goto L_b46;
                }
                v2 = 0x400000;
            }
        } else if (v1 == 2027467678) {
            v2 = 4096;
        } else if (v1 == 2057860954) {
            v2 = 0x800000;
        } else {
            if (v1 != 2130706525) {
                v3 = v1;
                goto L_b46;
            }
            v2 = 0x20000000;
        }
    } else if (v1 < 668133216) {
        if (v1 == -52465079) {
            v2 = 0x40000;
        } else {
            if (v1 != -46543078) {
                v3 = v1;
                goto L_b46;
            }
            v2 = 0x8000000;
        }
    } else if (v1 == 668133216) {
        v2 = 1024;
    } else if (v1 == 958114386) {
        v2 = 0x40000000;
    } else {
        if (v1 != 999119857) {
            v3 = v1;
            goto L_b46;
        }
        v2 = 0x4000000;
    }
    sub_14076c100(((struct s_14050c330_0 *)(this)), v2);
    v3 = *(uint32_u *)a2;
L_b46:
    local_14 = v3;
    return sub_142a22570(((struct class_14630f060 *)(this)), &local_14);
}

uint64_t class_1461a1460::vf45(void *a2)
{
    uint32_t v1, v2;
    uint32_t local_14;

    v1 = *(uint32_u *)a2;
    if (v1 != 0xc896a308) {
        v2 = v1;
    } else {
        sub_14076c100(((struct s_14050c330_0 *)(this)), 512);
        v2 = *(uint32_u *)a2;
    }
    local_14 = v2;
    return sub_142a22570(((struct class_14630f060 *)(this)), &local_14);
}

struct s_141e18520_0 *class_1461a1460::vf51()
{
    struct s_1422c3010_16 *v1;

    v1 = (struct s_1422c3010_16 *)sub_14076bf70(((struct s_14050c330_0 *)(this)));
    v1->f0x1324_32 = 0;
    return v1;
}

void sub_1422c3030(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146854b80;
    return;
}
