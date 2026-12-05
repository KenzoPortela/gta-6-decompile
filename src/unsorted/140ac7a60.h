#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ac7a60_1 s_14011e390_2
#define s_140ac7a60_32 s_140001550_32
#define s_140ac7a60_34 s_140003a10_33
#define s_140ac7a60_36 s_140003a10_33

struct s_140ac7a60_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac7a60_2) == 12, "");
struct s_140ac7a60_33 {
    uint8_t _pad_0x0[2752];
    uint32_t f0xac0_32;
    uint8_t _pad_0xac4[4];
    uint64_t f0xac8_64;
    uint8_t _pad_0xad0[2008];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac7a60_33) == 4784, "");
struct s_140ac7a60_35 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[28];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac7a60_35) == 64, "");

struct s_14011e390_2;
struct s_140ac7a60_2;

int8_t sub_140ac7a60(void *a1, struct s_140ac7a60_1 *a2, struct s_140ac7a60_2 *a3);

#ifdef __cplusplus
}
#endif
