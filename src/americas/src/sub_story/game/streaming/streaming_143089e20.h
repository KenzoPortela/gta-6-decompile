#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143089e70_0 s_140551300_32
#define s_143089e20_0 s_140551590_0
#define s_143089e70_33 s_140001bf0_34
#define s_143089e70_34 s_140001bf0_32
#define s_140551300_32 s_140001440_32

struct s_143089e70_32 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143089e70_32) == 4304, "");

struct s_140551590_0;
struct s_140001440_32;

void sub_143089e20(struct s_143089e20_0 *a1, struct s_143089e70_0 *a2);
int32_t sub_143089e70(struct s_143089e70_0 *a1);

#ifdef __cplusplus
}
#endif
