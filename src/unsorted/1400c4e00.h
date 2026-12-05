#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400c4e00_32 s_140001550_32
#define s_1400c4e00_33 s_140031a00_38
#define s_1400c4e00_36 s_140003a10_33
#define s_1400c4e00_37 s_140006c10_32
#define s_1400c4e00_38 s_140003a10_33
#define s_1400c4e00_39 s_140006c10_32

struct s_1400c4e00_34 {
    uint8_t _pad_0x0[4744];
    uint64_t f0x1288_64;
    uint8_t _pad_0x1290[4];
    uint8_t f0x1294_8;
    uint8_t _pad_0x1295[35];
    uint64_t f0x12b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c4e00_34) == 4800, "");
struct s_1400c4e00_35 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
    uint8_t _pad_0x42[18];
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c4e00_35) == 85, "");

extern uint8_t g_14a942c20[];
extern uint64_t g_14a942c30;
extern uint8_t g_14a942c60[];
extern uint64_t g_14a942c70;
extern uint8_t g_14a942f20[];
extern uint8_t g_14a942f30[];

uint64_t sub_1400c4e00(void *a1);

#ifdef __cplusplus
}
#endif
