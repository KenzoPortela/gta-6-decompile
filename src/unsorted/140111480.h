#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140111490_32 s_1400715f0_33

#define FD_SLOTS_class_14668b450 \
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
    fn_t vf12;
struct class_14668b450_vtbl { FD_SLOTS_class_14668b450 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668b450_vtbl) == 104, "");
#define FD_FIELDS_class_14668b450 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64; \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;
struct class_14668b450 { union { struct class_14668b450_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668b450 
#ifdef __cplusplus
struct class_14668b450 * ctor(void *a2, struct s_144e29f30_2 *a3, struct s_1401811e0_34 *a4); struct s_140087e90_16 * vf2(uint128_t a2); uint64_t vf10(uint128_t a2); uint64_t vf4(struct class_14655f2f0 *a2, uint128_t a3, uint128_t a4); uint64_t vf5(struct s_14048e070_1 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6); uint64_t vf6(struct s_14048e070_1 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6); uint64_t vf7(struct s_1414fa8a0_32 *a2); uint64_t vf8(struct s_1414fa8a0_32 *a2); uint64_t vf9(uint128_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668b450) == 48, "");
struct s_140111490_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140111490_0) == 56, "");
struct s_140111490_16 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint8_t _pad_0xa[2];
            uint16_t f0xc_16;
            uint8_t _pad_0xe[26];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint8_t _pad_0x44[4];
            uint32_t f0x48_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140111490_16) == 76, "");

struct class_14655f2f0;
struct class_14668b450;
struct s_140111490_0;
struct s_140111490_16;

struct s_140111490_16 *sub_140111490(struct s_140111490_0 *a1, struct class_14655f2f0 *a2, float a3, float a4);

#ifdef __cplusplus
}
#endif
