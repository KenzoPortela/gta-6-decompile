#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145130ee0_0 s_140117d30_32
#define s_145130a80_0 s_14026cb50_0
#define s_145130990_32 s_140001440_32
#define s_145130990_33 s_1438bd310_33
#define s_145130a80_32 s_140001440_34
#define s_145130a80_33 s_140001440_34
#define s_145130a80_34 s_14001b020_1
#define s_145130a80_35 s_1400cbc00_34
#define s_145130a80_36 s_140003340_34
#define s_145130a80_37 s_14000b5b0_33
#define s_145130a80_38 s_14000b5b0_33
#define s_145130ee0_33 s_140003340_34
#define s_145130ee0_34 s_14006a130_0
#define s_145130f80_32 s_140002320_36
#define s_145130fe0_0 s_1405b6780_0
#define s_145130fe0_32 s_140001440_34
#define s_145130fe0_33 s_140001440_34

struct s_145130ee0_32 {
    uint8_t _pad_0x0[1616];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145130ee0_32) == 1624, "");

struct s_14026cb50_0;
struct s_140117d30_32;
struct s_1405b6780_0;

extern uint8_t g_149df77e8[];
extern uint32_t g_149df7804;

void sub_145130990(void);
int32_t sub_145130a80(struct s_145130a80_0 *a1);
void *sub_145130ee0(struct s_145130ee0_0 *a1);
uint64_t sub_145130f70(void *a1, uint8_t a2);
void *sub_145130f80(void *a1, uint8_t a2);
int32_t sub_145130fe0(struct s_145130fe0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
