#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bba310_0 s_140151590_0

struct s_140bba310_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1400];
            uint64_t f0x578_64;
            uint8_t _pad_0x580[40];
            uint64_t f0x5a8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1452];
            uint32_t f0x5ac_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bba310_2) == 1456, "");
#define s_140bba310_32 class_146628a10

struct s_140151590_0;
struct s_140bba310_2;

extern const uint8_t g_146562ec0[];

uint64_t sub_140bba310(struct s_140bba310_0 *a1, uint32_t a2, struct s_140bba310_2 *a3);

#ifdef __cplusplus
}
#endif
