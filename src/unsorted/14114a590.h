#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14114a5a0_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[5];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[13];
            uint64_t f0xd_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14114a5a0_2) == 21, "");

#define s_140daac10_0 class_146393b60
struct class_146393b60;
struct s_14114a5a0_2;

int32_t sub_14114a590(struct s_140daac10_0 *a1, void *a2, struct s_14114a5a0_2 *a3, uint8_t a4);
int32_t sub_14114a5a0(struct s_140daac10_0 *a1, void *a2, struct s_14114a5a0_2 *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
