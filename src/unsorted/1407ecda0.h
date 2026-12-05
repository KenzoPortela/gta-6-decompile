#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407ecdc0_33 s_1407e85d0_32
#define s_1407ecdc0_34 s_1407ecdc0_32
#define s_1407ecdc0_35 s_1407e85d0_32

struct s_1407ecdc0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[72];
    uint8_t f0xe8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ecdc0_32) == 233, "");

int8_t sub_1407ecda0(void);
uint64_t sub_1407ecdc0(uint32_t a1);

#ifdef __cplusplus
}
#endif
