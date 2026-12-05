#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14080b960_33 s_140701fb0_32
#define s_14080b960_35 s_140221a80_32
#define s_14080b960_36 s_1401da720_32
#define s_14080b960_37 s_14001b020_1

struct s_14080b960_32 {
    uint8_t _pad_0x0[1896];
    uint64_t f0x768_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080b960_32) == 1904, "");
struct s_14080b960_34 {
    uint8_t _pad_0x0[2168];
    uint64_t f0x878_64;
    uint8_t _pad_0x880[24];
    uint32_t f0x898_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080b960_34) == 2204, "");

extern uint32_t g_14788fb48;
extern uint8_t g_1498d7810[];
extern uint32_t g_1498d7834;
extern uint8_t g_149f160d0[];
extern uint32_t g_149f160d4;
extern uint64_t g_149f160d8;
extern uint8_t g_149f36100[];
extern uint8_t g_149f36120[];

int8_t sub_14080b820(void);
void sub_14080b830(void);
void sub_14080b840(void);
void sub_14080b860(void);
uint64_t sub_14080b870(void);
void sub_14080b8a0(void);
void sub_14080b960(void);

#ifdef __cplusplus
}
#endif
