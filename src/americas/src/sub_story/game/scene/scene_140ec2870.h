#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ec28b0_0 s_1400cacd0_33

struct s_140ec2870_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec2870_0) == 16, "");
struct s_140ec28b0_32 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[12];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec28b0_32) == 37, "");

struct s_140ec2870_0;
struct s_1400cacd0_33;

int32_t sub_140ec2870(struct s_140ec2870_0 *a1, uint32_t a2);
int8_t sub_140ec28b0(struct s_140ec28b0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
