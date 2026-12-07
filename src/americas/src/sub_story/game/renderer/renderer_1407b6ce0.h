#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407b6ce0_34 s_14000b830_32
#define s_1400ff260_0 s_1400262f0_0

struct s_1407b6ce0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[14];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b6ce0_32) == 58, "");
struct s_1407b6ce0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b6ce0_33) == 40, "");

struct s_1400262f0_0;

void sub_1407b6ce0(struct s_1400ff260_0 *a1, uint16_t a2, void *a3, uint32_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
