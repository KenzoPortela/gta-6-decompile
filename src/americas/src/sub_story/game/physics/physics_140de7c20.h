#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140de7d80_0 s_14020cfc0_34
#define s_140de7c70_32 s_140051f40_32
#define s_140de7cc0_32 s_1408e1a40_32
#define s_140de7e80_1 s_140001440_32
#define s_140de7e80_33 s_1401eaa10_33
#define s_140de7e80_34 s_140c6fc10_34
#define s_140de7e80_36 s_140047d40_32
#define s_14099d3b0_0 s_14020d5f0_0

struct s_140de7d80_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de7d80_32) == 24, "");
struct s_140de7e80_32 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de7e80_32) == 7864, "");
struct s_140de7e80_35 {
    uint8_t _pad_0x0[28264];
    uint64_t f0x6e68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de7e80_35) == 28272, "");
#define s_140de7cc0_0 class_146481ad0

struct class_14647f7a0;
struct class_14647fdc0;
struct class_146480ad0;
struct class_146480ed0;
struct class_1464818d0;
struct class_1466a5990;
struct s_14020d5f0_0;
#define s_140de7cc0_0 class_146481ad0
struct class_146481ad0;
struct s_14020cfc0_34;
struct s_140001440_32;

void sub_140de7c60(struct s_14099d3b0_0 *a1);
void sub_140de7cc0(struct s_140de7cc0_0 *a1);
void sub_140de7d80(struct s_140de7d80_0 *a1);
uint64_t sub_140de7e20(void *a1);
void sub_140de7e80(uint32_t a1, struct s_140de7e80_1 *a2);

#ifdef __cplusplus
}
#endif
