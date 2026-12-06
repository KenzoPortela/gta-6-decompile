#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14107cbc0_35 s_140004430_0
#define s_14107cbc0_48 s_140004430_0
#define s_14107cbc0_46 s_140031a00_0
#define s_14107cbc0_39 s_140032520_39
#define s_14107cbc0_42 s_140032520_39
#define s_14107cbc0_44 s_140032520_39
#define s_14107cbc0_50 s_140032520_39
#define s_14107cbc0_51 s_140032520_39
#define s_14107cbc0_32 s_140001550_32
#define s_14107cbc0_33 s_140003a10_33
#define s_14107cbc0_34 s_1400313f0_36
#define s_14107cbc0_36 s_140003a10_33
#define s_14107cbc0_37 s_140003a10_33
#define s_14107cbc0_38 s_1401218b0_32
#define s_14107cbc0_41 s_1401218b0_32
#define s_14107cbc0_43 s_1401218b0_32
#define s_14107cbc0_45 s_140003a10_33
#define s_14107cbc0_47 s_140003a10_33
#define s_14107cbc0_49 s_140118cb0_43

struct s_14107cbc0_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[2736];
    uint32_t f0xac0_32;
    uint32_t f0xac4_32;
    uint32_t f0xac8_32;
    uint32_t f0xacc_32;
    uint8_t f0xad0_8;
    uint8_t f0xad1_8;
    uint8_t _pad_0xad2[3];
    uint8_t f0xad5_8;
    uint8_t _pad_0xad6[26];
    uint32_t f0xaf0_32;
    uint8_t f0xaf4_8;
    uint8_t f0xaf5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107cbc0_0) == 2806, "");
struct s_14107cbc0_40 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107cbc0_40) == 16, "");

struct s_14107cbc0_0;

extern uint8_t g_14855a2e4;
extern uint64_t g_14855a2e8;
extern uint64_t g_14855a308;
extern uint64_t g_14855a310;

int8_t sub_14107cbb0(struct s_14107cbc0_0 *a1);
int8_t sub_14107cbc0(struct s_14107cbc0_0 *a1);

#ifdef __cplusplus
}
#endif
