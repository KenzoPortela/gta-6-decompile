#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14498e720_32 s_1400016d0_33
#define s_14498e760_1 s_1400016d0_33
#define s_14498e760_33 s_1400016d0_33
#define s_14498e760_37 s_1401eb240_34
#define s_14498e760_32 s_140001550_32
#define s_14498e760_34 s_14000e2a0_37
#define s_14498e760_35 s_1407494e0_37
#define s_14498e760_39 s_1419167e0_51
#define s_14498e760_40 s_140007b80_0
#define s_14498e760_42 s_1401d85a0_34
#define s_14498e760_43 s_140003a10_33
#define s_14498e760_47 s_1403979d0_38
#define s_14498e760_49 s_1419167e0_51

struct s_14498e760_0 {
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14498e760_0) == 132, "");
struct s_14498e760_36 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[8];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[19];
            uint8_t f0x13_8;
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14498e760_36) == 56, "");
struct s_14498e760_38 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14498e760_38) == 1096, "");
struct s_14498e760_41 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14498e760_41) == 128, "");
struct s_14498e760_44 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14498e760_44) == 128, "");
struct s_14498e760_45 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14498e760_45) == 48, "");
struct s_14498e760_46 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14498e760_46) == 24, "");
struct s_14498e760_48 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14498e760_48) == 1096, "");

struct s_14498e760_0;
struct s_1400016d0_33;

void *sub_14498e720(void *a1);
uint64_t sub_14498e760(struct s_14498e760_0 *a1, struct s_14498e760_1 *a2);

#ifdef __cplusplus
}
#endif
