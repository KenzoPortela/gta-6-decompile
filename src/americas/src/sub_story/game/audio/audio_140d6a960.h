#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_141706560.h"
#define s_140d6a9e0_32 s_140001550_32
#define s_140d6a9e0_33 s_140003a10_33
#define s_140d6a9e0_35 s_140003a10_33
#define s_140d6a9e0_36 s_140003a10_33
#define s_140d6a9e0_37 s_140003a10_33
#define s_140d6a9e0_38 s_140003a10_33
#define s_140d6a9e0_39 s_14003d350_38
#define s_140d6a9e0_40 s_140218410_32
#define s_140d6a9e0_41 s_140003a10_33
#define s_144ffe2e0_0 s_1406947a0_33

#define FD_SLOTS_class_14633c110 FD_SLOTS_class_14633bf90
struct class_14633c110_vtbl { FD_SLOTS_class_14633c110 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633c110_vtbl) == 48, "");
#define FD_FIELDS_class_14633c110 FD_FIELDS_class_14633bf90 \
    uint8_t _pad_0xc[4]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_14633c110 { union { struct class_14633c110_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633c110 
#ifdef __cplusplus
struct class_14633c110 * ctor(); struct class_14633c110 * vf3(); uint64_t vf4(struct s_1406947a0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633c110) == 24, "");
struct s_140d6a9e0_34 {
    uint8_t _pad_0x0[4824];
    uint8_t f0x12d8_8;
    uint8_t _pad_0x12d9[367];
    uint64_t f0x1448_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6a9e0_34) == 5200, "");
#define s_140d6a9e0_2 class_14633c110

struct class_14633bd40;
struct class_14633c110;
struct s_1406947a0_33;

extern const uint8_t g_14633bd40[];

uint64_t sub_140d6a970(struct s_144ffe2e0_0 *a1, struct class_14633c110 *a2);

#ifdef __cplusplus
}
#endif
