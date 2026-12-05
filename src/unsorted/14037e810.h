#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14037e810_1 s_1400016d0_33
#define s_14037e810_0 s_14037d980_0
#define s_14037e810_32 s_1400668b0_32
#define s_14037e810_34 s_140001550_33
#define s_14037e810_35 s_140001550_33
#define s_14037e810_36 s_140001550_33
#define s_14037e810_37 s_140001550_33
#define s_14037e810_38 s_140001550_33

struct s_14037e810_33 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint8_t _pad_0x58[12];
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[16];
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037e810_33) == 132, "");
#define s_14037e810_39 class_1463e5de0

struct s_14037d980_0;
struct s_1400016d0_33;

uint64_t sub_14037e810(struct s_14037e810_0 *a1, struct s_14037e810_1 *a2);

#ifdef __cplusplus
}
#endif
