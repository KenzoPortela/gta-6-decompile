#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411cf470_0 s_140007b80_0
#define s_1411cf470_32 s_140001440_32

struct s_1411cf4c0_32 {
    uint8_t _pad_0x0[3956];
    uint32_t f0xf74_32;
    uint8_t _pad_0xf78[4];
    uint32_t f0xf7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cf4c0_32) == 3968, "");
#define s_1411cf4c0_33 class_146545940

struct s_140007b80_0;

int32_t sub_1411cf470(struct s_1411cf470_0 *a1, void *a2);
int8_t sub_1411cf4c0(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
