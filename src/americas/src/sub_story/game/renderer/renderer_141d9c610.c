#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141d9c610.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d9aae0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d9abd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d9adb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d9af90.h"
#include "americas/src/sub_story/game/renderer/renderer_141d9b170.h"
#include "americas/src/sub_story/game/renderer/renderer_141d9b800.h"
#include "americas/src/sub_story/game/renderer/renderer_141d9bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d9bda0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_141d9c610(struct s_141d9c610_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630c0d0 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x8f7cd9836d3fbcf0;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x6d3fbcf0;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0x8f7cd9836d3fbcf0) {
            if (v5 != 0) {
                v6 = (void *)(v3 + 16);
                do {
                    v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v4 << 4));
                } while (v5 != 0 && v5 != 0x8f7cd9836d3fbcf0);
            }
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630c0d0 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630c0d0;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

void sub_141d9c700(struct s_141d9c700_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630ce30 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0xfa74b882a379a951;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0xa379a951;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0xfa74b882a379a951) {
            if (v5 != 0) {
                v6 = (void *)(v3 + 16);
                do {
                    v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v4 << 4));
                } while (v5 != 0 && v5 != 0xfa74b882a379a951);
            }
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630ce30 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630ce30;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

void sub_141d9c7f0(struct s_141d9c7f0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630c0d0 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x53ac8d8c6f941793;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x6f941793;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0 && v5 != 0x53ac8d8c6f941793) {
            v6 = (void *)(v3 + 16);
            do {
                v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                v5 = *(uint64_u *)(v3 + (v4 << 4));
            } while (v5 != 0x53ac8d8c6f941793 && v5 != 0);
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630c0d0 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630c0d0;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

uint64_t sub_141d9c8e0(struct s_141d9c8e0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6, *v8;
    struct class_14630ce80 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x5667d563611d16b5;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x611d16b5;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0 && v5 != 0x5667d563611d16b5) {
            v6 = (void *)(v3 + 16);
            do {
                v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                v5 = *(uint64_u *)(v3 + (v4 << 4));
            } while (v5 != 0x5667d563611d16b5 && v5 != 0);
        }
        if (v5 != 0) {
            return 0x5667d563611d16b5;
        }
    }
    v7 = (struct class_14630ce80 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630ce80;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 0;
    }
    v8 = (void *)sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return (uint64_t)v8;
    }
    v8 = *(ptr_u *)local_38;
    *(ptr_u *)(v8 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return (uint64_t)v8;
}

void sub_141d9c9d0(struct s_141d9c9d0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630c0d0 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0xb1ded33c96e1bd41;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x96e1bd41;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0xb1ded33c96e1bd41) {
            if (v5 != 0) {
                v6 = (void *)(v3 + 16);
                do {
                    v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v4 << 4));
                } while (v5 != 0 && v5 != 0xb1ded33c96e1bd41);
            }
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630c0d0 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630c0d0;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

void sub_141d9cac0(struct s_141d9cac0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630cda0 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x56c64a1f5c69977c;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x5c69977c;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0 && v5 != 0x56c64a1f5c69977c) {
            v6 = (void *)(v3 + 16);
            do {
                v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                v5 = *(uint64_u *)(v3 + (v4 << 4));
            } while (v5 != 0x56c64a1f5c69977c && v5 != 0);
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630cda0 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630cda0;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

uint64_t sub_141d9cbb0(struct s_141d9cbb0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6, *v8;
    struct class_14630bb40 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x1807785bb5335ebf;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0xb5335ebf;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0 && v5 != 0x1807785bb5335ebf) {
            v6 = (void *)(v3 + 16);
            do {
                v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                v5 = *(uint64_u *)(v3 + (v4 << 4));
            } while (v5 != 0x1807785bb5335ebf && v5 != 0);
        }
        if (v5 != 0) {
            return 0x1807785bb5335ebf;
        }
    }
    v7 = (struct class_14630bb40 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630bb40;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    v8 = (void *)sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return (uint64_t)v8;
    }
    v8 = *(ptr_u *)local_38;
    *(ptr_u *)(v8 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return (uint64_t)v8;
}

void sub_141d9cca0(struct s_141d9cca0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630bb40 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x7f12f3966f6ab73f;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x6f6ab73f;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0 && v5 != 0x7f12f3966f6ab73f) {
            v6 = (void *)(v3 + 16);
            do {
                v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                v5 = *(uint64_u *)(v3 + (v4 << 4));
            } while (v5 != 0x7f12f3966f6ab73f && v5 != 0);
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630bb40 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630bb40;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

void sub_141d9cd90(struct s_141d9cd90_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630c6c0 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x8fadb787f9481f90;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0xf9481f90;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0x8fadb787f9481f90) {
            if (v5 != 0) {
                v6 = (void *)(v3 + 16);
                do {
                    v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v4 << 4));
                } while (v5 != 0 && v5 != 0x8fadb787f9481f90);
            }
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630c6c0 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630c6c0;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

uint64_t sub_141d9ce80(struct s_141d9ce80_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6, *v8;
    struct class_14630c6c0 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x911fab7974e4bd9e;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x74e4bd9e;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0x911fab7974e4bd9e) {
            if (v5 != 0) {
                v6 = (void *)(v3 + 16);
                do {
                    v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v4 << 4));
                } while (v5 != 0 && v5 != 0x911fab7974e4bd9e);
            }
        }
        if (v5 != 0) {
            return 0x911fab7974e4bd9e;
        }
    }
    v7 = (struct class_14630c6c0 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630c6c0;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    v8 = (void *)sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return (uint64_t)v8;
    }
    v8 = *(ptr_u *)local_38;
    *(ptr_u *)(v8 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return (uint64_t)v8;
}

void sub_141d9cf70(struct s_141d9cf70_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v5, v7;
    void *v6;
    struct class_14630c6c0 *v8;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0xeea696760b1df83f;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0xb1df83f;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0xeea696760b1df83f) {
            if (v5 != 0) {
                v6 = (void *)(v3 + 16);
                v7 = v4;
                do {
                    v7 = (uint32_t)(((v7 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v7 << 4));
                } while (v5 != 0 && v5 != 0xeea696760b1df83f);
            }
        }
        if (v5 != 0) {
            return;
        }
    }
    v8 = (struct class_14630c6c0 *)sub_144f97130(32);
    if (v8 != NULL) {
        v8->vt = (void *)&g_14630c6c0;
        v8->f0x8_64 = a2;
        v8->f0x10_64 = a3;
        v8->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v8;
    return;
}

void sub_141d9d060(struct s_141d9d060_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630c6c0 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0xa807ef7a577a96a9;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x577a96a9;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0xa807ef7a577a96a9) {
            if (v5 != 0) {
                v6 = (void *)(v3 + 16);
                do {
                    v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v4 << 4));
                } while (v5 != 0 && v5 != 0xa807ef7a577a96a9);
            }
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630c6c0 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630c6c0;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

