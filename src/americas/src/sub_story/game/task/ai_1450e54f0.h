#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450e54f0_0 s_140001440_32

struct s_1450e5520_0 {
    uint8_t _pad_0x0[264];
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[3672];
    uint32_t f0xf64_32;
    uint8_t _pad_0xf68[10];
    uint8_t f0xf72_8;
    uint8_t f0xf73_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450e5520_0) == 3956, "");

struct s_140001440_32;
struct s_1450e5520_0;

int32_t sub_1450e54f0(struct s_1450e54f0_0 *a1);
int32_t sub_1450e5520(struct s_1450e5520_0 *a1);

#ifdef __cplusplus
}
#endif
