#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1417c4350_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint16_t f0xa_16;
            uint8_t _pad_0xc[4];
            uint8_t f0x10_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c4350_0) == 17, "");

struct s_1417c4350_0;
struct s_141b56690_0;

void sub_1417c4350(struct s_1417c4350_0 *a1);
void sub_1417c4390(struct s_141b56690_0 *a1);

#ifdef __cplusplus
}
#endif
