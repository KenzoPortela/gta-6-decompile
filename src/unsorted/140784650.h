#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140784650_32 s_140031a00_38

struct s_140784650_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[240];
            uint8_t f0xf0_8;
            uint8_t _pad_0xf1[7];
            uint32_t f0xf8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[240];
            uint64_t f0xf0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140784650_0) == 252, "");

struct s_140784650_0;

int32_t sub_140784650(struct s_140784650_0 *a1);

#ifdef __cplusplus
}
#endif
