#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420dd820_32 s_140001440_32
#define s_1420dd820_35 s_1400df830_33

#define FD_SLOTS_class_1466200b0 \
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
struct class_1466200b0_vtbl { FD_SLOTS_class_1466200b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466200b0_vtbl) == 88, "");
#define FD_FIELDS_class_1466200b0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32;
struct class_1466200b0 { union { struct class_1466200b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466200b0 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466200b0) == 24, "");
struct s_1420dd820_33 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420dd820_33) == 52, "");
struct s_1420dd820_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420dd820_34) == 48, "");

struct class_1466200b0;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
