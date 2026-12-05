#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14109d750_32 s_1400016d0_33

#define FD_SLOTS_class_14661dfb0 \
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
struct class_14661dfb0_vtbl { FD_SLOTS_class_14661dfb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14661dfb0_vtbl) == 88, "");
#define FD_FIELDS_class_14661dfb0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14661dfb0 { union { struct class_14661dfb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14661dfb0 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14661dfb0) == 24, "");
struct s_14109d7a0_32 {
    uint8_t _pad_0x0[1280];
    uint32_t f0x500_32;
    uint8_t _pad_0x504[4];
    uint64_t f0x508_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109d7a0_32) == 1296, "");

struct class_14661dfb0;
struct s_14004dc20_0;

int8_t sub_14109d7a0(uint32_t a1);

#ifdef __cplusplus
}
#endif
