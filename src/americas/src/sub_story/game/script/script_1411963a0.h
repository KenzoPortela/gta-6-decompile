#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#define s_1411963a0_35 s_140001440_32
#define s_1411963a0_37 s_140001440_32
#define s_1411963a0_38 s_140003c30_33
#define s_1411963a0_39 s_140217690_32
#define s_141196810_32 s_1400065c0_32
#define s_141196810_33 s_140001440_32
#define s_141196810_34 s_140003c30_33
#define s_141196810_35 s_1401279b0_32

#define FD_SLOTS_class_14631ece0 FD_SLOTS_class_146683f40
struct class_14631ece0_vtbl { FD_SLOTS_class_14631ece0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14631ece0_vtbl) == 40, "");
#define FD_SLOTS_class_14662a160 FD_SLOTS_class_1461d2110
struct class_14662a160_vtbl { FD_SLOTS_class_14662a160 } __attribute__((packed));
_Static_assert(sizeof(struct class_14662a160_vtbl) == 288, "");
#define FD_FIELDS_class_14631ece0 FD_FIELDS_class_146683f40 \
    uint8_t _pad_0x24[4]; \
    uint32_t f0x28_32;
struct class_14631ece0 { union { struct class_14631ece0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14631ece0 
#ifdef __cplusplus
struct class_14631ece0 * ctor(); uint64_t vf1(); uint64_t vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14631ece0) == 44, "");
#define FD_FIELDS_class_14662a160 FD_FIELDS_class_1461d2110
struct class_14662a160 { union { struct class_14662a160_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14662a160 
#ifdef __cplusplus
struct class_14662a160 * ctor(uint64_t a2); struct class_14662a160 * deleting_dtor(uint32_t a2); uint64_t vf15(int32_t a2); uint64_t vf2(); uint64_t vf29(); uint64_t vf33();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14662a160) == 1640, "");
struct s_1411963a0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411963a0_33) == 24, "");
struct s_1411963a0_34 {
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411963a0_34) == 44, "");
struct s_1411963a0_36 {
    uint8_t _pad_0x0[3972];
    uint32_t f0xf84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411963a0_36) == 3976, "");
struct s_141196810_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[148];
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[16];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141196810_0) == 256, "");
#define s_1411963a0_32 class_1465fb480

struct class_14662a160;

void sub_141196810(struct class_14662a160 *a1);

#ifdef __cplusplus
}
#endif
