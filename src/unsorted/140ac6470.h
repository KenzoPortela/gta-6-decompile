#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ac6470_32 s_140040480_0
#define s_140ac6470_33 s_140040480_0

struct s_140ac6470_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac6470_0) == 20, "");

struct s_140ac6470_0;

int32_t sub_140ac6470(struct s_140ac6470_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
