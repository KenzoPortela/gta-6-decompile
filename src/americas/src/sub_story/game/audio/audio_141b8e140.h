#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b8e140_1 s_14035ca10_32
#define s_141b8e140_32 s_140004220_32

struct s_141b8e140_2 {
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[172];
    uint32_t f0x10c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b8e140_2) == 272, "");
#define s_141b8e140_0 class_1465fa6f0
#define s_141b8e530_0 class_1465fa6f0

struct class_1465fa6f0;
struct s_14035ca10_32;
struct s_141b8e140_2;

extern uint32_t g_149ce1f08;
extern uint8_t g_149ce1fc8[];
extern uint8_t g_149ce1fd4;
extern uint8_t g_149e8c700[];

void sub_141b8e140(struct class_1465fa6f0 *a1, struct s_141b8e140_1 *a2, struct s_141b8e140_2 *a3);
void sub_141b8e530(struct class_1465fa6f0 *a1);

#ifdef __cplusplus
}
#endif
