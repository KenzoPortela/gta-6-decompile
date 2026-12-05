#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411ac480_0 s_1400016d0_33
#define s_1411ac480_32 s_140001550_32
#define s_1411ac480_33 s_140003a10_33
#define s_1411ac480_34 s_140038eb0_34

struct s_1411ac480_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[288];
            uint32_t f0x120_32;
            uint8_t _pad_0x124[240];
            uint8_t f0x214_8;
            uint8_t f0x215_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[532];
            uint16_t f0x214_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ac480_35) == 534, "");

struct s_1400016d0_33;

void *sub_1411ac480(struct s_1411ac480_0 *a1);

#ifdef __cplusplus
}
#endif
