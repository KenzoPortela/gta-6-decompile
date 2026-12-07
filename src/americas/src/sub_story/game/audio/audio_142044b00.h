#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142044b00_32 s_1400016d0_33
#define s_142044b00_35 s_1401004e0_33

#define FD_SLOTS_class_1464fc590 \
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
struct class_1464fc590_vtbl { FD_SLOTS_class_1464fc590 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464fc590_vtbl) == 88, "");
#define FD_FIELDS_class_1464fc590 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint8_t f0x18_8; \
    uint8_t f0x19_8; \
    uint8_t f0x1a_8; \
    uint8_t f0x1b_8; \
    uint8_t f0x1c_8; \
    uint8_t _pad_0x1d[3];
struct class_1464fc590 { union { struct class_1464fc590_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464fc590 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464fc590) == 32, "");
struct s_142044b00_33 {
    uint8_t _pad_0x0[25];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[7830];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142044b00_33) == 7864, "");
struct s_142044b00_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[148];
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142044b00_34) == 200, "");

struct class_1464fc590;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
