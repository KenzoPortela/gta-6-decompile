#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140283c10_0 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[132];
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140283c10_0) == 176, "");
struct s_140283cf0_32 {
    uint8_t _pad_0x0[20836];
    uint32_t f0x5164_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140283cf0_32) == 20840, "");
#define s_140283c10_1 class_1463cbb20

struct s_140283c10_0;
#define s_140283c10_1 class_1463cbb20
struct class_1463cbb20;

extern uint64_t g_147f0a490;

void sub_140283c10(struct s_140283c10_0 *a1, struct s_140283c10_1 *a2);
uint64_t sub_140283cf0(void *a1);

#ifdef __cplusplus
}
#endif
