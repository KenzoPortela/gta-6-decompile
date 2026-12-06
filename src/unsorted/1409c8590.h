#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409c8590_0 s_1401513b0_33

struct s_1409c85d0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[180];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c85d0_0) == 200, "");

struct s_1401513b0_33;
struct s_1409c85d0_0;

uint64_t sub_1409c8590(struct s_1409c8590_0 *a1, uint32_t a2);
uint64_t sub_1409c85d0(struct s_1409c85d0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
