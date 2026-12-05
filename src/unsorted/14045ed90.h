#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14045ef10_32 s_14036b6e0_34
#define s_14045f130_0 s_140145b90_0

struct s_14045f0d0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint16_t f0xa_16;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045f0d0_0) == 24, "");
#define s_14045ed90_0 class_1461ffe40
#define s_14045ef10_0 class_1461ffe40

struct class_1461ffe40;
struct s_14045f0d0_0;
struct s_140145b90_0;

extern uint64_t g_147651288;

float sub_14045ed90(struct class_1461ffe40 *a1);
void sub_14045ef10(struct class_1461ffe40 *a1, uint32_t a2);
void sub_14045f0d0(struct s_14045f0d0_0 *a1, uint32_t a2, uint32_t a3);
int32_t sub_14045f130(struct s_14045f130_0 *a1, int32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
