#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14302a570_32 s_1400095e0_32
#define s_14302a570_33 s_140061300_0
#define s_14302a570_34 s_1400095e0_32
#define s_14302a570_35 s_14041bc50_35
#define s_14302a570_36 s_1400095e0_32

struct s_14302a510_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14302a510_0) == 40, "");

struct s_14302a510_0;

extern uint64_t g_147f03348;

void sub_14302a510(struct s_14302a510_0 *a1);
void sub_14302a570(uint32_t a1);
void sub_14302a7f0(void);
int8_t sub_14302a830(void);

#ifdef __cplusplus
}
#endif
