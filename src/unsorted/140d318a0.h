#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140d318f0_32 {
    uint8_t _pad_0x0[824];
    uint32_t f0x338_32;
    uint8_t _pad_0x33c[36];
    uint32_t f0x360_32;
    uint8_t _pad_0x364[36];
    uint32_t f0x388_32;
    uint8_t _pad_0x38c[36];
    uint32_t f0x3b0_32;
    uint8_t _pad_0x3b4[36];
    uint32_t f0x3d8_32;
    uint8_t _pad_0x3dc[36];
    uint32_t f0x400_32;
    uint8_t _pad_0x404[36];
    uint32_t f0x428_32;
    uint8_t _pad_0x42c[28];
    uint32_t f0x448_32;
    uint8_t _pad_0x44c[4];
    uint64_t f0x450_64;
    uint16_t f0x458_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d318f0_32) == 1114, "");

extern uint8_t g_149e580ee[];

int8_t sub_140d318a0(void);
void sub_140d318b0(void);
void sub_140d318f0(uint32_t a1);

#ifdef __cplusplus
}
#endif
