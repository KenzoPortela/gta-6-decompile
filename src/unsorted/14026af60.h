#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14026af60_32 s_140014c20_0

#define FD_SLOTS_class_1465e2240 \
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
struct class_1465e2240_vtbl { FD_SLOTS_class_1465e2240 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e2240_vtbl) == 88, "");
#define FD_FIELDS_class_1465e2240 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64; \
    uint64_t f0x28_64; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[8]; \
    uint32_t f0x3c_32;
struct class_1465e2240 { union { struct class_1465e2240_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e2240 
#ifdef __cplusplus
int32_t sub_141b39810(void *a2); int8_t vf8(void *a2, struct s_140077fc0_33 *a3); struct class_1465e2240 * ctor(); struct class_1465e2240 * deleting_dtor(uint32_t a2); struct s_141b39760_1 * vf7(struct s_141b39760_1 *a2, void *a3); uint64_t vf4(void *a2); uint64_t vf5(void *a2, void *a3); void dtor(); void sub_140bc6fb0(void *a2, uint128_t a3, uint8_t a4, uint8_t a5); void vf1(uint32_t a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e2240) == 64, "");
struct s_14026af60_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint64_t f0x4_64;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint8_t f0x18_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026af60_1) == 25, "");
#define s_14026af60_0 class_1465e2240

#define s_14026af60_0 class_1465e2240
struct class_1465e2240;
struct s_14026af60_1;

void sub_14026af60(struct s_14026af60_0 *a1, struct s_14026af60_1 *a2, void *a3, uint8_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
