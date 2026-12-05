#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b68330_0 s_1400016d0_33
#define s_140b68330_35 s_1400016d0_33
#define s_140b68330_36 s_1400016d0_33
#define s_140b68330_33 s_140067900_33
#define s_140b68330_34 s_140003730_35
#define s_140b68330_37 s_1403e9870_33
#define s_140b68330_39 s_14014da20_64
#define s_140b68330_40 s_1400601e0_33
#define s_140b68330_41 s_140b68330_38

struct s_140b68330_32 {
    uint8_t _pad_0x0[3392];
    uint64_t f0xd40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b68330_32) == 3400, "");
struct s_140b68330_38 {
    uint8_t _pad_0x0[2640];
    uint64_t f0xa50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b68330_38) == 2648, "");
struct s_140b68330_42 {
    uint8_t _pad_0x0[3720];
    uint64_t f0xe88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b68330_42) == 3728, "");
struct s_140b68330_43 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b68330_43) == 48, "");
#define s_140b68330_1 class_14626b050

struct s_1400016d0_33;
#define s_140b68330_1 class_14626b050
struct class_14626b050;

int32_t sub_140b68330(struct s_140b68330_0 *a1, struct s_140b68330_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
