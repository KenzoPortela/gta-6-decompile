#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14080cbd0_1 s_140003c30_33
#define s_14080cbd0_32 s_1400b7600_35
#define s_14080cc90_1 s_140003340_34
#define s_14080cce0_0 s_1400262f0_0

struct s_14080cce0_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[13];
    uint8_t f0x1d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080cce0_32) == 30, "");
#define s_14080cce0_1 class_14639f400

struct class_14639f400;
struct class_1463a0030;
struct s_140003c30_33;
struct s_140003340_34;
struct s_1400262f0_0;

extern uint8_t g_1468beca8[];

void sub_14080cce0(struct s_14080cce0_0 *a1, struct class_14639f400 *a2);

#ifdef __cplusplus
}
#endif
