#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456e9440_32 s_1400016d0_33
#define s_1456e9440_35 s_1400016d0_33
#define s_1456e9440_45 s_1400016d0_33
#define s_1456e9440_0 s_140439100_0
#define s_1456e9440_34 s_14001cf20_0
#define s_1456e9440_36 s_140a3ac10_38
#define s_1456e9440_37 s_1407d4710_36
#define s_1456e9440_38 s_1414342a0_32
#define s_1456e9440_39 s_140001440_32
#define s_1456e9440_40 s_140007210_32
#define s_1456e9440_41 s_14050f390_33
#define s_1456e9440_42 s_140001440_32
#define s_1456e9440_43 s_1403e7e90_32
#define s_1456e9440_44 s_1409cfa60_34
#define s_1456e9440_46 s_1414342a0_32
#define s_1456e9440_47 s_140001440_34
#define s_1456e9440_49 s_140002320_36
#define s_1456e9440_50 s_140001440_34
#define s_1456e9440_51 s_140001440_32
#define s_1456e9440_52 s_14003eee0_32
#define s_1456e9440_53 s_140001440_32
#define s_1456e9440_54 s_140001440_32
#define s_1456e9440_56 s_140031a00_38
#define s_1456e9440_57 s_14014da20_64
#define s_1456e9440_58 s_144721250_35
#define s_1456e9440_59 s_144721250_36
#define s_1456e9440_60 s_140001440_34

struct s_1456e9440_33 {
    uint8_t _pad_0x0[5580];
    uint8_t f0x15cc_8;
    uint8_t _pad_0x15cd[699];
    uint64_t f0x1888_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456e9440_33) == 6288, "");
struct s_1456e9440_48 {
    uint8_t _pad_0x0[360];
    uint64_t f0x168_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456e9440_48) == 368, "");
struct s_1456e9440_55 {
    uint8_t _pad_0x0[3896];
    uint64_t f0xf38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456e9440_55) == 3904, "");

struct class_14665a4f0;

extern uint32_t g_14a950678;
extern uint32_t g_14a95067c;
extern v128_t g_14a950684;
extern uint32_t g_14a950694;
extern uint32_t g_14a9506fc;

int8_t sub_1456e9440(struct class_14665a4f0 *a1);

#ifdef __cplusplus
}
#endif
