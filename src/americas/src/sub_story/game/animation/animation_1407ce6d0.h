#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1407ce740_0 {
    uint8_t _pad_0x0[1152];
    uint8_t f0x480_8;
    uint8_t _pad_0x481[721];
    uint8_t f0x752_8;
    uint16_t f0x753_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ce740_0) == 1877, "");
struct s_1407ce780_0 {
    uint8_t _pad_0x0[1288];
    uint64_t f0x508_64;
    uint8_t _pad_0x510[280];
    uint64_t f0x628_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ce780_0) == 1584, "");
struct s_1407ce780_32 {
    uint8_t _pad_0x0[2504];
    uint8_t f0x9c8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ce780_32) == 2505, "");
struct s_1407ce7d0_32 {
    uint8_t _pad_0x0[8192];
    uint32_t f0x2000_32;
    uint8_t _pad_0x2004[8];
    uint32_t f0x200c_32;
    uint8_t _pad_0x2010[12];
    uint32_t f0x201c_32;
    uint8_t _pad_0x2020[12];
    uint32_t f0x202c_32;
    uint8_t _pad_0x2030[12];
    uint32_t f0x203c_32;
    uint8_t _pad_0x2040[12];
    uint32_t f0x204c_32;
    uint8_t _pad_0x2050[12];
    uint32_t f0x205c_32;
    uint8_t _pad_0x2060[12];
    uint32_t f0x206c_32;
    uint8_t _pad_0x2070[12];
    uint32_t f0x207c_32;
    uint8_t _pad_0x2080[12];
    uint32_t f0x208c_32;
    uint8_t _pad_0x2090[12];
    uint32_t f0x209c_32;
    uint8_t _pad_0x20a0[12];
    uint32_t f0x20ac_32;
    uint8_t _pad_0x20b0[12];
    uint32_t f0x20bc_32;
    uint8_t _pad_0x20c0[12];
    uint32_t f0x20cc_32;
    uint8_t _pad_0x20d0[12];
    uint32_t f0x20dc_32;
    uint8_t _pad_0x20e0[12];
    uint32_t f0x20ec_32;
    uint8_t _pad_0x20f0[12];
    uint32_t f0x20fc_32;
    uint8_t _pad_0x2100[12];
    uint32_t f0x210c_32;
    uint8_t _pad_0x2110[12];
    uint32_t f0x211c_32;
    uint8_t _pad_0x2120[12];
    uint32_t f0x212c_32;
    uint8_t _pad_0x2130[12];
    uint32_t f0x213c_32;
    uint8_t _pad_0x2140[12];
    uint32_t f0x214c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ce7d0_32) == 8528, "");

struct class_14651ca30;
struct class_146567010;

extern uint8_t g_146c6fa54;
extern uint64_t g_149975268;
extern uint64_t g_1499759d8;

void sub_1407ce6d0(void);
int8_t sub_1407ce710(void);
void sub_1407ce7d0(struct class_146567010 *a1);

#ifdef __cplusplus
}
#endif
