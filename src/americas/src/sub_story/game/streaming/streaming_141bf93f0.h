#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bf93f0_33 s_14035ca10_32
#define s_141bf9ab0_0 s_14035ca10_32
#define s_141bf9bd0_0 s_14035ca10_32
#define s_141bf9bd0_2 s_1410cd270_32
#define s_141bf93f0_35 s_1410cfee0_32
#define s_141bf93f0_34 s_1410cfee0_35
#define s_141bf93f0_36 s_141bf93f0_32
#define s_141bf9b20_0 s_1400f9670_36
#define s_141bf9bd0_33 s_1400019e0_34
#define s_1410cd270_32 s_14003d350_38

struct s_141bf93f0_32 {
    uint8_t _pad_0x0[152];
    uint16_t f0x98_16;
    uint16_t f0x9a_16;
    uint16_t f0x9c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bf93f0_32) == 158, "");
struct s_141bf9bd0_32 {
    uint8_t _pad_0x0[36];
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bf9bd0_32) == 68, "");

struct s_14035ca10_32;
struct s_1400f9670_36;
struct s_14035ca10_32;
struct s_14003d350_38;

extern uint8_t g_14ab90230[];
extern uint32_t g_14ab90234;
extern uint8_t g_14ab9028c[];
extern uint8_t g_14ab911e0[];

void sub_141bf93f0(void);
void sub_141bf9ab0(struct s_141bf9ab0_0 *a1);
int32_t sub_141bf9ae0(void);
void *sub_141bf9b20(struct s_141bf9b20_0 *a1);
void sub_141bf9bd0(struct s_141bf9bd0_0 *a1, void *a2, struct s_141bf9bd0_2 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
