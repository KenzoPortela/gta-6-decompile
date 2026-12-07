#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f68e80_32 s_1400ca9a0_35
#define s_140f68e80_34 s_140001550_33
#define s_140f693a0_34 s_140217af0_32
#define s_140f693a0_35 s_140001440_34
#define s_140f693a0_36 s_140001440_34

struct s_140f68e80_33 {
    uint8_t _pad_0x0[10580];
    uint32_t f0x2954_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f68e80_33) == 10584, "");
struct s_140f690b0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[32];
    uint8_t f0x60_8;
    uint8_t f0x61_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f690b0_32) == 98, "");
struct s_140f693a0_32 {
    uint8_t _pad_0x0[10560];
    uint32_t f0x2940_32;
    uint8_t _pad_0x2944[4];
    uint64_t f0x2948_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f693a0_32) == 10576, "");
struct s_140f693a0_33 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[12];
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f693a0_33) == 21, "");

extern uint32_t g_146c133dc;
extern uint32_t g_14927f898;
extern uint32_t g_14927f89c;
extern uint32_t g_14927f93c;
extern uint32_t g_14927f944;
extern uint8_t g_14927f948;
extern uint32_t g_14927f94c;
extern uint32_t g_14927f950;
extern uint32_t g_14927f954;
extern uint32_t g_14927f958;
extern uint32_t g_14927f95c;
extern uint32_t g_14927f960;
extern uint32_t g_14927f964;
extern uint32_t g_14927f968;
extern uint8_t g_14927fb08[];
extern uint32_t g_14927fb0c;
extern uint64_t g_14927fb10;
extern uint64_t g_1492823f8;
extern uint8_t g_149282408[];
extern uint8_t g_149283510[];
extern uint32_t g_149283514;
extern uint64_t g_149283518;
extern uint32_t g_14928d7e0;
extern uint64_t g_149296e78;

void sub_140f68e60(void);
void sub_140f68e80(void);
uint64_t sub_140f690b0(void);
void sub_140f693a0(void);

#ifdef __cplusplus
}
#endif