uint64_t sub_141d9d150(struct s_141d9d150_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6, *v8;
    struct class_14630c6c0 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0xaffb092a77bacf4c;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x77bacf4c;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0xaffb092a77bacf4c) {
            if (v5 != 0) {
                v6 = (void *)(v3 + 16);
                do {
                    v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v4 << 4));
                } while (v5 != 0 && v5 != 0xaffb092a77bacf4c);
            }
        }
        if (v5 != 0) {
            return 0xaffb092a77bacf4c;
        }
    }
    v7 = (struct class_14630c6c0 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630c6c0;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    v8 = (void *)sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return (uint64_t)v8;
    }
    v8 = *(ptr_u *)local_38;
    *(ptr_u *)(v8 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return (uint64_t)v8;
}

void sub_141d9d240(struct s_141d9d240_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630bb40 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0xf52e8ab99a5be98b;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x9a5be98b;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0xf52e8ab99a5be98b) {
            if (v5 != 0) {
                v6 = (void *)(v3 + 16);
                do {
                    v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v4 << 4));
                } while (v5 != 0 && v5 != 0xf52e8ab99a5be98b);
            }
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630bb40 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630bb40;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

void sub_141d9d330(struct s_141d9d330_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630cc90 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x4fc20ea6822fed72;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x822fed72;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0 && v5 != 0x4fc20ea6822fed72) {
            v6 = (void *)(v3 + 16);
            do {
                v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                v5 = *(uint64_u *)(v3 + (v4 << 4));
            } while (v5 != 0x4fc20ea6822fed72 && v5 != 0);
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630cc90 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630cc90;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

void sub_141d9d420(struct s_141d9d420_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630bc30 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x69253de9d2e23fb1;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0xd2e23fb1;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0 && v5 != 0x69253de9d2e23fb1) {
            v6 = (void *)(v3 + 16);
            do {
                v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                v5 = *(uint64_u *)(v3 + (v4 << 4));
            } while (v5 != 0x69253de9d2e23fb1 && v5 != 0);
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630bc30 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630bc30;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

uint64_t sub_141d9d510(struct s_141d9d510_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v5, v7;
    void *v6, *v9;
    struct class_14630c6c0 *v8;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x17b6a08905e4db09;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x5e4db09;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0 && v5 != 0x17b6a08905e4db09) {
            v6 = (void *)(v3 + 16);
            v7 = v4;
            do {
                v7 = (uint32_t)(((v7 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                v5 = *(uint64_u *)(v3 + (v7 << 4));
            } while (v5 != 0x17b6a08905e4db09 && v5 != 0);
        }
        if (v5 != 0) {
            return 0x17b6a08905e4db09;
        }
    }
    v8 = (struct class_14630c6c0 *)sub_144f97130(32);
    if (v8 != NULL) {
        v8->vt = (void *)&g_14630c6c0;
        v8->f0x8_64 = a2;
        v8->f0x10_64 = a3;
        v8->f0x18_8 = 1;
    }
    v9 = (void *)sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return (uint64_t)v9;
    }
    v9 = *(ptr_u *)local_38;
    *(ptr_u *)(v9 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v8;
    return (uint64_t)v9;
}

void sub_141d9d600(struct s_141d9d600_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v5, v7;
    void *v6;
    struct class_14630cac0 *v8;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x695ce07f07c7c184;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x7c7c184;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0 && v5 != 0x695ce07f07c7c184) {
            v6 = (void *)(v3 + 16);
            v7 = v4;
            do {
                v7 = (uint32_t)(((v7 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                v5 = *(uint64_u *)(v3 + (v7 << 4));
            } while (v5 != 0x695ce07f07c7c184 && v5 != 0);
        }
        if (v5 != 0) {
            return;
        }
    }
    v8 = (struct class_14630cac0 *)sub_144f97130(32);
    if (v8 != NULL) {
        v8->vt = (void *)&g_14630cac0;
        v8->f0x8_64 = a2;
        v8->f0x10_64 = a3;
        v8->f0x18_8 = 0;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v8;
    return;
}

void sub_141d9d6f0(struct s_141d9d6f0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630cb10 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0xf5dabf297de08601;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x7de08601;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0xf5dabf297de08601) {
            if (v5 != 0) {
                v6 = (void *)(v3 + 16);
                do {
                    v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v4 << 4));
                } while (v5 != 0 && v5 != 0xf5dabf297de08601);
            }
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630cb10 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630cb10;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 0;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

void sub_141d9d7e0(struct s_141d9d7e0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630cb60 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x16a9efb14a227c0f;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x4a227c0f;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0 && v5 != 0x16a9efb14a227c0f) {
            v6 = (void *)(v3 + 16);
            do {
                v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                v5 = *(uint64_u *)(v3 + (v4 << 4));
            } while (v5 != 0x16a9efb14a227c0f && v5 != 0);
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630cb60 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630cb60;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

void sub_141d9d8d0(struct s_141d9d8d0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630bb40 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0xbfaa4fa13f51d696;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x3f51d696;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0xbfaa4fa13f51d696) {
            if (v5 != 0) {
                v6 = (void *)(v3 + 16);
                do {
                    v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v4 << 4));
                } while (v5 != 0 && v5 != 0xbfaa4fa13f51d696);
            }
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630bb40 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630bb40;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

void sub_141d9d9c0(struct s_141d9d9c0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630bb90 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0xb829dcd69ad7be7c;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x9ad7be7c;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0xb829dcd69ad7be7c) {
            if (v5 != 0) {
                v6 = (void *)(v3 + 16);
                do {
                    v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v4 << 4));
                } while (v5 != 0 && v5 != 0xb829dcd69ad7be7c);
            }
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630bb90 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630bb90;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

void sub_141d9dab0(struct s_141d9dab0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v5, v7;
    void *v6;
    struct class_14630cbb0 *v8;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0xf1d36b240d524bdc;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0xd524bdc;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0xf1d36b240d524bdc) {
            if (v5 != 0) {
                v6 = (void *)(v3 + 16);
                v7 = v4;
                do {
                    v7 = (uint32_t)(((v7 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v7 << 4));
                } while (v5 != 0 && v5 != 0xf1d36b240d524bdc);
            }
        }
        if (v5 != 0) {
            return;
        }
    }
    v8 = (struct class_14630cbb0 *)sub_144f97130(32);
    if (v8 != NULL) {
        v8->vt = (void *)&g_14630cbb0;
        v8->f0x8_64 = a2;
        v8->f0x10_64 = a3;
        v8->f0x18_8 = 0;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v8;
    return;
}

uint64_t sub_141d9dba0(struct s_141d9dba0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6, *v8;
    struct class_14630cc00 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0xf1284a14db48bb7b;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0xdb48bb7b;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0xf1284a14db48bb7b) {
            if (v5 != 0) {
                v6 = (void *)(v3 + 16);
                do {
                    v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v4 << 4));
                } while (v5 != 0 && v5 != 0xf1284a14db48bb7b);
            }
        }
        if (v5 != 0) {
            return 0xf1284a14db48bb7b;
        }
    }
    v7 = (struct class_14630cc00 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630cc00;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    v8 = (void *)sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return (uint64_t)v8;
    }
    v8 = *(ptr_u *)local_38;
    *(ptr_u *)(v8 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return (uint64_t)v8;
}

