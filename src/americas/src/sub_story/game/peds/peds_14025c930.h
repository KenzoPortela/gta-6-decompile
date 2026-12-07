#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14025cdf0_0 s_1400601e0_33

struct s_14025cda0_32 {
    uint8_t _pad_0x0[640];
    uint32_t f0x280_32;
    uint8_t _pad_0x284[12];
    uint64_t f0x290_64;
    uint8_t _pad_0x298[408];
    uint8_t f0x430_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14025cda0_32) == 1073, "");

struct s_1400601e0_33;

extern uint8_t g_146c31de8[];
extern uint64_t g_149854378;
extern uint8_t g_1498543a0[];
extern uint8_t g_1498543a8[];
extern uint8_t g_1498543b0[];
extern uint8_t g_1498543b4[];
extern uint8_t g_149859cd0[];
extern uint8_t g_149863650[];
extern uint8_t g_149863658[];
extern uint8_t g_149863660[];
extern uint8_t g_149863668[];
extern uint8_t g_149863670[];
extern uint8_t g_149863678[];
extern uint8_t g_149863680;
extern uint32_t g_149863684;
extern uint32_t g_149868fa0;
extern uint32_t g_149872920;
extern uint32_t g_149872928;
extern uint32_t g_149872930;
extern uint8_t g_149872938;
extern uint8_t g_149872940[];
extern uint8_t g_149872948[];
extern uint8_t g_149872950;
extern uint32_t g_149872954;
extern uint32_t g_149878270;
extern uint32_t g_149881bf0;
extern uint32_t g_149881bf8;
extern uint32_t g_149881c00;
extern uint8_t g_149881c08;
extern uint8_t g_149881c10[];
extern uint8_t g_149881c18[];
extern uint8_t g_149881c20;
extern uint32_t g_149881c24;
extern uint32_t g_149887540;
extern uint32_t g_149890ec0;
extern uint32_t g_149890ec8;
extern uint32_t g_149890ed0;
extern uint8_t g_149890ed8;
extern uint8_t g_149890ee0;

void sub_14025c930(void);
int32_t sub_14025cda0(uint32_t a1);
int32_t sub_14025cdf0(struct s_14025cdf0_0 *a1);

#ifdef __cplusplus
}
#endif
