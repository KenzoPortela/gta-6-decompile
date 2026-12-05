#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409382a0_32 s_140001440_32

#define FD_SLOTS_class_146614630 \
    fn_t vf0_deleting_dtor; \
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
struct class_146614630_vtbl { FD_SLOTS_class_146614630 } __attribute__((packed));
_Static_assert(sizeof(struct class_146614630_vtbl) == 88, "");
#define FD_FIELDS_class_146614630 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;
struct class_146614630 { union { struct class_146614630_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146614630 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2); struct class_146614630 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146614630) == 40, "");
struct s_1409382a0_33 {
    uint8_t _pad_0x0[2032];
    uint32_t f0x7f0_32;
    uint32_t f0x7f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409382a0_33) == 2040, "");

struct class_146614630;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
