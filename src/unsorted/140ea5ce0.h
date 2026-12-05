#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ea5dc0_37 s_140432310_33
#define s_140ea5dc0_32 s_14000bb80_33
#define s_140ea5dc0_33 s_14001b020_1
#define s_140ea5dc0_34 s_1407625d0_1
#define s_140ea5dc0_35 s_14000bb80_33
#define s_140ea5dc0_36 s_14001b020_1

struct s_140ea5dc0_0 {
    uint8_t _pad_0x0[2744];
    uint64_t f0xab8_64;
    uint8_t _pad_0xac0[8];
    uint64_t f0xac8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea5dc0_0) == 2768, "");

struct class_1461f7650;
struct s_140ea5dc0_0;

void *sub_140ea5d20(void *a1, void *a2);
void sub_140ea5dc0(struct s_140ea5dc0_0 *a1, struct class_1461f7650 *a2);

#ifdef __cplusplus
}
#endif
