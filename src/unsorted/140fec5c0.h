#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140fec5c0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fec5c0_0) == 24, "");

struct s_140fec5c0_0;
#define s_144e91330_0 class_1463e5de0
struct class_1463e5de0;

extern const uint8_t g_146500a90[];

uint64_t sub_140fec5c0(struct s_140fec5c0_0 *a1, int32_t a2, void *a3, struct s_144e91330_0 *a4);

#ifdef __cplusplus
}
#endif
