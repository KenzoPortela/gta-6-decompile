#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ace090_1 s_1400016d0_33
#define s_140ace090_32 s_14005d3e0_39
#define s_140ace090_34 s_140007210_32
#define s_140ace090_35 s_140007210_32
#define s_140ace090_36 s_140127da0_36

struct s_140ace090_0 {
    uint8_t _pad_0x0[143632];
    uint32_t f0x23110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ace090_0) == 143636, "");
struct s_140ace090_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint64_t f0x50_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[83];
            uint32_t f0x53_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[84];
            uint8_t f0x54_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ace090_33) == 88, "");

struct s_140ace090_0;
struct s_1400016d0_33;

uint64_t sub_140ace090(struct s_140ace090_0 *a1, struct s_140ace090_1 *a2);

#ifdef __cplusplus
}
#endif
