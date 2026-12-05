#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c929a0_32 s_140a903e0_32
#define s_140c929a0_33 s_1405cb8f0_32

struct s_140c929a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c929a0_0) == 33, "");

struct s_140c929a0_0;

extern uint32_t g_14909951c;
extern uint32_t g_149099520;
extern uint32_t g_149099524;

float sub_140c929a0(struct s_140c929a0_0 *a1);
int8_t sub_140c92b50(float a1, float a2);

#ifdef __cplusplus
}
#endif
