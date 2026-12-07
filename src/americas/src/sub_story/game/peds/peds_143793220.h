#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143793220_1 s_140086830_43
#define s_143793260_0 s_140001440_32

struct s_143793260_32 {
    uint8_t _pad_0x0[212];
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[12];
    uint32_t f0xe4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143793260_32) == 232, "");

struct class_14650d6c0;
struct class_14659e650;
struct s_140086830_43;
struct s_140001440_32;

extern uint64_t g_146bc04b0;

struct class_14659e650 *class_14650d6c0__vf9(void);
int32_t sub_143793260(struct s_143793260_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
