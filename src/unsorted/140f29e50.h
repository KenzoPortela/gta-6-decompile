#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404b7280_0 s_1400016d0_33

struct s_140f29e50_1 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f29e50_1) == 53, "");

struct s_1400016d0_33;
struct s_140f29e50_1;

void sub_140f29e50(uint64_t a1, struct s_140f29e50_1 *a2, struct s_1404b7280_0 *a3);

#ifdef __cplusplus
}
#endif
