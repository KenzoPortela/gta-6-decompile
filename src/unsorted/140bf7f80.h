#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bf8380_0 s_1406e81b0_0
#define s_140bf7f80_33 s_14001b020_1
#define s_140bf7f80_34 s_140212c70_34
#define s_140bf80b0_0 s_14004cb50_0
#define s_140bf8100_33 s_14004cba0_33
#define s_140bf8100_34 s_14001b020_1
#define s_140bf8150_32 s_140001550_32
#define s_140bf8150_33 s_140003a10_33
#define s_140bf8150_34 s_140003fc0_33
#define s_140bf83a0_32 s_1401af7e0_32

struct s_140bf8100_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bf8100_0) == 16, "");
struct s_140bf8100_32 {
    uint8_t _pad_0x0[1064];
    uint64_t f0x428_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bf8100_32) == 1072, "");
#define s_140bf8360_0 class_1462f1ef0
#define s_140bf80b0_2 class_1463032f0
#define s_140bf7f80_32 class_146628a10

struct class_1463032f0;
struct s_14004cb50_0;
#define s_140bf80b0_2 class_1463032f0
struct class_1463032f0;
struct s_140bf8100_0;
#define s_140bf8360_0 class_1462f1ef0
struct class_1462f1ef0;
struct s_1406e81b0_0;

extern const uint8_t g_1463032f0[];
extern uint32_t g_147bb9514;
extern uint32_t g_147bb9518;
extern uint32_t g_147bb951c;
extern uint32_t g_147bb9520;

uint64_t sub_140bf7f80(void *a1, uint64_t a2, uint32_t a3, struct class_1463032f0 *a4);
uint64_t sub_140bf80b0(struct s_140bf80b0_0 *a1, uint64_t a2, struct s_140bf80b0_2 *a3);
void sub_140bf8100(struct s_140bf8100_0 *a1, uint64_t a2);
void sub_140bf8360(struct s_140bf8360_0 *a1, uint64_t a2);
struct s_140bf8380_0 *sub_140bf8380(struct s_140bf8380_0 *a1);

#ifdef __cplusplus
}
#endif
