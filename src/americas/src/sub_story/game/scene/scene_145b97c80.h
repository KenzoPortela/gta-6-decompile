#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b97c80_32 s_14003afa0_32
#define s_145b97c80_33 s_14003afa0_32

struct s_145b97dd0_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[14];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4792];
    uint64_t f0x12d0_64;
    uint32_t f0x12d8_32;
    uint8_t _pad_0x12dc[4];
    uint8_t f0x12e0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b97dd0_0) == 4833, "");

struct s_145b97dd0_0;

int32_t sub_145b97c80(uint32_t a1);
void sub_145b97d80(uint32_t a1);
void sub_145b97da0(void);
struct s_145b97dd0_0 *sub_145b97dd0(struct s_145b97dd0_0 *a1);

#ifdef __cplusplus
}
#endif
