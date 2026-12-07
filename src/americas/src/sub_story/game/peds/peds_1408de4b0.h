#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465c0ba0 \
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
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13_deleting_dtor;
struct class_1465c0ba0_vtbl { FD_SLOTS_class_1465c0ba0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c0ba0_vtbl) == 112, "");
#define FD_FIELDS_class_1465c0ba0 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint64_t f0x28_64; \
    uint64_t f0x30_64; \
    uint64_t f0x38_64; \
    uint64_t f0x40_64;  \
    uint64_t f0x48_64;  \
    uint64_t f0x50_64;  \
    uint64_t f0x58_64;  \
    uint64_t f0x60_64; \
    uint8_t _pad_0x68[60]; \
    uint32_t f0xa4_32; \
    uint64_t f0xa8_64;  \
    uint8_t _pad_0xb0[36]; \
    uint32_t f0xd4_32; \
    uint64_t f0xd8_64;  \
    uint8_t _pad_0xe0[128]; \
    uint8_t f0x160_8;
struct class_1465c0ba0 { union { struct class_1465c0ba0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c0ba0 
#ifdef __cplusplus
int32_t vf11(); int32_t vf6(); int32_t vf7(uint64_t a2); int8_t sub_142029850(); int8_t sub_144203a80(uint64_t a2); struct class_1465c0ba0 * ctor(); struct class_1465c0ba0 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_144203e50_1 *a2, uint64_t a3); uint64_t vf12(); uint64_t vf2(void *a2); uint64_t vf3(void *a2); uint64_t vf4(void *a2); void sub_14119d610(uint8_t a2); void sub_14119d780(); void sub_144203b10(void *a2); void sub_144203d10(void *a2); void sub_144203d70(struct s_144203e50_1 *a2, uint64_t a3); void vf10(uint8_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c0ba0) == 353, "");

struct class_1465b8df0;


#ifdef __cplusplus
}
#endif
