#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140310ff0_0 s_1401dfbb0_32
#define s_140311030_0 s_140007210_32
#define s_140311030_33 s_14015e250_0
#define s_140311030_34 s_140003340_34
#define s_140311030_35 s_140003340_34
#define s_140311030_36 s_140007340_32
#define s_140311030_37 s_140073f60_0

struct s_140311030_32 {
    uint8_t _pad_0x0[3648];
    uint32_t f0xe40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140311030_32) == 3652, "");

struct s_1401dfbb0_32;
struct s_140007210_32;

void sub_140310ff0(struct s_140310ff0_0 *a1);
int32_t sub_140311030(struct s_140311030_0 *a1);
int32_t sub_140311240(uint32_t a1);

#ifdef __cplusplus
}
#endif
