#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14241fed0_0 s_14005bce0_43
#define s_1424200d0_32 s_1402150f0_33

struct s_14241ff60_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[5];
    uint8_t f0x1f_8;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14241ff60_0) == 56, "");

struct s_14005bce0_43;
struct s_14241ff60_0;

extern uint32_t g_1475914c0;
extern uint8_t g_1475914d0;
extern uint8_t g_1475935d0[];
extern uint8_t g_1475935f0[];
extern uint8_t g_1475935fc[];
extern uint8_t g_147593600[];

struct s_14241fed0_0 *sub_14241fed0(struct s_14241fed0_0 *a1);
int32_t sub_14241ff60(struct s_14241ff60_0 *a1);
void sub_142420090(uint32_t a1, void *a2);
void sub_1424200d0(uint32_t a1);
int32_t sub_142420180(void);

#ifdef __cplusplus
}
#endif