void sub_141d9dc90(struct s_141d9dc90_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630c990 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x12b9992c56bbf79e;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x56bbf79e;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0 && v5 != 0x12b9992c56bbf79e) {
            v6 = (void *)(v3 + 16);
            do {
                v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                v5 = *(uint64_u *)(v3 + (v4 << 4));
            } while (v5 != 0x12b9992c56bbf79e && v5 != 0);
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630c990 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630c990;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

void sub_141d9dd80(struct s_141d9dd80_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630c9e0 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x9be7e597c5321ad9;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0xc5321ad9;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0x9be7e597c5321ad9) {
            if (v5 != 0) {
                v6 = (void *)(v3 + 16);
                do {
                    v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v4 << 4));
                } while (v5 != 0 && v5 != 0x9be7e597c5321ad9);
            }
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630c9e0 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630c9e0;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

void sub_141d9de70(struct s_141d9de70_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630ca30 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x439c59d09da246f7;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x9da246f7;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0 && v5 != 0x439c59d09da246f7) {
            v6 = (void *)(v3 + 16);
            do {
                v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                v5 = *(uint64_u *)(v3 + (v4 << 4));
            } while (v5 != 0x439c59d09da246f7 && v5 != 0);
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630ca30 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630ca30;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

void sub_141d9df60(struct s_141d9df60_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630bb40 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x2775106368a322a8;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x68a322a8;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0 && v5 != 0x2775106368a322a8) {
            v6 = (void *)(v3 + 16);
            do {
                v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                v5 = *(uint64_u *)(v3 + (v4 << 4));
            } while (v5 != 0x2775106368a322a8 && v5 != 0);
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630bb40 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630bb40;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

void sub_141d9e050(struct s_141d9e050_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630bb40 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0xbfbd23c72332b4;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0xc72332b4;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0 && v5 != 0xbfbd23c72332b4) {
            v6 = (void *)(v3 + 16);
            do {
                v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                v5 = *(uint64_u *)(v3 + (v4 << 4));
            } while (v5 != 0xbfbd23c72332b4 && v5 != 0);
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630bb40 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630bb40;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

uint64_t sub_141d9e140(struct s_141d9e140_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6, *v8;
    struct class_14630bb40 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0xe89440c552bea393;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x52bea393;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0xe89440c552bea393) {
            if (v5 != 0) {
                v6 = (void *)(v3 + 16);
                do {
                    v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v4 << 4));
                } while (v5 != 0 && v5 != 0xe89440c552bea393);
            }
        }
        if (v5 != 0) {
            return 0xe89440c552bea393;
        }
    }
    v7 = (struct class_14630bb40 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630bb40;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 0;
    }
    v8 = (void *)sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return (uint64_t)v8;
    }
    v8 = *(ptr_u *)local_38;
    *(ptr_u *)(v8 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return (uint64_t)v8;
}

void sub_141d9e230(struct s_141d9e230_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630bbe0 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x2dfce189dbd64906;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0xdbd64906;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0 && v5 != 0x2dfce189dbd64906) {
            v6 = (void *)(v3 + 16);
            do {
                v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                v5 = *(uint64_u *)(v3 + (v4 << 4));
            } while (v5 != 0x2dfce189dbd64906 && v5 != 0);
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630bbe0 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630bbe0;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

uint64_t sub_141d9e320(struct s_141d9e320_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6, *v8;
    struct class_14630bbe0 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x93d847dacddb6a85;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0xcddb6a85;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0x93d847dacddb6a85) {
            if (v5 != 0) {
                v6 = (void *)(v3 + 16);
                do {
                    v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v4 << 4));
                } while (v5 != 0 && v5 != 0x93d847dacddb6a85);
            }
        }
        if (v5 != 0) {
            return 0x93d847dacddb6a85;
        }
    }
    v7 = (struct class_14630bbe0 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630bbe0;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    v8 = (void *)sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return (uint64_t)v8;
    }
    v8 = *(ptr_u *)local_38;
    *(ptr_u *)(v8 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return (uint64_t)v8;
}

