#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e6e530_1 s_1400704c0_1

#define FD_SLOTS_class_1463fad18 \
    fn_t vf0_deleting_dtor;
struct class_1463fad18_vtbl { FD_SLOTS_class_1463fad18 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463fad18_vtbl) == 8, "");
#define FD_FIELDS_class_1463fad18 \
    uint64_t f0x8_64;  \
    uint16_t f0x10_16; \
    uint8_t _pad_0x12[6];
struct class_1463fad18 { union { struct class_1463fad18_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463fad18 
#ifdef __cplusplus
struct class_1463fad18 * ctor(); struct class_1463fad18 * deleting_dtor(uint32_t a2); uint64_t sub_141186fc0(struct s_1400704c0_1 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463fad18) == 24, "");
struct s_141186fc0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141186fc0_32) == 21, "");
struct s_141186fc0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141186fc0_33) == 20, "");
#define s_141186fc0_0 class_1463fad18

struct class_1463fad18;
struct s_1400704c0_1;


#ifdef __cplusplus
}
#endif
