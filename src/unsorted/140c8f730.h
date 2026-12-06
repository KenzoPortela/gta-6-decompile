#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c900f0_33 s_1409cf100_0
#define s_140c900f0_35 s_1409cf100_0
#define s_140c8f740_32 s_140001550_32
#define s_140c8f740_33 s_140058470_34
#define s_140c903f0_0 s_140c8f740_34
#define s_140c8f740_35 s_14000b5b0_33
#define s_140c8f740_36 s_1400095e0_32
#define s_140c8f740_37 s_140001440_34
#define s_140c8f740_38 s_140147450_32
#define s_140c8f740_39 s_14003d350_38
#define s_140c8f740_40 s_1400019e0_34
#define s_140c8f740_42 s_14003d350_38
#define s_140c8f740_43 s_1400019e0_34
#define s_140c8f740_44 s_140002320_36
#define s_140c8fd10_32 s_140001550_32
#define s_140c8fd10_34 s_1400095e0_32
#define s_140c8fea0_32 s_140001550_32
#define s_140c8fea0_33 s_1400095e0_32
#define s_140c8fea0_34 s_140001550_33
#define s_140c8fea0_36 s_1400095e0_32
#define s_140c8fea0_37 s_1400095e0_32
#define s_140c8fea0_38 s_140001550_33
#define s_140c900f0_32 s_140001550_32
#define s_140c900f0_36 s_140003fc0_0
#define s_140c903f0_32 s_140002320_36
#define s_140c903f0_33 s_1401648f0_32
#define s_140c903f0_34 s_1401416f0_16

struct s_140c8f740_34 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c8f740_34) == 66, "");
struct s_140c8f740_41 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c8f740_41) == 24, "");
struct s_140c8fd10_33 {
    uint8_t _pad_0x0[2800];
    uint64_t f0xaf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c8fd10_33) == 2808, "");
struct s_140c8fea0_35 {
    uint8_t _pad_0x0[2800];
    uint64_t f0xaf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c8fea0_35) == 2808, "");
struct s_140c900f0_34 {
    uint8_t _pad_0x0[2800];
    uint64_t f0xaf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c900f0_34) == 2808, "");

struct s_140c8f740_34;

extern uint8_t g_147bba4d0[];
extern uint32_t g_147bba8e4;
extern uint64_t g_147bba8e8;
extern uint8_t g_1491886c0[];
extern uint32_t g_1491886c4;
extern uint32_t g_1491886c8;
extern uint8_t g_1491886cc[];
extern uint8_t g_1491886d0[];
extern uint32_t g_149188ad4;
extern uint64_t g_149188ad8;
extern uint32_t g_149188ae0;
extern uint32_t g_149188ae4;
extern uint64_t g_149188ae8;
extern uint64_t g_149188af0;
extern uint32_t g_1491aca10;
extern uint32_t g_1491ace24;
extern uint64_t g_1491ace28;

void sub_140c8f730(uint8_t a1);
void sub_140c8f740(uint8_t a1);
int32_t sub_140c8fd10(void);
void sub_140c8fea0(uint32_t a1, uint8_t a2);
void sub_140c900f0(uint64_t a1, uint64_t a2);
uint64_t sub_140c903f0(struct s_140c903f0_0 *a1);

#ifdef __cplusplus
}
#endif
