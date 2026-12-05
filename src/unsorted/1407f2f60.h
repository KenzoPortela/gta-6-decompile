#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407f2f60_33 s_14001b020_1
#define s_1407f2f60_34 s_14005bce0_43

struct s_1407f30f0_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f30f0_0) == 16, "");
#define s_1407f2f60_32 class_146628a10

struct class_14650f7a0;
struct class_146528770;
struct s_1407f30f0_0;

extern const uint8_t g_146528770[];

uint64_t sub_1407f2f60(void *a1, uint64_t a2, uint32_t a3, struct class_146528770 *a4);
struct s_1407f30f0_0 *sub_1407f30f0(struct s_1407f30f0_0 *a1);

#ifdef __cplusplus
}
#endif
