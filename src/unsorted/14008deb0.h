#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14008e070_32 s_140001550_32
#define s_14008e070_33 s_140003a10_33
#define s_14008e070_34 s_140046740_34
#define s_14008e3d0_32 s_140005030_32

struct s_14008df00_32 {
    uint8_t _pad_0x0[134120];
    uint8_t f0x20be8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008df00_32) == 134121, "");
struct s_14008e140_32 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008e140_32) == 124, "");
struct s_14008e140_33 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint64_t f0xf0_64;
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008e140_33) == 252, "");
struct s_14008e140_34 {
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64;
    uint32_t f0x168_32;
    uint32_t f0x16c_32;
    uint64_t f0x170_64;
    uint32_t f0x178_32;
    uint32_t f0x17c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008e140_34) == 384, "");
struct s_14008e140_35 {
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008e140_35) == 252, "");

extern uint32_t g_1484dce38;
extern uint8_t g_148527a90[];
extern uint8_t g_149dd7e20[];
extern uint8_t g_149dd7e84[];
extern uint32_t g_149dd804c;
extern uint8_t g_149dd8050;
extern uint32_t g_149dd8070;
extern uint32_t g_149dd807c;
extern uint8_t g_149dd8090[];
extern uint64_t g_149dd87c0;
extern uint8_t g_149dd87c8[];
extern uint8_t g_149dd87d0[];
extern uint8_t g_149dd87d4[];
extern uint32_t g_149debc74;
extern uint32_t g_149defc84;
extern uint32_t g_149df7250;
extern uint64_t g_149df7260;
extern uint8_t g_149df7268[];
extern uint32_t g_149df726c;
extern uint64_t g_149df7270;
extern v128_t g_149df72f0;
extern v128_t g_149df7300;
extern v128_t g_149df7310;
extern uint32_t g_149df7318;
extern uint64_t g_149e44f08;
extern uint8_t g_14a94d9f0[];

int8_t sub_14008deb0(void);
void sub_14008dec0(void);
void sub_14008df00(float a1);
void sub_14008e040(void);
void sub_14008e070(void);
int32_t sub_14008e140(void);
void sub_14008e3d0(void);

#ifdef __cplusplus
}
#endif
