#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140471910_1 s_140187f80_1
#define s_140471990_0 s_140471910_32
#define s_140471990_1 s_140096f50_49

struct s_140471910_32 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t f0x2d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140471910_32) == 46, "");

struct s_140187f80_1;
struct s_140471910_32;
struct s_140096f50_49;

void sub_140471910(void *a1, struct s_140471910_1 *a2, void *a3);
void sub_140471990(struct s_140471990_0 *a1, struct s_140471990_1 *a2);

#ifdef __cplusplus
}
#endif