void sub_141d9e410(struct s_141d9e410_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630c830 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x3265d171a326b76f;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0xa326b76f;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0 && v5 != 0x3265d171a326b76f) {
            v6 = (void *)(v3 + 16);
            do {
                v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                v5 = *(uint64_u *)(v3 + (v4 << 4));
            } while (v5 != 0x3265d171a326b76f && v5 != 0);
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630c830 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630c830;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

void sub_141d9e500(struct s_141d9e500_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630bbe0 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x528e60ed1c28a78a;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x1c28a78a;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0 && v5 != 0x528e60ed1c28a78a) {
            v6 = (void *)(v3 + 16);
            do {
                v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                v5 = *(uint64_u *)(v3 + (v4 << 4));
            } while (v5 != 0x528e60ed1c28a78a && v5 != 0);
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630bbe0 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630bbe0;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

void sub_141d9e5f0(struct s_141d9e5f0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v5, v7;
    void *v6;
    struct class_14630c3c0 *v8;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x14b5f148024abff8;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x24abff8;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0 && v5 != 0x14b5f148024abff8) {
            v6 = (void *)(v3 + 16);
            v7 = v4;
            do {
                v7 = (uint32_t)(((v7 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                v5 = *(uint64_u *)(v3 + (v7 << 4));
            } while (v5 != 0x14b5f148024abff8 && v5 != 0);
        }
        if (v5 != 0) {
            return;
        }
    }
    v8 = (struct class_14630c3c0 *)sub_144f97130(32);
    if (v8 != NULL) {
        v8->vt = (void *)&g_14630c3c0;
        v8->f0x8_64 = a2;
        v8->f0x10_64 = a3;
        v8->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v8;
    return;
}

uint64_t sub_141d9e6e0(struct s_141d9e6e0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6, *v8;
    struct class_14630c4b0 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x3a7972cc33824765;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x33824765;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0 && v5 != 0x3a7972cc33824765) {
            v6 = (void *)(v3 + 16);
            do {
                v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                v5 = *(uint64_u *)(v3 + (v4 << 4));
            } while (v5 != 0x3a7972cc33824765 && v5 != 0);
        }
        if (v5 != 0) {
            return 0x3a7972cc33824765;
        }
    }
    v7 = (struct class_14630c4b0 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630c4b0;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    v8 = (void *)sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return (uint64_t)v8;
    }
    v8 = *(ptr_u *)local_38;
    *(ptr_u *)(v8 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return (uint64_t)v8;
}

void sub_141d9e7d0(struct s_141d9e7d0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630c750 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x87d5ab3329c89176;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x29c89176;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0x87d5ab3329c89176) {
            if (v5 != 0) {
                v6 = (void *)(v3 + 16);
                do {
                    v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v4 << 4));
                } while (v5 != 0 && v5 != 0x87d5ab3329c89176);
            }
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630c750 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630c750;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

void sub_141d9e8c0(struct s_141d9e8c0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630c7a0 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x4f9861a195069b2f;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x95069b2f;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0 && v5 != 0x4f9861a195069b2f) {
            v6 = (void *)(v3 + 16);
            do {
                v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                v5 = *(uint64_u *)(v3 + (v4 << 4));
            } while (v5 != 0x4f9861a195069b2f && v5 != 0);
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630c7a0 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630c7a0;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

void sub_141d9e9b0(struct s_141d9e9b0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v5, v7;
    void *v6;
    struct class_14630c7a0 *v8;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x49126f9f06873c68;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x6873c68;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0 && v5 != 0x49126f9f06873c68) {
            v6 = (void *)(v3 + 16);
            v7 = v4;
            do {
                v7 = (uint32_t)(((v7 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                v5 = *(uint64_u *)(v3 + (v7 << 4));
            } while (v5 != 0x49126f9f06873c68 && v5 != 0);
        }
        if (v5 != 0) {
            return;
        }
    }
    v8 = (struct class_14630c7a0 *)sub_144f97130(32);
    if (v8 != NULL) {
        v8->vt = (void *)&g_14630c7a0;
        v8->f0x8_64 = a2;
        v8->f0x10_64 = a3;
        v8->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v8;
    return;
}

uint64_t sub_141d9eaa0(struct s_141d9eaa0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6, *v8;
    struct class_14630bb40 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x8801b76c60b167db;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x60b167db;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0x8801b76c60b167db) {
            if (v5 != 0) {
                v6 = (void *)(v3 + 16);
                do {
                    v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v4 << 4));
                } while (v5 != 0 && v5 != 0x8801b76c60b167db);
            }
        }
        if (v5 != 0) {
            return 0x8801b76c60b167db;
        }
    }
    v7 = (struct class_14630bb40 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630bb40;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    v8 = (void *)sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return (uint64_t)v8;
    }
    v8 = *(ptr_u *)local_38;
    *(ptr_u *)(v8 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return (uint64_t)v8;
}

void sub_141d9eb90(struct s_141d9eb90_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630be70 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0xb28e5be3a6df88e7;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0xa6df88e7;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0xb28e5be3a6df88e7) {
            if (v5 != 0) {
                v6 = (void *)(v3 + 16);
                do {
                    v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v4 << 4));
                } while (v5 != 0 && v5 != 0xb28e5be3a6df88e7);
            }
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630be70 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630be70;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

void sub_141d9ec80(struct s_141d9ec80_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630c670 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x67ae35a636d89374;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x36d89374;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0 && v5 != 0x67ae35a636d89374) {
            v6 = (void *)(v3 + 16);
            do {
                v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                v5 = *(uint64_u *)(v3 + (v4 << 4));
            } while (v5 != 0x67ae35a636d89374 && v5 != 0);
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630c670 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630c670;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 0;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

void sub_141d9ed70(struct s_141d9ed70_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630be70 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x687de18693b809b7;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x93b809b7;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0 && v5 != 0x687de18693b809b7) {
            v6 = (void *)(v3 + 16);
            do {
                v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                v5 = *(uint64_u *)(v3 + (v4 << 4));
            } while (v5 != 0x687de18693b809b7 && v5 != 0);
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630be70 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630be70;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

void sub_141d9ee60(struct s_141d9ee60_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630c6c0 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0xee037a734327450c;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x4327450c;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0xee037a734327450c) {
            if (v5 != 0) {
                v6 = (void *)(v3 + 16);
                do {
                    v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v4 << 4));
                } while (v5 != 0 && v5 != 0xee037a734327450c);
            }
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630c6c0 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630c6c0;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

void sub_141d9ef50(struct s_141d9ef50_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630c6c0 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0xc942a598476bb537;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x476bb537;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0xc942a598476bb537) {
            if (v5 != 0) {
                v6 = (void *)(v3 + 16);
                do {
                    v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v4 << 4));
                } while (v5 != 0 && v5 != 0xc942a598476bb537);
            }
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630c6c0 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630c6c0;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

uint64_t sub_141d9f040(struct s_141d9f040_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6, *v8;
    struct class_14630bb40 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x7ad523e52fc2a91;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x52fc2a91;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0 && v5 != 0x7ad523e52fc2a91) {
            v6 = (void *)(v3 + 16);
            do {
                v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                v5 = *(uint64_u *)(v3 + (v4 << 4));
            } while (v5 != 0x7ad523e52fc2a91 && v5 != 0);
        }
        if (v5 != 0) {
            return 0x7ad523e52fc2a91;
        }
    }
    v7 = (struct class_14630bb40 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630bb40;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    v8 = (void *)sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return (uint64_t)v8;
    }
    v8 = *(ptr_u *)local_38;
    *(ptr_u *)(v8 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return (uint64_t)v8;
}

void sub_141d9f130(struct s_141d9f130_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630c590 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x65ca77502bfd644b;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x2bfd644b;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0 && v5 != 0x65ca77502bfd644b) {
            v6 = (void *)(v3 + 16);
            do {
                v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                v5 = *(uint64_u *)(v3 + (v4 << 4));
            } while (v5 != 0x65ca77502bfd644b && v5 != 0);
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630c590 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630c590;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

uint64_t sub_141d9f220(struct s_141d9f220_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6, *v8;
    struct class_14630c5e0 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0xa708b7f64eb7d2c4;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x4eb7d2c4;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0xa708b7f64eb7d2c4) {
            if (v5 != 0) {
                v6 = (void *)(v3 + 16);
                do {
                    v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v4 << 4));
                } while (v5 != 0 && v5 != 0xa708b7f64eb7d2c4);
            }
        }
        if (v5 != 0) {
            return 0xa708b7f64eb7d2c4;
        }
    }
    v7 = (struct class_14630c5e0 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630c5e0;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    v8 = (void *)sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return (uint64_t)v8;
    }
    v8 = *(ptr_u *)local_38;
    *(ptr_u *)(v8 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return (uint64_t)v8;
}

uint64_t sub_141d9f310(struct s_141d9f310_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6, *v8;
    struct class_14630c240 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0xce76e9161a25ad90;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x1a25ad90;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0xce76e9161a25ad90) {
            if (v5 != 0) {
                v6 = (void *)(v3 + 16);
                do {
                    v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v4 << 4));
                } while (v5 != 0 && v5 != 0xce76e9161a25ad90);
            }
        }
        if (v5 != 0) {
            return 0xce76e9161a25ad90;
        }
    }
    v7 = (struct class_14630c240 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630c240;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    v8 = (void *)sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return (uint64_t)v8;
    }
    v8 = *(ptr_u *)local_38;
    *(ptr_u *)(v8 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return (uint64_t)v8;
}

