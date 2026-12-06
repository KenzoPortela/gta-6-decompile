#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402a2c90_32 s_14000b5b0_32
#define s_1402a3040_16 s_14003bf10_33
#define s_1402a3040_33 s_1402a3040_32
#define s_1402a3450_0 s_1402a3040_32
#define s_1402a3450_16 s_1402a3040_32

struct s_1402a3040_32 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint8_t _pad_0x6[6];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[180];
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a3040_32) == 220, "");
struct s_1402a3450_32 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a3450_32) == 216, "");
struct s_1402a3450_33 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a3450_33) == 208, "");
#define s_1402a3040_34 class_146628a10
#define s_1402a3040_35 class_146628a10

struct s_1402a3040_32;

extern uint32_t g_146c133d8;
extern uint64_t g_149276e58;
extern uint64_t g_149276e60;
extern uint8_t g_149276e80[];
extern uint32_t g_149276e84;
extern uint64_t g_149276e88;
extern uint8_t g_149276e90[];
extern uint64_t g_149276e98;
extern uint64_t g_14927f930;
extern uint8_t g_14927faf8[];
extern uint32_t g_14927fafc;
extern uint64_t g_14927fb00;
extern uint32_t g_14927fb4c;
extern uint8_t g_14927fb50[];
extern uint8_t g_14927fb58[];
extern uint8_t g_149280b50[];
extern uint32_t g_149280b54;
extern uint8_t g_149280b60[];

void sub_1402a2c40(void);
void sub_1402a2c90(void);
void sub_1402a3040(uint32_t a1);
void sub_1402a3450(struct s_1402a3450_0 *a1);

#ifdef __cplusplus
}
#endif
