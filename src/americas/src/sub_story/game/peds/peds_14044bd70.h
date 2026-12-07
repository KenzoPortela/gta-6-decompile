#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461fcc80 \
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
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15;
struct class_1461fcc80_vtbl { FD_SLOTS_class_1461fcc80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461fcc80_vtbl) == 128, "");
#define FD_FIELDS_class_1461fcc80 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64;  \
            uint64_t f0x28_64;  \
            uint64_t f0x30_64;  \
            uint64_t f0x38_64;  \
            uint64_t f0x40_64;  \
            uint64_t f0x48_64;  \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[84]; \
            uint32_t f0xa8_32; \
            uint8_t _pad_0xac[4]; \
            uint64_t f0xb0_64; \
            uint16_t f0xb8_16; \
            uint8_t _pad_0xba[2]; \
            uint32_t f0xbc_32; \
            uint64_t f0xc0_64;  \
            uint8_t f0xc8_8; \
            uint8_t f0xc9_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_1461fcc80 { union { struct class_1461fcc80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461fcc80 
#ifdef __cplusplus
int32_t vf9(uint8_t a2, uint32_t a3, uint128_t a4); struct class_1461fcc80 * ctor(uint64_t a2, uint32_t a3); struct class_1461fcc80 * deleting_dtor(uint32_t a2); uint64_t sub_140481920(struct class_1463ca1c0 *a2, int32_t a3, struct class_1465f5d10 *a4); uint64_t vf2(); uint64_t vf8(struct class_1463ca1c0 *a2, int32_t a3); void dtor(); void sub_140481c70(struct class_1465f5d10 *a2, int32_t a3); void sub_1405009f0(struct class_1463ca1c0 *a2, struct s_140481920_32 *a3, uint32_t a4); void sub_1425709e0(struct class_1463ca1c0 *a2); void vf3(); void vf5(); void vf6(struct s_142570950_1 *a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461fcc80) == 202, "");

struct class_1461fcc80;

uint64_t class_1461fcc80__vf4(struct class_1461fcc80 *self, uint128_t a2);

#ifdef __cplusplus
}
#endif
