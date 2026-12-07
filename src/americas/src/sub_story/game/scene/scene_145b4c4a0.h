#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b4c500_0 s_140145b90_0

struct s_145b4c4a0_0 {
    uint8_t _pad_0x0[169216];
    uint8_t f0x29500_8;
    uint8_t _pad_0x29501[15];
    uint16_t f0x29510_16;
    uint16_t f0x29512_16;
    uint8_t _pad_0x29514[12];
    uint16_t f0x29520_16;
    uint16_t f0x29522_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b4c4a0_0) == 169252, "");

struct class_1466d16a0;
struct s_140145b90_0;

void sub_145b4c500(struct s_145b4c500_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
