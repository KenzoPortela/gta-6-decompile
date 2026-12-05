#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14123ab30_35 s_140004430_0
#define s_14123ab30_32 s_140001550_32
#define s_14123ab30_33 s_140003a10_33
#define s_14123ab30_34 s_1400313f0_36
#define s_14123ab30_36 s_140003a10_33
#define s_14123ab30_37 s_140003a10_33
#define s_1455698e0_2 s_145505f80_0

struct s_14123ab30_1 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123ab30_1) == 48, "");

struct s_14123ab30_1;
struct s_145505f80_0;

extern uint8_t g_1469476b6;
extern uint8_t g_1469476b7;

void sub_14123ab30(struct s_1455698e0_2 *a1, struct s_14123ab30_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint8_t a6, uint8_t a7, uint64_t a8);

#ifdef __cplusplus
}
#endif
