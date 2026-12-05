#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ca4970_0 s_1400b6b80_33
#define s_140ca4990_1 s_14057eaf0_33
#define s_140ca4990_33 s_140ca4990_1
#define s_140ca4990_34 s_140003340_34
#define s_140ca4990_36 s_140003340_34
#define s_140ca4990_37 s_140ca4990_35
#define s_143626c70_1 s_140001440_32

struct s_140ca4990_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ca4990_32) == 32, "");
struct s_140ca4990_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ca4990_35) == 40, "");

struct s_1400b6b80_33;
struct s_14057eaf0_33;
struct s_140001440_32;

extern uint32_t g_148efa114;

void sub_140ca4970(struct s_140ca4970_0 *a1, uint8_t a2);
void sub_140ca4990(struct s_143626c70_1 *a1, struct s_140ca4990_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
