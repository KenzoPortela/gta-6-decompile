#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d631d0_33 s_1400016d0_33
#define s_140d631d0_0 s_14074f330_0
#define s_140d631d0_1 s_140001550_33
#define s_140d631d0_32 s_140001550_32
#define s_140d631d0_34 s_140b5fd90_32
#define s_140d631d0_36 s_140088c80_1
#define s_140d631d0_37 s_140001550_33
#define s_140d631d0_38 s_140001550_33
#define s_140d631d0_39 s_140001550_33
#define s_140d631d0_40 s_140001550_33
#define s_140d631d0_41 s_140001550_33

struct s_140d631d0_35 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d631d0_35) == 32, "");

struct s_14074f330_0;
struct s_140001550_33;

extern uint64_t g_1478afac8;
extern uint32_t g_1478afad0;
extern uint64_t g_1478afad8;
extern uint32_t g_1478afae0;
extern uint64_t g_1478afae8;
extern uint32_t g_1478afaf0;
extern uint64_t g_1478afaf8;
extern uint32_t g_1478afb00;
extern uint64_t g_1478afb08;
extern uint32_t g_1478afb10;
extern uint64_t g_14a02e290;

void *sub_140d631d0(struct s_140d631d0_0 *a1, struct s_140d631d0_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