void sub_141d9f400(struct s_141d9f400_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630bf90 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x83e10fc9e44e1b4;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x9e44e1b4;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0 && v5 != 0x83e10fc9e44e1b4) {
            v6 = (void *)(v3 + 16);
            do {
                v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                v5 = *(uint64_u *)(v3 + (v4 << 4));
            } while (v5 != 0x83e10fc9e44e1b4 && v5 != 0);
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630bf90 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630bf90;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

uint64_t sub_141d9f4f0(struct s_141d9f4f0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6, *v8;
    struct class_14630c1b0 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0xd6060c0fbd7bc5bd;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0xbd7bc5bd;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0xd6060c0fbd7bc5bd) {
            if (v5 != 0) {
                v6 = (void *)(v3 + 16);
                do {
                    v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v4 << 4));
                } while (v5 != 0 && v5 != 0xd6060c0fbd7bc5bd);
            }
        }
        if (v5 != 0) {
            return 0xd6060c0fbd7bc5bd;
        }
    }
    v7 = (struct class_14630c1b0 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630c1b0;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    v8 = (void *)sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return (uint64_t)v8;
    }
    v8 = *(ptr_u *)local_38;
    *(ptr_u *)(v8 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return (uint64_t)v8;
}

void sub_141d9f5e0(struct s_141d9f5e0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630bf40 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x295cb8ac2da04f0e;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x2da04f0e;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0 && v5 != 0x295cb8ac2da04f0e) {
            v6 = (void *)(v3 + 16);
            do {
                v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                v5 = *(uint64_u *)(v3 + (v4 << 4));
            } while (v5 != 0x295cb8ac2da04f0e && v5 != 0);
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630bf40 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630bf40;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

void sub_141d9f6d0(struct s_141d9f6d0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630bf90 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x37f6a1e17dbcb9b;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x17dbcb9b;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0 && v5 != 0x37f6a1e17dbcb9b) {
            v6 = (void *)(v3 + 16);
            do {
                v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                v5 = *(uint64_u *)(v3 + (v4 << 4));
            } while (v5 != 0x37f6a1e17dbcb9b && v5 != 0);
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630bf90 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630bf90;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

void sub_141d9f7c0(struct s_141d9f7c0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630bc30 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x4a5db7fcdebddac7;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0xdebddac7;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0 && v5 != 0x4a5db7fcdebddac7) {
            v6 = (void *)(v3 + 16);
            do {
                v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                v5 = *(uint64_u *)(v3 + (v4 << 4));
            } while (v5 != 0x4a5db7fcdebddac7 && v5 != 0);
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630bc30 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630bc30;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

void sub_141d9f8b0(struct s_141d9f8b0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630bfe0 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0xb6eedcaa3bb98383;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x3bb98383;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0xb6eedcaa3bb98383) {
            if (v5 != 0) {
                v6 = (void *)(v3 + 16);
                do {
                    v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v4 << 4));
                } while (v5 != 0 && v5 != 0xb6eedcaa3bb98383);
            }
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630bfe0 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630bfe0;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

void sub_141d9f9a0(struct s_141d9f9a0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630c030 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0xe61086b0c8e19c0e;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0xc8e19c0e;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0xe61086b0c8e19c0e) {
            if (v5 != 0) {
                v6 = (void *)(v3 + 16);
                do {
                    v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v4 << 4));
                } while (v5 != 0 && v5 != 0xe61086b0c8e19c0e);
            }
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630c030 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630c030;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

void sub_141d9fa90(struct s_141d9fa90_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630c080 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0xee1e684be94d8804;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0xe94d8804;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0xee1e684be94d8804) {
            if (v5 != 0) {
                v6 = (void *)(v3 + 16);
                do {
                    v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v4 << 4));
                } while (v5 != 0 && v5 != 0xee1e684be94d8804);
            }
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630c080 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630c080;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

void sub_141d9fb80(struct s_141d9fb80_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630c0d0 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x958dfb3a83cffe91;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x83cffe91;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0x958dfb3a83cffe91) {
            if (v5 != 0) {
                v6 = (void *)(v3 + 16);
                do {
                    v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v4 << 4));
                } while (v5 != 0 && v5 != 0x958dfb3a83cffe91);
            }
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630c0d0 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630c0d0;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

uint64_t sub_141d9fc70(struct s_141d9fc70_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6, *v8;
    struct class_14630c120 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x129d67d5a5b4697a;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0xa5b4697a;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0 && v5 != 0x129d67d5a5b4697a) {
            v6 = (void *)(v3 + 16);
            do {
                v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                v5 = *(uint64_u *)(v3 + (v4 << 4));
            } while (v5 != 0x129d67d5a5b4697a && v5 != 0);
        }
        if (v5 != 0) {
            return 0x129d67d5a5b4697a;
        }
    }
    v7 = (struct class_14630c120 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630c120;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    v8 = (void *)sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return (uint64_t)v8;
    }
    v8 = *(ptr_u *)local_38;
    *(ptr_u *)(v8 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return (uint64_t)v8;
}

void sub_141d9fd60(struct s_141d9fd60_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630bb90 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x650c5793b407fe0e;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0xb407fe0e;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0 && v5 != 0x650c5793b407fe0e) {
            v6 = (void *)(v3 + 16);
            do {
                v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                v5 = *(uint64_u *)(v3 + (v4 << 4));
            } while (v5 != 0x650c5793b407fe0e && v5 != 0);
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630bb90 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630bb90;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 0;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

void sub_141d9fe50(struct s_141d9fe50_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630bb40 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0xe9d21738e920cf31;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0xe920cf31;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0xe9d21738e920cf31) {
            if (v5 != 0) {
                v6 = (void *)(v3 + 16);
                do {
                    v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v4 << 4));
                } while (v5 != 0 && v5 != 0xe9d21738e920cf31);
            }
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630bb40 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630bb40;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

uint64_t sub_141d9ff40(struct s_141d9ff40_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6, *v8;
    struct class_14630bb90 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x6692b2969dbe7167;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x9dbe7167;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0 && v5 != 0x6692b2969dbe7167) {
            v6 = (void *)(v3 + 16);
            do {
                v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                v5 = *(uint64_u *)(v3 + (v4 << 4));
            } while (v5 != 0x6692b2969dbe7167 && v5 != 0);
        }
        if (v5 != 0) {
            return 0x6692b2969dbe7167;
        }
    }
    v7 = (struct class_14630bb90 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630bb90;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    v8 = (void *)sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return (uint64_t)v8;
    }
    v8 = *(ptr_u *)local_38;
    *(ptr_u *)(v8 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return (uint64_t)v8;
}

