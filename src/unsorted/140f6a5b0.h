#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f6a700_2 s_14068de80_0
#define s_140f6a700_34 s_140004850_16

struct s_140f6a700_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[204];
    uint32_t f0xf4_32;
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint8_t _pad_0x108[4];
    uint8_t f0x10c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6a700_32) == 269, "");
struct s_140f6a700_33 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[6];
    uint8_t f0x37_8;
    uint8_t _pad_0x38[100];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6a700_33) == 160, "");
#define s_140f6a700_35 class_1462e6510

struct s_14068de80_0;

extern uint8_t g_147c20bd0[];
extern uint8_t g_147c20bf0[];
extern uint8_t g_147c20c0c[];
extern uint8_t g_147c20c2c[];
extern uint8_t g_147c20c30[];
extern uint8_t g_147c20c43[];
extern uint8_t g_147c20c70[];
extern uint8_t g_147c20c78[];
extern uint8_t g_147c20c7a[];
extern uint8_t g_148968124[];
extern uint8_t g_148968126[];

int8_t sub_140f6a5b0(void);
void sub_140f6a5c0(void);
int16_t sub_140f6a6f0(void);
uint64_t sub_140f6a700(uint16_t a1, uint16_t a2, struct s_140f6a700_2 *a3);

#ifdef __cplusplus
}
#endif
