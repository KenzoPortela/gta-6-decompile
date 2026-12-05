#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ca45a0_0 s_140ca40b0_0
#define s_140ca4270_0 s_140004ce0_1
#define s_140ca42e0_32 s_140001550_32
#define s_140ca42e0_33 s_140003a10_33
#define s_140ca42e0_34 s_14001a000_35
#define s_140ca42e0_35 s_140003a10_33
#define s_140ca45a0_34 s_140003a10_33
#define s_140ca45a0_35 s_14001a000_35
#define s_140ca4930_32 s_140807830_32

struct s_140ca40b0_0 {
    uint8_t _pad_0x0[620];
    union { uint32_t f0x26c_32; float f0x26c_f32; };
    uint8_t f0x270_8;
    uint8_t f0x271_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ca40b0_0) == 626, "");
struct s_140ca4290_32 {
    uint8_t _pad_0x0[284];
    uint8_t f0x11c_8;
    uint8_t _pad_0x11d[3];
    union { uint32_t f0x120_32; float f0x120_f32; };
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ca4290_32) == 296, "");
struct s_140ca45a0_32 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ca45a0_32) == 96, "");
struct s_140ca45a0_33 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ca45a0_33) == 9, "");

struct s_140ca40b0_0;
struct s_140004ce0_1;
struct s_140ca40b0_0;

extern uint64_t g_1492c7430;
extern v256_t g_1492c74a0;
extern v256_t g_1492c74c0;
extern v256_t g_1492c74e0;
extern v256_t g_1492c7500;
extern uint8_t g_1492c7520[];
extern uint8_t g_1492c7540[];
extern v256_t g_1492c75a0;
extern v256_t g_1492c75c0;
extern v128_t g_1492c75e0;
extern uint32_t g_1492c75f0;
extern uint64_t g_1492c7620;
extern uint32_t g_1492c7624;
extern uint8_t g_1492c7628[];
extern uint8_t g_1492c7630[];
extern uint8_t g_1492c7638[];
extern uint8_t g_1492c7640[];
extern uint8_t g_1492c7648[];
extern uint8_t g_1492c7650[];
extern uint8_t g_1492c7658[];
extern uint8_t g_1492c7660[];
extern uint8_t g_1492c7670[];
extern uint8_t g_1492c7678[];
extern uint32_t g_1492c767c;
extern uint32_t g_1492c7684;
extern uint8_t g_1492c7688[];
extern uint32_t g_1492c7690;
extern uint8_t g_1492c7694[];
extern uint8_t g_1492c76a0[];
extern uint32_t g_1492c76a4;
extern uint32_t g_1492c76a8;
extern uint32_t g_1492c76ac;
extern uint8_t g_14a9450dc[];
extern uint8_t g_14a94d910[];
extern uint8_t g_14a94d914[];
extern uint8_t g_14a95836c[];
extern uint32_t g_14ab49784;
extern uint32_t g_14ab49788;
extern uint32_t g_14ab4978c;

void sub_140ca40b0(struct s_140ca40b0_0 *a1);
void sub_140ca4270(struct s_140ca4270_0 *a1);
int8_t sub_140ca4290(void);
uint64_t sub_140ca42e0(void);
void sub_140ca45a0(struct s_140ca45a0_0 *a1);
int32_t sub_140ca4930(void);

#ifdef __cplusplus
}
#endif
