#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14109c180_33 s_140001830_35
#define s_14109c210_32 s_1401f6780_50

struct s_14109c180_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109c180_0) == 16, "");
struct s_14109c180_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109c180_32) == 16, "");
struct s_14109c210_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint16_t f0x8_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[8];
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad3_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109c210_1) == 16, "");

struct s_14109c180_0;
struct s_14109c210_1;

int8_t sub_14109c180(struct s_14109c180_0 *a1);
int32_t sub_14109c210(uint64_t a1, struct s_14109c210_1 *a2);

#ifdef __cplusplus
}
#endif
