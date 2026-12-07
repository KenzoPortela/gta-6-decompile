#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407a4e40_1 s_1407a4e40_0

struct s_1407a4e40_0 {
    uint8_t _pad_0x0[384];
    uint32_t f0x180_32;
    uint32_t f0x184_32;
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[4];
    uint8_t f0x190_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a4e40_0) == 401, "");
struct s_1407a4fd0_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a4fd0_1) == 84, "");

struct s_1407a4e40_0;
struct s_1407a4e40_0;
struct s_1407a4fd0_1;

extern uint8_t g_14ab48d44[];
extern uint8_t g_14ab48d48[];
extern uint8_t g_14ab48d50[];
extern uint8_t g_14ab48d54[];
extern uint8_t g_14ab48d58[];
extern uint8_t g_14ab48d5c[];
extern uint8_t g_14ab48d60[];
extern uint8_t g_14ab48d64[];
extern uint8_t g_14ab48d68[];
extern uint8_t g_14ab48d6c[];
extern uint8_t g_14ab48d70[];
extern uint8_t g_14ab48d7c[];
extern uint8_t g_14ab48d80[];
extern uint8_t g_14ab48d84[];
extern uint8_t g_14ab48d8c[];
extern uint32_t g_14ab49b40;
extern uint32_t g_14ab49b44;
extern uint32_t g_14ab49b48;
extern uint32_t g_14ab49b4c;
extern uint32_t g_14ab49ca0;
extern uint32_t g_14ab49ca4;
extern uint32_t g_14ab49ca8;
extern uint32_t g_14ab49cac;

void sub_1407a4e40(struct s_1407a4e40_0 *a1, struct s_1407a4e40_1 *a2);
void sub_1407a4fd0(uint64_t a1, struct s_1407a4fd0_1 *a2, int32_t a3, int32_t a4);

#ifdef __cplusplus
}
#endif
