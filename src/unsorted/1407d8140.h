#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1407d8140_0 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[1];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64;
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d8140_0) == 64, "");

struct s_1407d8140_0;

uint64_t sub_1407d8140(struct s_1407d8140_0 *a1, uint64_t a2, uint64_t a3, uint16_t a4);

#ifdef __cplusplus
}
#endif
