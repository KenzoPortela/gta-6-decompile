#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140825100_32 s_140014650_34
#define s_140825270_32 s_140001550_32
#define s_140825270_33 s_140001550_33
#define s_140825310_32 s_140001550_32
#define s_140825310_33 s_140001550_33
#define s_1408253b0_32 s_140001550_32
#define s_1408253b0_33 s_140001550_33
#define s_140825450_32 s_140001550_32
#define s_140825450_33 s_140001550_33
#define s_1408254f0_32 s_140014650_34
#define s_140825740_0 s_140014650_34
#define s_1408257c0_0 s_140241f40_2
#define s_1408257c0_32 s_140014650_34
#define s_1408259f0_32 s_140001550_32
#define s_1408259f0_33 s_140001550_33

struct s_1408254f0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408254f0_0) == 44, "");

struct s_1408254f0_0;
struct s_140014650_34;
struct s_140241f40_2;

extern uint64_t g_148009c80;
extern uint32_t g_148009c84;
extern uint64_t g_148009c88;
extern uint32_t g_148009c90;
extern uint64_t g_148009c94;
extern uint32_t g_148009c98;
extern uint32_t g_148009c9c;
extern uint32_t g_148009ca0;
extern uint64_t g_148009ca4;
extern uint32_t g_148009ca8;
extern uint32_t g_148009cac;
extern uint32_t g_148009cb0;
extern uint8_t g_148009cc0[];
extern uint32_t g_148009cc4;
extern uint8_t g_148009cc8[];
extern uint64_t g_148009cd0;
extern uint32_t g_148009cd8;
extern uint64_t g_148009cdc;
extern uint32_t g_148009ce0;
extern uint32_t g_148009ce4;
extern uint32_t g_148009ce8;
extern uint32_t g_1498fb0a8;
extern uint32_t g_1498fb0ac;

int8_t sub_140825100(uint64_t a1);
int8_t sub_140825270(uint64_t a1);
int8_t sub_140825310(uint64_t a1);
int8_t sub_1408253b0(uint64_t a1);
int8_t sub_140825450(uint64_t a1);
struct s_1408254f0_0 *sub_1408254f0(struct s_1408254f0_0 *a1);
int8_t sub_140825740(struct s_140825740_0 *a1);
int8_t sub_1408257c0(struct s_1408257c0_0 *a1);
int8_t sub_1408259f0(uint64_t a1);

#ifdef __cplusplus
}
#endif
