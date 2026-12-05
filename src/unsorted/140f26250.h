#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f26250_32 s_1400016d0_33
#define s_140f264d0_0 s_1400016d0_33
#define s_140f26250_35 s_140350c70_33
#define s_140f26250_37 s_1400b28f0_35
#define s_140f26250_43 s_140212470_32
#define s_140f264d0_35 s_14000e2a0_37

struct s_140f26250_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[3904];
            uint8_t f0xf50_8;
            uint8_t f0xf51_8;
            uint8_t _pad_0xf52[284];
            uint8_t f0x106e_8;
            uint8_t _pad_0x106f[1613];
            uint8_t f0x16bc_8;
            uint8_t _pad_0x16bd[359];
            uint8_t f0x1824_8;
            uint8_t _pad_0x1825[1];
            uint8_t f0x1826_8;
            uint8_t _pad_0x1827[1];
            uint32_t f0x1828_32;
            uint32_t f0x182c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[3920];
            uint16_t f0xf50_16;
            uint8_t _pad1_0xf52[2258];
            uint16_t f0x1824_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f26250_0) == 6192, "");
struct s_140f26250_34 {
    uint8_t _pad_0x0[4304];
    uint64_t f0x10d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f26250_34) == 4312, "");
struct s_140f26250_36 {
    uint8_t _pad_0x0[4328];
    uint64_t f0x10e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f26250_36) == 4336, "");
struct s_140f26250_38 {
    uint8_t _pad_0x0[4272];
    uint64_t f0x10b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f26250_38) == 4280, "");
struct s_140f26250_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1217];
    uint8_t f0x4d1_8;
    uint8_t _pad_0x4d2[14];
    uint64_t f0x4e0_64;
    uint8_t _pad_0x4e8[4370];
    uint8_t f0x15fa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f26250_39) == 5627, "");
struct s_140f26250_40 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f26250_40) == 1096, "");
struct s_140f26250_41 {
    uint8_t _pad_0x0[1928];
    uint64_t f0x788_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f26250_41) == 1936, "");
struct s_140f26250_42 {
    uint8_t _pad_0x0[4248];
    uint64_t f0x1098_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f26250_42) == 4256, "");
struct s_140f264d0_32 {
    uint8_t _pad_0x0[4304];
    uint64_t f0x10d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f264d0_32) == 4312, "");
struct s_140f264d0_33 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[44];
    uint8_t f0x48_8;
    uint8_t f0x49_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f264d0_33) == 74, "");
struct s_140f264d0_34 {
    uint8_t _pad_0x0[4280];
    uint64_t f0x10b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f264d0_34) == 4288, "");
#define s_140f26250_33 class_1462f8ca0

struct s_140f26250_0;
struct s_1400016d0_33;

void sub_140f26250(struct s_140f26250_0 *a1);
int32_t sub_140f264d0(struct s_140f264d0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
