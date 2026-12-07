#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143018f50_0 s_1400016d0_33
#define s_143018f50_1 s_1400016d0_33
#define s_143018f50_2 s_1400016d0_33
#define s_143018f50_32 s_1401ebae0_38
#define s_143018f50_33 s_140102500_35
#define s_143018f50_34 s_140080b90_33
#define s_143018f50_35 s_14003aff0_32
#define s_143018f50_36 s_14001a900_33
#define s_143018f50_38 s_140057c80_38

struct s_143018f50_37 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[20];
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[192];
            uint8_t f0xe0_8;
            uint8_t _pad_0xe1[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[224];
            uint32_t f0xe0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143018f50_37) == 228, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

int8_t sub_143018f50(struct s_143018f50_0 *a1, struct s_143018f50_1 *a2, struct s_143018f50_2 *a3);

#ifdef __cplusplus
}
#endif
