#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c68150_0 s_1401516f0_0

struct s_140c681a0_16 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[1];
    uint8_t f0x6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c681a0_16) == 7, "");
#define s_140c68150_1 class_146544600

struct class_146544600;
struct s_1401516f0_0;
#define s_140c68150_1 class_146544600
struct class_146544600;
struct s_140c681a0_16;

struct s_140c681a0_16 *sub_140c68150(struct s_140c68150_0 *a1, struct s_140c68150_1 *a2);

#ifdef __cplusplus
}
#endif
