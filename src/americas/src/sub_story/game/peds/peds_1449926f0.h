#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1449926f0_35 s_14047fa70_0
#define s_1449926f0_32 s_140001440_32
#define s_1449926f0_33 s_140001440_32

struct s_1449926f0_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[304];
    uint64_t f0x140_64;
    uint8_t _pad_0x148[4];
    uint32_t f0x14c_32;
    uint8_t _pad_0x150[304];
    uint64_t f0x280_64;
    uint8_t _pad_0x288[10];
    uint8_t f0x292_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449926f0_34) == 659, "");
#define s_1449926f0_0 class_1466a5a40

#define s_1449926f0_0 class_1466a5a40
struct class_1466a5a40;

int8_t sub_1449926f0(struct s_1449926f0_0 *a1);

#ifdef __cplusplus
}
#endif
