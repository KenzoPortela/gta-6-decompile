#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14044aae0_0 s_140001440_32

struct s_14044ab10_0 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[1];
    uint16_t f0x12_16;
    uint16_t f0x14_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044ab10_0) == 22, "");

struct s_140001440_32;
struct s_14044ab10_0;

int32_t sub_14044aae0(struct s_14044aae0_0 *a1);
int8_t sub_14044ab10(struct s_14044ab10_0 *a1);

#ifdef __cplusplus
}
#endif
