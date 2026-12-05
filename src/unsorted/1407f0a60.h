#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407f1050_33 s_1400ea7f0_33
#define s_1407f1480_0 s_1400ea7f0_33
#define s_1407f1560_2 s_1400ea7f0_33
#define s_1407f1050_34 s_1400ea7f0_34
#define s_1407f1480_32 s_1400ea7f0_34
#define s_1407f1560_32 s_1400ea7f0_34
#define s_1407f1050_35 s_1400ea7f0_35
#define s_1407f1480_33 s_1400ea7f0_35
#define s_1407f1560_33 s_1400ea7f0_35
#define s_1407f0a60_32 s_140006c10_32
#define s_1407f0a60_34 s_140095400_0
#define s_1407f0a60_36 s_140095400_0
#define s_1407f0a60_37 s_1407f0a60_35
#define s_1407f0f00_34 s_140096f50_48
#define s_1407f1050_3 s_140026270_2
#define s_1407f1050_32 s_140001550_32
#define s_1407f1050_36 s_140003a10_33
#define s_1407f1050_37 s_14001a000_35
#define s_1407f1050_38 s_140003a10_33
#define s_1407f1050_39 s_140003a10_33
#define s_1407f1050_40 s_140003a10_33
#define s_1407f1560_0 s_1400044d0_32
#define s_1407f1560_3 s_1400044d0_32
#define s_1407f1560_34 s_1400554e0_0

struct s_1407f0a60_33 {
    uint8_t _pad_0x0[1188];
    uint32_t f0x4a4_32;
    uint64_t f0x4a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f0a60_33) == 1200, "");
struct s_1407f0a60_35 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f0a60_35) == 76, "");
struct s_1407f0f00_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f0f00_32) == 16, "");
struct s_1407f0f00_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[3200];
    uint64_t f0xc88_64;
    uint8_t _pad_0xc90[128];
    uint32_t f0xd10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f0f00_33) == 3348, "");

struct s_140026270_2;
struct s_1400ea7f0_33;
struct s_1400044d0_32;
struct s_1400ea7f0_33;
struct s_1400044d0_32;

extern uint8_t g_147b9a0d8[];
extern uint64_t g_147b9a0e0;
extern uint64_t g_147b9a130;
extern uint8_t g_147b9a248;
extern uint8_t g_147b9a249;
extern uint8_t g_147b9a24a;
extern uint8_t g_147b9a24b;
extern uint8_t g_147b9a24c;
extern uint8_t g_147b9a24d;
extern uint8_t g_147b9a24e;
extern uint8_t g_147b9a24f;
extern uint8_t g_147b9a250;
extern uint8_t g_147b9a251;
extern uint8_t g_147b9a252;
extern uint8_t g_147b9a253;
extern uint8_t g_147b9a254;
extern uint8_t g_147b9a255;
extern uint8_t g_147b9a256;
extern uint8_t g_147b9a257;
extern uint8_t g_147b9a258;
extern uint8_t g_147b9a259;
extern uint8_t g_147b9a25a;
extern uint8_t g_147b9a25b;

void sub_1407f0a60(void);
int32_t sub_1407f0f00(void *a1, int32_t a2);
void *sub_1407f0ff0(void *a1);
uint64_t sub_1407f1050(uint64_t a1, void *a2, void *a3, struct s_1407f1050_3 *a4, uint8_t a5, uint32_t a6);
int32_t sub_1407f1480(struct s_1407f1480_0 *a1);
int64_t sub_1407f14f0(void *a1, void *a2, void *a3, float a4, uint32_t a5);
uint64_t sub_1407f1560(struct s_1407f1560_0 *a1, void *a2, struct s_1407f1560_2 *a3, struct s_1407f1560_3 *a4, uint8_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
