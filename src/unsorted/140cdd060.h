#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140cdd060_32 {
    uint8_t _pad_0x0[1860];
    uint16_t f0x744_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdd060_32) == 1862, "");
struct s_140cdd0a0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1240];
            uint64_t f0x4d8_64;
            uint16_t f0x4e0_16;
            uint8_t _pad_0x4e2[2];
            uint16_t f0x4e4_16;
            uint8_t _pad_0x4e6[18];
            uint64_t f0x4f8_64;
            uint8_t _pad_0x500[536];
            uint64_t f0x718_64;
            uint32_t f0x720_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1248];
            uint32_t f0x4e0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdd0a0_0) == 1828, "");

struct class_146186550;
struct class_146567010;

int8_t sub_140cdd060(void);

#ifdef __cplusplus
}
#endif
