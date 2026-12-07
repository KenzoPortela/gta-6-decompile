#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14488af30_32 s_14042aa20_32
#define s_14488adb0_32 s_141b55370_33
#define s_14488ab60_32 s_140096f50_44
#define s_14488ac30_32 s_1416eb940_38
#define s_14488ac30_34 s_14004cb50_0
#define s_14488acd0_32 s_140032520_53
#define s_14488acf0_32 s_14023f840_40
#define s_14488ad20_32 s_140060340_1
#define s_14488ad90_16 s_140032520_53
#define s_14488adb0_33 s_1416eb940_38
#define s_14488ae80_0 s_140c3a7b0_0

struct s_14488ac30_33 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14488ac30_33) == 184, "");
struct s_14488adb0_1 {
    uint8_t _pad_0x0[1128];
    uint32_t f0x468_32;
    uint8_t _pad_0x46c[43];
    uint8_t f0x497_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14488adb0_1) == 1176, "");
#define s_14488af30_0 class_146688110

struct class_146688110;
#define s_140240750_0 class_1463cd830
struct class_1463cd830;
struct s_140032520_53;
struct s_14488adb0_1;
struct s_140c3a7b0_0;

extern uint64_t g_146de0878;

struct class_146688110 *sub_14488aae0(uint64_t a1);
int8_t sub_14488ae80(struct s_14488ae80_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
