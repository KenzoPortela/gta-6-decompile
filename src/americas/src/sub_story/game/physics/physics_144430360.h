#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144430360_3 s_1410b52d0_34
#define s_144430360_35 s_1411774d0_35
#define s_144430360_36 s_14005d3e0_41
#define s_144430360_39 s_14005d3e0_41

#define FD_SLOTS_class_146622938 \
    fn_t vf0; \
    fn_t vf1;
struct class_146622938_vtbl { FD_SLOTS_class_146622938 } __attribute__((packed));
_Static_assert(sizeof(struct class_146622938_vtbl) == 16, "");
#define FD_FIELDS_class_146622938 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[88]; \
    union { uint32_t f0x70_32; float f0x70_f32; }; \
    uint8_t f0x74_8;
struct class_146622938 { union { struct class_146622938_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146622938 
#ifdef __cplusplus
int8_t vf1(uint64_t a2, struct s_144430360_2 *a3, struct s_1410b52d0_34 *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146622938) == 117, "");
struct s_144430360_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144430360_2) == 24, "");
struct s_144430360_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[103];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144430360_32) == 128, "");
struct s_144430360_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144430360_33) == 16, "");
struct s_144430360_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144430360_34) == 40, "");
struct s_144430360_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144430360_37) == 16, "");
struct s_144430360_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144430360_38) == 40, "");

struct class_146622938;
struct s_144430360_2;
struct s_1410b52d0_34;


#ifdef __cplusplus
}
#endif
