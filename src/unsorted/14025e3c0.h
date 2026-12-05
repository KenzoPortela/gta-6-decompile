#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/140008d70.h"
#define s_14025e3c0_33 s_1400095a0_32
#define s_14025e3c0_35 s_14025e3c0_34
#define s_14025e3c0_37 s_140150db0_32

#define FD_SLOTS_class_146634228 FD_SLOTS_class_146209118
#define FD_SLOTS_class_1466321a0 FD_SLOTS_class_146634228
struct class_1466321a0_vtbl { FD_SLOTS_class_1466321a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466321a0_vtbl) == 8, "");
#define FD_FIELDS_class_146634228 FD_FIELDS_class_146209118
#define FD_FIELDS_class_1466321a0 FD_FIELDS_class_146634228
struct class_1466321a0 { union { struct class_1466321a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466321a0 
#ifdef __cplusplus
struct class_1466321a0 * ctor(struct class_146568df0 *a2, struct class_146568df0 *a3); struct class_1466321a0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466321a0) == 408, "");
struct s_14025e3c0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14025e3c0_32) == 32, "");
struct s_14025e3c0_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[64];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[1];
    uint8_t f0xa1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14025e3c0_34) == 162, "");
struct s_14025e3c0_36 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14025e3c0_36) == 160, "");
#define s_14025e3c0_0 class_146635a98

#define s_14025e3c0_0 class_146635a98
struct class_146635a98;

extern const uint8_t g_14663fb60[];

void sub_14025e3c0(struct s_14025e3c0_0 *a1);

#ifdef __cplusplus
}
#endif
