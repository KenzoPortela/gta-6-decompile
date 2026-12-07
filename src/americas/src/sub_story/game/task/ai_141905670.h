#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419056d0_0 s_14003aff0_32

#define FD_SLOTS_class_1463571c0 \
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
struct class_1463571c0_vtbl { FD_SLOTS_class_1463571c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463571c0_vtbl) == 88, "");
#define FD_FIELDS_class_1463571c0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t _pad_0x15[3];
struct class_1463571c0 { union { struct class_1463571c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463571c0 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463571c0) == 24, "");
struct s_141905670_32 {
    uint8_t _pad_0x0[4120];
    uint64_t f0x1018_64;
    uint8_t _pad_0x1020[648];
    uint32_t f0x12a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141905670_32) == 4780, "");

struct class_1463571c0;
struct s_14004dc20_0;
struct s_14003aff0_32;

uint32_t sub_1419056d0(struct s_1419056d0_0 *a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
