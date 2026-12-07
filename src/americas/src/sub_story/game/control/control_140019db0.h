#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14001a000_32 s_140001550_32
#define s_14001a000_33 s_140001440_34
#define s_14001a000_34 s_140003a10_33
#define s_14001a000_36 s_140003a10_33
#define s_14001a000_37 s_140001440_34

struct s_140019ed0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[56];
    uint8_t f0x3c_8;
    uint8_t f0x3d_8;
    uint8_t _pad_0x3e[2];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140019ed0_0) == 80, "");
struct s_14001a000_0 {
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[64];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14001a000_0) == 244, "");
struct s_14001a000_35 {
    uint8_t _pad_0x0[4824];
    uint32_t f0x12d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14001a000_35) == 4828, "");

struct s_140019ed0_0;
struct s_14001a000_0;

extern uint8_t g_14693f65e;
extern uint8_t g_1475311d0[];
extern uint8_t g_147b95800;
extern uint32_t g_148d7a990;
extern uint8_t g_1491890b4[];
extern uint8_t g_1491890b5[];
extern uint8_t g_1498cc218[];
extern uint16_t g_1498cc220;
extern uint8_t g_149e526a4;
extern uint8_t g_14a210cb8[];
extern uint8_t g_14a210d10[];
extern uint8_t g_14a94bbb0[];
extern uint8_t g_14ab49e78[];
extern uint64_t g_14ab730b8;

int8_t sub_140019db0(void);
void sub_140019dc0(void);
void sub_140019e30(void *a1);
void sub_140019e40(void);
void *sub_140019ed0(struct s_140019ed0_0 *a1);
void sub_14001a000(struct s_14001a000_0 *a1);

#ifdef __cplusplus
}
#endif
