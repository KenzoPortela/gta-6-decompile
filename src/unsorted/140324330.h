#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140324330_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[112];
            uint8_t f0x78_8;
            uint8_t _pad_0x79[2];
            uint32_t f0x7b_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint32_t f0x78_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140324330_1) == 127, "");
struct s_1403243c0_0 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403243c0_0) == 8, "");

struct s_140324330_1;
struct s_1403243c0_0;

extern uint64_t g_146cec688;

int8_t sub_140324330(void *a1, struct s_140324330_1 *a2, void *a3);
void sub_1403243c0(struct s_1403243c0_0 *a1);

#ifdef __cplusplus
}
#endif
