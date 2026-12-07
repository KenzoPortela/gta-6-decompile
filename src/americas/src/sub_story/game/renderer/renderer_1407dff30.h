#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_141706560.h"
#define s_1407dff30_1 s_1400535c0_34
#define s_144ffe2e0_0 s_1406947a0_33

#define FD_SLOTS_class_14633ddb0 FD_SLOTS_class_14633bf90
struct class_14633ddb0_vtbl { FD_SLOTS_class_14633ddb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633ddb0_vtbl) == 48, "");
#define FD_FIELDS_class_14633ddb0 FD_FIELDS_class_14633bf90 \
    uint8_t _pad_0xc[4];
struct class_14633ddb0 { union { struct class_14633ddb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633ddb0 
#ifdef __cplusplus
struct class_14633ddb0 * vf3(); uint64_t vf4(struct s_1400535c0_34 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633ddb0) == 16, "");

struct class_14633bae0;
struct class_14633ddb0;
struct s_1400535c0_34;
struct s_1406947a0_33;

extern const uint8_t g_14633bae0[];

uint64_t sub_1407dff70(struct s_144ffe2e0_0 *a1, struct class_14633ddb0 *a2);

#ifdef __cplusplus
}
#endif
