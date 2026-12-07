#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140808e40_0 s_140001440_32
#define s_140808e70_32 s_14012e780_1
#define s_140808e70_33 s_140244da0_34
#define s_140808e70_34 s_1401b0c50_32

struct s_140808e70_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[3];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[64];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140808e70_0) == 104, "");

struct s_140001440_32;
struct s_140808e70_0;

int32_t sub_140808e40(struct s_140808e40_0 *a1);
int32_t sub_140808e70(struct s_140808e70_0 *a1);

#ifdef __cplusplus
}
#endif
