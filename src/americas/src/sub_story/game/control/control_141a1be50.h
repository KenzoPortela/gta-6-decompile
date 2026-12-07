#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a1be50_1 s_1400016d0_33
#define s_141a1c700_0 s_1400016d0_33
#define s_141a1be50_35 s_1400c9040_32
#define s_141a1be50_38 s_1400c9040_32
#define s_141a1be50_39 s_1400c9040_32
#define s_141a1be50_34 s_140001440_34
#define s_141a1be50_36 s_140f00f50_32
#define s_141a1be50_41 s_1402e0870_1
#define s_141a1be50_42 s_140430870_37
#define s_141a1c700_32 s_140082570_33
#define s_141a1c700_35 s_14012ffe0_33
#define s_141a1c700_38 s_1402c8600_2
#define s_141a1c700_39 s_140013a90_34

struct s_141a1be50_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1448];
            uint8_t f0x5a8_8;
            uint8_t _pad_0x5a9[159];
            uint8_t f0x648_8;
            uint8_t _pad_0x649[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1608];
            uint32_t f0x648_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a1be50_33) == 1612, "");
struct s_141a1be50_37 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[180];
            uint8_t f0xb4_8;
            uint8_t _pad_0xb5[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[180];
            uint32_t f0xb4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a1be50_37) == 184, "");
struct s_141a1be50_40 {
    uint8_t _pad_0x0[2715];
    uint8_t f0xa9b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a1be50_40) == 2716, "");
struct s_141a1c700_33 {
    uint8_t _pad_0x0[67720];
    uint32_t f0x10888_32;
    uint8_t _pad_0x1088c[1028];
    uint32_t f0x10c90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a1c700_33) == 68756, "");
struct s_141a1c700_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a1c700_34) == 16, "");
struct s_141a1c700_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a1c700_36) == 26, "");
struct s_141a1c700_37 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[80];
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a1c700_37) == 85, "");
#define s_141a1be50_32 class_14651e490
#define s_141a1be50_0 class_146660100

struct class_146660100;
struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_141a1be50(struct class_146660100 *a1, struct s_141a1be50_1 *a2);
int8_t sub_141a1c6d0(uint32_t a1);
int8_t sub_141a1c700(struct s_141a1c700_0 *a1);

#ifdef __cplusplus
}
#endif
