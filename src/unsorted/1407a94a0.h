#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407a94d0_32 s_1400682f0_33
#define s_1407a94d0_33 s_1400682f0_33

#define FD_SLOTS_class_1464846a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1464846a0_vtbl { FD_SLOTS_class_1464846a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464846a0_vtbl) == 64, "");
#define FD_FIELDS_class_1464846a0 \
    uint64_t f0x8_64; \
    uint64_t f0x10_64;
struct class_1464846a0 { union { struct class_1464846a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464846a0 
#ifdef __cplusplus
struct class_1464846a0 * ctor(); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464846a0) == 24, "");
struct s_1407a94d0_0 {
    uint8_t _pad_0x0[136];
    uint16_t f0x88_16;
    uint8_t _pad_0x8a[22];
    uint16_t f0xa0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a94d0_0) == 162, "");

struct class_1464846a0;
struct s_1407a94d0_0;

uint64_t sub_1407a94d0(struct s_1407a94d0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