void sub_141da0030(struct s_141da0030_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630bb40 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x6af42380ad6462fd;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0xad6462fd;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0 && v5 != 0x6af42380ad6462fd) {
            v6 = (void *)(v3 + 16);
            do {
                v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                v5 = *(uint64_u *)(v3 + (v4 << 4));
            } while (v5 != 0x6af42380ad6462fd && v5 != 0);
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630bb40 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630bb40;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 0;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

void sub_141da0120(struct s_141da0120_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630bb40 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x31eff2a1ecc90797;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0xecc90797;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0 && v5 != 0x31eff2a1ecc90797) {
            v6 = (void *)(v3 + 16);
            do {
                v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                v5 = *(uint64_u *)(v3 + (v4 << 4));
            } while (v5 != 0x31eff2a1ecc90797 && v5 != 0);
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630bb40 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630bb40;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

void sub_141da0210(struct s_141da0210_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630bb40 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x8ed52964f068a2ec;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0xf068a2ec;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0x8ed52964f068a2ec) {
            if (v5 != 0) {
                v6 = (void *)(v3 + 16);
                do {
                    v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v4 << 4));
                } while (v5 != 0 && v5 != 0x8ed52964f068a2ec);
            }
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630bb40 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630bb40;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

void sub_141da0300(struct s_141da0300_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630be70 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x10bff6736d7fc9a8;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x6d7fc9a8;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0 && v5 != 0x10bff6736d7fc9a8) {
            v6 = (void *)(v3 + 16);
            do {
                v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                v5 = *(uint64_u *)(v3 + (v4 << 4));
            } while (v5 != 0x10bff6736d7fc9a8 && v5 != 0);
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630be70 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630be70;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

void sub_141da03f0(struct s_141da03f0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630be70 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x85cbd88832a93446;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x32a93446;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0x85cbd88832a93446) {
            if (v5 != 0) {
                v6 = (void *)(v3 + 16);
                do {
                    v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v4 << 4));
                } while (v5 != 0 && v5 != 0x85cbd88832a93446);
            }
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630be70 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630be70;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

uint64_t sub_141da04e0(struct s_141da04e0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v5, v7;
    void *v6, *v9;
    struct class_14630bb90 *v8;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x1aaff4305b77df9;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x5b77df9;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0 && v5 != 0x1aaff4305b77df9) {
            v6 = (void *)(v3 + 16);
            v7 = v4;
            do {
                v7 = (uint32_t)(((v7 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                v5 = *(uint64_u *)(v3 + (v7 << 4));
            } while (v5 != 0x1aaff4305b77df9 && v5 != 0);
        }
        if (v5 != 0) {
            return 0x1aaff4305b77df9;
        }
    }
    v8 = (struct class_14630bb90 *)sub_144f97130(32);
    if (v8 != NULL) {
        v8->vt = (void *)&g_14630bb90;
        v8->f0x8_64 = a2;
        v8->f0x10_64 = a3;
        v8->f0x18_8 = 1;
    }
    v9 = (void *)sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return (uint64_t)v9;
    }
    v9 = *(ptr_u *)local_38;
    *(ptr_u *)(v9 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v8;
    return (uint64_t)v9;
}

void sub_141da05d0(struct s_141da05d0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630bde0 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x397402b0ef586b14;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0xef586b14;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0 && v5 != 0x397402b0ef586b14) {
            v6 = (void *)(v3 + 16);
            do {
                v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                v5 = *(uint64_u *)(v3 + (v4 << 4));
            } while (v5 != 0x397402b0ef586b14 && v5 != 0);
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630bde0 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630bde0;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

uint64_t sub_141da06c0(struct s_141da06c0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6, *v8;
    struct class_14630bde0 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x674d735743749bdf;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x43749bdf;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0 && v5 != 0x674d735743749bdf) {
            v6 = (void *)(v3 + 16);
            do {
                v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                v5 = *(uint64_u *)(v3 + (v4 << 4));
            } while (v5 != 0x674d735743749bdf && v5 != 0);
        }
        if (v5 != 0) {
            return 0x674d735743749bdf;
        }
    }
    v7 = (struct class_14630bde0 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630bde0;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 0;
    }
    v8 = (void *)sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return (uint64_t)v8;
    }
    v8 = *(ptr_u *)local_38;
    *(ptr_u *)(v8 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return (uint64_t)v8;
}

void sub_141da07b0(struct s_141da07b0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630bb40 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x69dfc9d733704489;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x33704489;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0 && v5 != 0x69dfc9d733704489) {
            v6 = (void *)(v3 + 16);
            do {
                v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                v5 = *(uint64_u *)(v3 + (v4 << 4));
            } while (v5 != 0x69dfc9d733704489 && v5 != 0);
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630bb40 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630bb40;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

uint64_t sub_141da08a0(struct s_141da08a0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6, *v8;
    struct class_14630bb90 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x10e80813e58187b8;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0xe58187b8;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0 && v5 != 0x10e80813e58187b8) {
            v6 = (void *)(v3 + 16);
            do {
                v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                v5 = *(uint64_u *)(v3 + (v4 << 4));
            } while (v5 != 0x10e80813e58187b8 && v5 != 0);
        }
        if (v5 != 0) {
            return 0x10e80813e58187b8;
        }
    }
    v7 = (struct class_14630bb90 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630bb90;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 0;
    }
    v8 = (void *)sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return (uint64_t)v8;
    }
    v8 = *(ptr_u *)local_38;
    *(ptr_u *)(v8 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return (uint64_t)v8;
}

uint64_t sub_141da0990(struct s_141da0990_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6, *v8;
    struct class_14630bd10 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x5a8f8cb1380a1869;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x380a1869;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0 && v5 != 0x5a8f8cb1380a1869) {
            v6 = (void *)(v3 + 16);
            do {
                v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                v5 = *(uint64_u *)(v3 + (v4 << 4));
            } while (v5 != 0x5a8f8cb1380a1869 && v5 != 0);
        }
        if (v5 != 0) {
            return 0x5a8f8cb1380a1869;
        }
    }
    v7 = (struct class_14630bd10 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630bd10;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    v8 = (void *)sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return (uint64_t)v8;
    }
    v8 = *(ptr_u *)local_38;
    *(ptr_u *)(v8 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return (uint64_t)v8;
}

void sub_141da0a80(struct s_141da0a80_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630baf0 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x67f573425633695c;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x5633695c;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0 && v5 != 0x67f573425633695c) {
            v6 = (void *)(v3 + 16);
            do {
                v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                v5 = *(uint64_u *)(v3 + (v4 << 4));
            } while (v5 != 0x67f573425633695c && v5 != 0);
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630baf0 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630baf0;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 0;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

void sub_141da0b70(struct s_141da0b70_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630bb40 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0xa13b3bdd961d277c;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x961d277c;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0xa13b3bdd961d277c) {
            if (v5 != 0) {
                v6 = (void *)(v3 + 16);
                do {
                    v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v4 << 4));
                } while (v5 != 0 && v5 != 0xa13b3bdd961d277c);
            }
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630bb40 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630bb40;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

void sub_141da0c60(struct s_141da0c60_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630bb90 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0xf4bcd680abb11051;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0xabb11051;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0xf4bcd680abb11051) {
            if (v5 != 0) {
                v6 = (void *)(v3 + 16);
                do {
                    v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v4 << 4));
                } while (v5 != 0 && v5 != 0xf4bcd680abb11051);
            }
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630bb90 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630bb90;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

