#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f19000_0 s_140337170_32
#define s_140f18e80_32 s_14035ca10_32
#define s_140f19070_1 s_14035ca10_32
#define s_140f18e80_0 s_1406f0c70_34
#define s_140f19000_32 s_140057960_0

struct s_140f19070_0 {
    uint8_t _pad_0x0[560];
    uint64_t f0x230_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f19070_0) == 568, "");
struct s_140f19070_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f19070_32) == 104, "");

struct s_1406f0c70_34;
struct s_140337170_32;
struct s_140f19070_0;
struct s_14035ca10_32;

extern uint32_t g_14ab8ffd4;
extern uint64_t g_14ab8ffd8;
extern uint64_t g_14ab8ffe0;

int32_t sub_140f18e80(struct s_140f18e80_0 *a1);
void sub_140f19000(struct s_140f19000_0 *a1, uint8_t a2);
void sub_140f19070(struct s_140f19070_0 *a1, struct s_140f19070_1 *a2);

#ifdef __cplusplus
}
#endif
