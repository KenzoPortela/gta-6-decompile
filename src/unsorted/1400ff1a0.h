#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403e2d30_0 s_1403e2be0_0

struct s_1400ff1a0_32 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ff1a0_32) == 4304, "");
struct s_1400ff1a0_33 {
    uint8_t _pad_0x0[5048];
    uint32_t f0x13b8_32;
    uint8_t _pad_0x13bc[24];
    uint32_t f0x13d4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ff1a0_33) == 5080, "");

struct s_1403e2be0_0;

int8_t sub_1400ff1a0(void *a1, struct s_1403e2d30_0 *a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
