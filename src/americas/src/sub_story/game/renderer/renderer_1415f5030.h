#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415f5040_0 s_14004a9e0_33
#define s_1415f5040_32 s_140001440_34
#define s_1415f50b0_1 s_14003d350_38
#define s_1415f50b0_32 s_1400019e0_34

struct s_1415f5030_1 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f5030_1) == 272, "");
struct s_1415f50b0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4536];
            uint64_t f0x11b8_64;
            uint32_t f0x11c0_32;
            uint8_t _pad_0x11c4[4];
            uint32_t f0x11c8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4544];
            uint64_t f0x11c0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f50b0_0) == 4556, "");

struct s_1415f5030_1;
struct s_14004a9e0_33;
struct s_1415f50b0_0;
struct s_14003d350_38;

uint64_t class_14635aea0__vf19(uint64_t a1, struct s_1415f5030_1 *a2);
uint64_t sub_1415f5040(struct s_1415f5040_0 *a1);
int32_t sub_1415f50b0(struct s_1415f50b0_0 *a1, struct s_1415f50b0_1 *a2);

#ifdef __cplusplus
}
#endif
