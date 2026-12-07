#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1416430b0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[36];
            uint64_t f0x2c_64;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[57];
            uint8_t f0x39_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416430b0_0) == 72, "");

struct s_1416430b0_0;

int32_t sub_1416430a0(struct s_1416430b0_0 *a1);
int32_t sub_1416430b0(struct s_1416430b0_0 *a1);

#ifdef __cplusplus
}
#endif
