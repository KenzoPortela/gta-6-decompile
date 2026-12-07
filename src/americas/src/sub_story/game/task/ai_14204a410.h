#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14204a410_33 s_140004ce0_1

#define FD_SLOTS_class_1463548e0 \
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
struct class_1463548e0_vtbl { FD_SLOTS_class_1463548e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463548e0_vtbl) == 88, "");
#define FD_FIELDS_class_1463548e0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    union { uint32_t f0x10_32; float f0x10_f32; }; \
    union { uint32_t f0x14_32; float f0x14_f32; }; \
    union { uint32_t f0x18_32; float f0x18_f32; }; \
    uint8_t f0x1c_8; \
    uint8_t f0x1d_8; \
    uint8_t _pad_0x1e[2];
struct class_1463548e0 { union { struct class_1463548e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463548e0 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463548e0) == 32, "");
struct s_14204a410_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[3924];
    union { uint32_t f0xf58_32; float f0xf58_f32; };
    union { uint32_t f0xf5c_32; float f0xf5c_f32; };
    uint8_t _pad_0xf60[716];
    uint32_t f0x122c_32;
    uint8_t _pad_0x1230[96];
    uint32_t f0x1290_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14204a410_32) == 4756, "");

struct class_1463548e0;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
