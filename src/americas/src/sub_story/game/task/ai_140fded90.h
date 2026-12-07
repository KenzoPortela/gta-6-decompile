#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141213170_1 s_140fdecc0_1

struct s_140fdeea0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[36];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint8_t _pad_0x38[5];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[53];
            uint64_t f0x35_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdeea0_0) == 61, "");

struct class_1466b03a0;
struct s_140fdeea0_0;
struct s_140fdecc0_1;

extern const uint8_t g_1466b03a0[];
extern v256_t g_14a01b330;
extern uint64_t g_14a01b350;

struct s_140fdeea0_0 *sub_140fdeea0(struct s_140fdeea0_0 *a1);

#ifdef __cplusplus
}
#endif
