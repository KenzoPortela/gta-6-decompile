#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#define s_1410c05c0_33 s_1400016d0_33
#define s_1410c05c0_35 s_1400016d0_33
#define s_1410c05c0_0 s_1404f4ef0_43
#define s_1410c05c0_32 s_1401a3360_32
#define s_1410c05c0_34 s_140003c30_33
#define s_1410c05c0_36 s_1401004e0_37

#define FD_SLOTS_class_1462a4cc0 FD_SLOTS_class_1467149b0
struct class_1462a4cc0_vtbl { FD_SLOTS_class_1462a4cc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462a4cc0_vtbl) == 1384, "");
#define FD_FIELDS_class_1462a4cc0 FD_FIELDS_class_1467149b0
struct class_1462a4cc0 { union { struct class_1462a4cc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462a4cc0 
#ifdef __cplusplus
struct class_1462a4cc0 * ctor(); struct class_1462a4cc0 * ctor_2(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3); struct class_1462a4cc0 * vf140();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462a4cc0) == 1640, "");
struct s_1410c05c0_1 {
    uint8_t _pad_0x0[326];
    uint8_t f0x146_8;
    uint8_t _pad_0x147[353];
    uint64_t f0x2a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c05c0_1) == 688, "");

struct class_1463b0070;
struct s_1410c05c0_1;

extern v128_t g_147f00e60;

void sub_1410c05c0(struct class_1463b0070 *a1, struct s_1410c05c0_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
