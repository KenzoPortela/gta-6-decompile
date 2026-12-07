#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412ffff0_0 s_1400158e0_0
#define s_1412ffe10_1 s_1401139d0_34
#define s_1412ffff0_1 s_140253c20_33
#define s_1412ffff0_32 s_140001440_32
#define s_1412ffff0_33 s_14005d3e0_39
#define s_1412ffff0_34 s_140001440_32
#define s_1412ffff0_35 s_14005d3e0_39

struct s_1412ffe70_1 {
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[12];
    uint16_t f0xcc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ffe70_1) == 206, "");

struct s_1401139d0_34;
struct s_1412ffe70_1;
struct s_1400158e0_0;
struct s_140253c20_33;

extern uint16_t g_14ab83de2;
extern uint8_t g_14ab83df0[];
extern uint8_t g_14ab83e10[];

int8_t sub_1412ffe10(struct s_1412ffff0_0 *a1, struct s_1412ffe10_1 *a2);
void sub_1412ffe60(void *a1);
void sub_1412ffe70(void *a1, struct s_1412ffe70_1 *a2);
void sub_1412ffeb0(uint64_t a1);
uint64_t sub_1412fff20(void *a1, uint8_t a2);
void sub_1412ffff0(struct s_1412ffff0_0 *a1, struct s_1412ffff0_1 *a2);
void *sub_1413000b0(uint32_t a1);
int32_t sub_141300190(uint32_t a1);

#ifdef __cplusplus
}
#endif
