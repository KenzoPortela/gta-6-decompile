#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e13160_32 s_140005030_32
#define s_140e13160_34 s_1400ba990_41

struct s_140e13160_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e13160_33) == 19, "");

extern uint8_t g_14766ad80[];

int32_t sub_140e13160(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
