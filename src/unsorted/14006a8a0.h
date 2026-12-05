#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14006a8a0_1 s_14000e2a0_36
#define s_14006a8a0_32 s_140001550_33
#define s_14006a8a0_33 s_140001550_33

struct s_14006a8a0_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[6];
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006a8a0_0) == 10, "");

struct s_14006a8a0_0;
struct s_14000e2a0_36;

int32_t sub_14006a8a0(struct s_14006a8a0_0 *a1, struct s_14006a8a0_1 *a2, int32_t a3);

#ifdef __cplusplus
}
#endif
