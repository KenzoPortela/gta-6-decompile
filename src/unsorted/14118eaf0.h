#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14118ebf0_0 s_14118eaf0_1
#define s_14118eca0_0 s_14118eaf0_1

struct s_14118eaf0_1 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[20];
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14118eaf0_1) == 176, "");
struct s_14118eaf0_32 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14118eaf0_32) == 80, "");

struct s_14118eaf0_1;
struct s_14118eaf0_1;
struct s_14118eaf0_1;

int32_t sub_14118eaf0(void *a1, struct s_14118eaf0_1 *a2, void *a3);
int8_t sub_14118eba0(uint32_t a1, void *a2, void *a3);
int32_t sub_14118ebf0(struct s_14118ebf0_0 *a1, void *a2, uint128_t a3);
void sub_14118eca0(struct s_14118eca0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