void sub_141da0d50(struct s_141da0d50_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630bbe0 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x2ef0f05ced5fee44;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0xed5fee44;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0 && v5 != 0x2ef0f05ced5fee44) {
            v6 = (void *)(v3 + 16);
            do {
                v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                v5 = *(uint64_u *)(v3 + (v4 << 4));
            } while (v5 != 0x2ef0f05ced5fee44 && v5 != 0);
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630bbe0 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630bbe0;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

void sub_141da0e40(struct s_141da0e40_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630bc30 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x7839d27d8c33fec3;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x8c33fec3;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0 && v5 != 0x7839d27d8c33fec3) {
            v6 = (void *)(v3 + 16);
            do {
                v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                v5 = *(uint64_u *)(v3 + (v4 << 4));
            } while (v5 != 0x7839d27d8c33fec3 && v5 != 0);
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630bc30 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630bc30;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

void sub_141da0f30(struct s_141da0f30_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v5, v7;
    void *v6;
    struct class_14630bc80 *v8;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0xc503d60f09847f3a;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x9847f3a;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0xc503d60f09847f3a) {
            if (v5 != 0) {
                v6 = (void *)(v3 + 16);
                v7 = v4;
                do {
                    v7 = (uint32_t)(((v7 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v7 << 4));
                } while (v5 != 0 && v5 != 0xc503d60f09847f3a);
            }
        }
        if (v5 != 0) {
            return;
        }
    }
    v8 = (struct class_14630bc80 *)sub_144f97130(32);
    if (v8 != NULL) {
        v8->vt = (void *)&g_14630bc80;
        v8->f0x8_64 = a2;
        v8->f0x10_64 = a3;
        v8->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v8;
    return;
}

uint64_t sub_141da1020(struct s_141da1020_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6, *v8;
    struct class_14630bc80 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x63895b5757156ac0;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x57156ac0;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0 && v5 != 0x63895b5757156ac0) {
            v6 = (void *)(v3 + 16);
            do {
                v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                v5 = *(uint64_u *)(v3 + (v4 << 4));
            } while (v5 != 0x63895b5757156ac0 && v5 != 0);
        }
        if (v5 != 0) {
            return 0x63895b5757156ac0;
        }
    }
    v7 = (struct class_14630bc80 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630bc80;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    v8 = (void *)sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return (uint64_t)v8;
    }
    v8 = *(ptr_u *)local_38;
    *(ptr_u *)(v8 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return (uint64_t)v8;
}

void sub_141da1110(struct s_141da1110_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v5, v7;
    void *v6;
    struct class_14630c900 *v8;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0xa941457304a59ccf;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x4a59ccf;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0xa941457304a59ccf) {
            if (v5 != 0) {
                v6 = (void *)(v3 + 16);
                v7 = v4;
                do {
                    v7 = (uint32_t)(((v7 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v7 << 4));
                } while (v5 != 0 && v5 != 0xa941457304a59ccf);
            }
        }
        if (v5 != 0) {
            return;
        }
    }
    v8 = (struct class_14630c900 *)sub_144f97130(32);
    if (v8 != NULL) {
        v8->vt = (void *)&g_14630c900;
        v8->f0x8_64 = a2;
        v8->f0x10_64 = a3;
        v8->f0x18_8 = 0;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v8;
    return;
}

void sub_141da1200(struct s_141da1200_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630bb40 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x4f4c679ccc1a5ba0;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0xcc1a5ba0;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0 && v5 != 0x4f4c679ccc1a5ba0) {
            v6 = (void *)(v3 + 16);
            do {
                v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                v5 = *(uint64_u *)(v3 + (v4 << 4));
            } while (v5 != 0x4f4c679ccc1a5ba0 && v5 != 0);
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630bb40 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630bb40;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

void sub_141da12f0(struct s_141da12f0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630bb40 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0xc76ead99788d2a82;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x788d2a82;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0xc76ead99788d2a82) {
            if (v5 != 0) {
                v6 = (void *)(v3 + 16);
                do {
                    v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v4 << 4));
                } while (v5 != 0 && v5 != 0xc76ead99788d2a82);
            }
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630bb40 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630bb40;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

void sub_141da13e0(struct s_141da13e0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630bb40 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x815f39f5d848a935;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0xd848a935;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0x815f39f5d848a935) {
            if (v5 != 0) {
                v6 = (void *)(v3 + 16);
                do {
                    v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v4 << 4));
                } while (v5 != 0 && v5 != 0x815f39f5d848a935);
            }
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630bb40 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630bb40;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

void sub_141da14d0(struct s_141da14d0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630bb40 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0xc7be506223b58718;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x23b58718;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0xc7be506223b58718) {
            if (v5 != 0) {
                v6 = (void *)(v3 + 16);
                do {
                    v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v4 << 4));
                } while (v5 != 0 && v5 != 0xc7be506223b58718);
            }
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630bb40 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630bb40;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

void sub_141da15c0(struct s_141da15c0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630bb40 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x124248cc752c20c;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0xc752c20c;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0 && v5 != 0x124248cc752c20c) {
            v6 = (void *)(v3 + 16);
            do {
                v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                v5 = *(uint64_u *)(v3 + (v4 << 4));
            } while (v5 != 0x124248cc752c20c && v5 != 0);
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630bb40 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630bb40;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

void sub_141da16b0(struct s_141da16b0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630c900 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x9fc29911cf4f0083;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0xcf4f0083;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0x9fc29911cf4f0083) {
            if (v5 != 0) {
                v6 = (void *)(v3 + 16);
                do {
                    v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v4 << 4));
                } while (v5 != 0 && v5 != 0x9fc29911cf4f0083);
            }
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630c900 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630c900;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 0;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

void sub_141da17a0(struct s_141da17a0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630bb40 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0xc138306a54a03f6b;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x54a03f6b;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0xc138306a54a03f6b) {
            if (v5 != 0) {
                v6 = (void *)(v3 + 16);
                do {
                    v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v4 << 4));
                } while (v5 != 0 && v5 != 0xc138306a54a03f6b);
            }
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630bb40 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630bb40;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

void sub_141da1890(struct s_141da1890_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630bb40 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0xa3a9df49e31bd1a5;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0xe31bd1a5;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0xa3a9df49e31bd1a5) {
            if (v5 != 0) {
                v6 = (void *)(v3 + 16);
                do {
                    v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v4 << 4));
                } while (v5 != 0 && v5 != 0xa3a9df49e31bd1a5);
            }
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630bb40 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630bb40;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

void sub_141da1980(struct s_141da1980_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630bb40 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0xf737b6853841ca1e;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x3841ca1e;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0xf737b6853841ca1e) {
            if (v5 != 0) {
                v6 = (void *)(v3 + 16);
                do {
                    v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v4 << 4));
                } while (v5 != 0 && v5 != 0xf737b6853841ca1e);
            }
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630bb40 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630bb40;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

