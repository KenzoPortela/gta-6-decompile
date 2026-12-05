#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140329980_32 s_140001440_32

#define FD_SLOTS_class_146646180 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_146646180_vtbl { FD_SLOTS_class_146646180 } __attribute__((packed));
_Static_assert(sizeof(struct class_146646180_vtbl) == 88, "");
#define FD_FIELDS_class_146646180 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146646180 { union { struct class_146646180_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146646180 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2); struct class_146646180 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146646180) == 24, "");
struct s_140329980_33 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    uint8_t _pad_0xd8[256];
    uint32_t f0x1d8_32;
    uint8_t _pad_0x1dc[228];
    uint32_t f0x2c0_32;
    uint8_t _pad_0x2c4[156];
    uint32_t f0x360_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140329980_33) == 868, "");

struct class_146646180;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
