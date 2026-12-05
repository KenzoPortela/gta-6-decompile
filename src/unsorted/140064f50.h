#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140064f50_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140064f50_0) == 3, "");
struct s_140064f50_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140064f50_2) == 24, "");
struct s_140064f50_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140064f50_32) == 56, "");
struct s_140064f50_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[44];
            uint32_t f0x2c_32;
            uint64_t f0x30_64;
            uint8_t _pad_0x38[216];
            uint8_t f0x110_8;
            uint8_t _pad_0x111[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[272];
            uint32_t f0x110_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140064f50_33) == 276, "");
struct s_140064f50_34 {
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140064f50_34) == 112, "");

struct s_140064f50_0;
struct s_140064f50_2;

extern uint64_t g_149dd7bc8;
extern uint32_t g_149dd7c90;
extern uint64_t g_149dd7c98;
extern uint8_t g_149dd7ca8[];
extern uint64_t g_149dd7cb0;
extern uint8_t g_14aae3870[];
extern uint64_t g_14aae3878;

void sub_140064f50(struct s_140064f50_0 *a1, uint32_t a2, struct s_140064f50_2 *a3);

#ifdef __cplusplus
}
#endif