void sub_141da1a70(struct s_141da1a70_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630bb40 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0xaf2d5c976bbf74ae;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x6bbf74ae;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0xaf2d5c976bbf74ae) {
            if (v5 != 0) {
                v6 = (void *)(v3 + 16);
                do {
                    v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v4 << 4));
                } while (v5 != 0 && v5 != 0xaf2d5c976bbf74ae);
            }
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630bb40 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630bb40;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

uint64_t sub_141da1b60(struct s_141da1b60_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6, *v8;
    struct class_14630bb40 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0xcef233e535301ce8;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x35301ce8;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0xcef233e535301ce8) {
            if (v5 != 0) {
                v6 = (void *)(v3 + 16);
                do {
                    v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v4 << 4));
                } while (v5 != 0 && v5 != 0xcef233e535301ce8);
            }
        }
        if (v5 != 0) {
            return 0xcef233e535301ce8;
        }
    }
    v7 = (struct class_14630bb40 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630bb40;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    v8 = (void *)sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return (uint64_t)v8;
    }
    v8 = *(ptr_u *)local_38;
    *(ptr_u *)(v8 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return (uint64_t)v8;
}

void sub_141da1c50(struct s_141da1c50_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630c2d0 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0xe6cb1ab827da6685;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x27da6685;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0xe6cb1ab827da6685) {
            if (v5 != 0) {
                v6 = (void *)(v3 + 16);
                do {
                    v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v4 << 4));
                } while (v5 != 0 && v5 != 0xe6cb1ab827da6685);
            }
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630c2d0 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630c2d0;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

void sub_141da1d40(struct s_141da1d40_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630c320 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x32d4bfd6a513664e;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0xa513664e;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0 && v5 != 0x32d4bfd6a513664e) {
            v6 = (void *)(v3 + 16);
            do {
                v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                v5 = *(uint64_u *)(v3 + (v4 << 4));
            } while (v5 != 0x32d4bfd6a513664e && v5 != 0);
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630c320 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630c320;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

void sub_141da1e30(struct s_141da1e30_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630c370 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x7f2ce71f57c9a930;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x57c9a930;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0 && v5 != 0x7f2ce71f57c9a930) {
            v6 = (void *)(v3 + 16);
            do {
                v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                v5 = *(uint64_u *)(v3 + (v4 << 4));
            } while (v5 != 0x7f2ce71f57c9a930 && v5 != 0);
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630c370 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630c370;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

void sub_141da1f20(struct s_141da1f20_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630c320 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0xbe5868ad20191d13;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x20191d13;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0xbe5868ad20191d13) {
            if (v5 != 0) {
                v6 = (void *)(v3 + 16);
                do {
                    v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v4 << 4));
                } while (v5 != 0 && v5 != 0xbe5868ad20191d13);
            }
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630c320 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630c320;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

void sub_141da2010(struct s_141da2010_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630c3c0 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x9b23148a6747b160;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x6747b160;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0x9b23148a6747b160) {
            if (v5 != 0) {
                v6 = (void *)(v3 + 16);
                do {
                    v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v4 << 4));
                } while (v5 != 0 && v5 != 0x9b23148a6747b160);
            }
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630c3c0 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630c3c0;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

void sub_141da2100(struct s_141da2100_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630c410 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x9c756e7886b41549;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x86b41549;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0x9c756e7886b41549) {
            if (v5 != 0) {
                v6 = (void *)(v3 + 16);
                do {
                    v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v4 << 4));
                } while (v5 != 0 && v5 != 0x9c756e7886b41549);
            }
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630c410 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630c410;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

void sub_141da21f0(struct s_141da21f0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630c460 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x2b75f47e25be17f6;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x25be17f6;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0 && v5 != 0x2b75f47e25be17f6) {
            v6 = (void *)(v3 + 16);
            do {
                v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                v5 = *(uint64_u *)(v3 + (v4 << 4));
            } while (v5 != 0x2b75f47e25be17f6 && v5 != 0);
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630c460 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630c460;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

void sub_141da22e0(struct s_141da22e0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630bb40 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0xd4454e1171bddccb;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x71bddccb;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0xd4454e1171bddccb) {
            if (v5 != 0) {
                v6 = (void *)(v3 + 16);
                do {
                    v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v4 << 4));
                } while (v5 != 0 && v5 != 0xd4454e1171bddccb);
            }
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630bb40 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630bb40;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

void sub_141da23d0(struct s_141da23d0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630c4b0 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0xf08de0e9cdb5a306;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0xcdb5a306;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0xf08de0e9cdb5a306) {
            if (v5 != 0) {
                v6 = (void *)(v3 + 16);
                do {
                    v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v4 << 4));
                } while (v5 != 0 && v5 != 0xf08de0e9cdb5a306);
            }
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630c4b0 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630c4b0;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

void sub_141da24c0(struct s_141da24c0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630c080 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x52cca47b5e3061fb;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x5e3061fb;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0 && v5 != 0x52cca47b5e3061fb) {
            v6 = (void *)(v3 + 16);
            do {
                v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                v5 = *(uint64_u *)(v3 + (v4 << 4));
            } while (v5 != 0x52cca47b5e3061fb && v5 != 0);
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630c080 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630c080;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

void sub_141da25b0(struct s_141da25b0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630bb40 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0x3b364387d26e0294;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0xd26e0294;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0 && v5 != 0x3b364387d26e0294) {
            v6 = (void *)(v3 + 16);
            do {
                v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                v5 = *(uint64_u *)(v3 + (v4 << 4));
            } while (v5 != 0x3b364387d26e0294 && v5 != 0);
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630bb40 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630bb40;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

void sub_141da26a0(struct s_141da26a0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    struct class_14630c500 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0xfd984a456478901f;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x6478901f;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0xfd984a456478901f) {
            if (v5 != 0) {
                v6 = (void *)(v3 + 16);
                do {
                    v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v4 << 4));
                } while (v5 != 0 && v5 != 0xfd984a456478901f);
            }
        }
        if (v5 != 0) {
            return;
        }
    }
    v7 = (struct class_14630c500 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630c500;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return;
}

uint64_t sub_141da2790(struct s_141da2790_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6, *v8;
    struct class_14630c2d0 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0xcbedd600a260ed18;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0xa260ed18;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0xcbedd600a260ed18) {
            if (v5 != 0) {
                v6 = (void *)(v3 + 16);
                do {
                    v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v4 << 4));
                } while (v5 != 0 && v5 != 0xcbedd600a260ed18);
            }
        }
        if (v5 != 0) {
            return 0xcbedd600a260ed18;
        }
    }
    v7 = (struct class_14630c2d0 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630c2d0;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    v8 = (void *)sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return (uint64_t)v8;
    }
    v8 = *(ptr_u *)local_38;
    *(ptr_u *)(v8 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return (uint64_t)v8;
}
