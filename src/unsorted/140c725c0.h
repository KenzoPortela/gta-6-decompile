#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c72aa0_32 s_1400189b0_35
#define s_140c72aa0_33 s_1400189b0_35
#define s_140c72aa0_34 s_1400189b0_35
#define s_140c72aa0_35 s_1400189b0_35
#define s_140c72cf0_32 s_140003fc0_0
#define s_140c72cf0_33 s_1400189b0_35
#define s_140c72e10_32 s_1400189b0_35
#define s_140c72e10_33 s_1400189b0_35
#define s_140c72f70_0 s_14000bb80_33
#define s_140c73160_32 s_1400189b0_35
#define s_140c73160_33 s_140057970_32
#define s_140c73160_34 s_1400189b0_35
#define s_140c73160_35 s_1400189b0_35

#define FD_SLOTS_class_1465e3fe0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1465e3fe0_vtbl { FD_SLOTS_class_1465e3fe0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e3fe0_vtbl) == 24, "");
#define FD_SLOTS_class_1465e8f48 \
    fn_t vf0;
struct class_1465e8f48_vtbl { FD_SLOTS_class_1465e8f48 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8f48_vtbl) == 8, "");
#define FD_FIELDS_class_1465e3fe0 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64; \
    uint64_t f0x30_64; \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[8]; \
    uint32_t f0x44_32; \
    uint64_t f0x48_64; \
    uint64_t f0x50_64; \
    uint32_t f0x58_32; \
    uint8_t _pad_0x5c[8]; \
    uint32_t f0x64_32; \
    uint32_t f0x68_32; \
    uint32_t f0x6c_32; \
    uint64_t f0x70_64;  \
    uint32_t f0x78_32; \
    uint32_t f0x7c_32; \
    uint64_t f0x80_64;  \
    uint32_t f0x88_32; \
    uint32_t f0x8c_32; \
    uint64_t f0x90_64;  \
    uint32_t f0x98_32; \
    uint32_t f0x9c_32; \
    uint64_t f0xa0_64;
struct class_1465e3fe0 { union { struct class_1465e3fe0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e3fe0 
#ifdef __cplusplus
struct class_1465e3fe0 * ctor(); struct class_1465e3fe0 * deleting_dtor(uint32_t a2); uint64_t vf1(); uint64_t vf2(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e3fe0) == 168, "");
#define FD_FIELDS_class_1465e8f48 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint64_t f0x20_64; \
    uint64_t f0x28_64;  \
    uint8_t _pad_0x30[32]; \
    uint64_t f0x50_64; \
    uint64_t f0x58_64; \
    uint32_t f0x60_32; \
    uint8_t _pad_0x64[8]; \
    uint32_t f0x6c_32; \
    uint64_t f0x70_64;  \
    uint32_t f0x78_32; \
    uint32_t f0x7c_32; \
    uint64_t f0x80_64;  \
    uint8_t f0x88_8;
struct class_1465e8f48 { union { struct class_1465e8f48_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e8f48 
#ifdef __cplusplus
struct class_1465e8f48 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8f48) == 137, "");
struct s_140c73160_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[8];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[32];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint8_t _pad_0x74[8];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[32];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[8];
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[32];
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[8];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c73160_0) == 256, "");

struct class_146209118;
struct class_1463d19b0;
struct class_1465e3fe0;
struct class_1465e3ff8;
struct class_1465e8f48;
struct s_14000bb80_33;
struct s_140c73160_0;

extern uint8_t g_149aaef30[];
extern uint8_t g_149aaef60[];
extern uint8_t g_149aaef78[];

void sub_140c72f70(struct s_140c72f70_0 *a1);
void sub_140c73160(struct s_140c73160_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
