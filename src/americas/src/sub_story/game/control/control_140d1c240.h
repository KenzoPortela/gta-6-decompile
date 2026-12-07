#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d1c240_0 s_1400016d0_33
#define s_140d1cc80_0 s_1400016d0_33
#define s_140d1c240_2 s_1400519f0_0
#define s_140d1cc80_1 s_1400519f0_0
#define s_140d1cc80_33 s_1400519f0_0
#define s_140d1c240_1 s_1400b2bd0_32
#define s_140d1cc80_2 s_1400b2bd0_32
#define s_140d1c240_33 s_140057c80_38
#define s_140d1c240_34 s_140082520_32
#define s_140d1c240_35 s_140567160_44
#define s_140d1c240_36 s_140c48d20_33
#define s_140d1c240_37 s_140001440_32
#define s_140d1c240_39 s_1400b87a0_0
#define s_140d1c240_41 s_1400b87a0_0
#define s_140d1c240_43 s_140003730_35
#define s_140d1c240_44 s_140001440_34
#define s_140d1c240_47 s_140057c80_38
#define s_140d1cc80_32 s_140003730_35
#define s_140d1cc80_35 s_14014da20_63

#define FD_SLOTS_class_1465b50e0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1465b50e0_vtbl { FD_SLOTS_class_1465b50e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b50e0_vtbl) == 48, "");
#define FD_FIELDS_class_1465b50e0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t f0xd_8; \
            uint8_t _pad_0xe[2]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[4]; \
            uint16_t f0xc_16; \
        }; \
    };
struct class_1465b50e0 { union { struct class_1465b50e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b50e0 
#ifdef __cplusplus
struct class_1465b4e60 * vf4(struct s_140143bb0_42 *a2); struct class_1465b50e0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b50e0) == 40, "");
struct s_140d1c240_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1c240_32) == 24, "");
struct s_140d1c240_38 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1c240_38) == 4232, "");
struct s_140d1c240_40 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1c240_40) == 4232, "");
struct s_140d1c240_42 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1c240_42) == 144, "");
struct s_140d1c240_45 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1c240_45) == 48, "");
struct s_140d1c240_46 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1c240_46) == 282, "");
struct s_140d1c240_48 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1c240_48) == 48, "");
struct s_140d1cc80_34 {
    uint8_t _pad_0x0[4216];
    uint64_t f0x1078_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1cc80_34) == 4224, "");
#define s_140d1cb80_0 class_1465b4e60
#define s_140d1cb80_32 class_1465b50e0

struct s_1400016d0_33;
struct s_1400b2bd0_32;
struct s_1400519f0_0;
#define s_140d1cb80_0 class_1465b4e60
struct class_1465b4e60;
struct s_1400016d0_33;
struct s_1400519f0_0;
struct s_1400b2bd0_32;

int8_t sub_140d1c240(struct s_140d1c240_0 *a1, struct s_140d1c240_1 *a2, struct s_140d1c240_2 *a3);
void sub_140d1cb80(struct s_140d1cb80_0 *a1, uint32_t a2, uint128_t a3, uint128_t a4);
int32_t sub_140d1cc80(struct s_140d1cc80_0 *a1, struct s_140d1cc80_1 *a2, struct s_140d1cc80_2 *a3);

#ifdef __cplusplus
}
#endif
