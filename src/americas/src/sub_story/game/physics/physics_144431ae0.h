#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144431ae0_32 s_140164480_33
#define s_144431ae0_33 s_14000b810_32
#define s_144431ae0_34 s_140164480_33
#define s_144431ae0_35 s_14000b810_32

#define FD_SLOTS_class_146622908 \
    fn_t vf0; \
    fn_t vf1;
struct class_146622908_vtbl { FD_SLOTS_class_146622908 } __attribute__((packed));
_Static_assert(sizeof(struct class_146622908_vtbl) == 16, "");
#define FD_FIELDS_class_146622908 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[8]; \
    uint64_t f0x20_64;  \
    uint8_t _pad_0x28[8]; \
    uint32_t f0x30_32;
struct class_146622908 { union { struct class_146622908_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146622908 
#ifdef __cplusplus
uint64_t vf0(struct s_140299310_0 *a2, struct s_144431ae0_2 *a3, struct s_140299310_2 *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146622908) == 52, "");
struct s_144431ae0_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144431ae0_2) == 24, "");

struct class_146622908;
struct s_140299310_0;
struct s_140299310_2;
struct s_144431ae0_2;


#ifdef __cplusplus
}
#endif
