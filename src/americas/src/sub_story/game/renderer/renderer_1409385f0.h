#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409385f0_32 s_140001440_34
#define s_1409385f0_33 s_140045f20_0
#define s_1409385f0_34 s_1402ca680_2
#define s_1409385f0_35 s_1406d2230_34

struct s_1409385f0_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409385f0_0) == 28, "");

struct s_1409385f0_0;

extern uint32_t g_147c182a0;

int8_t sub_1409385f0(struct s_1409385f0_0 *a1);
int8_t sub_1409386f0(void);
int8_t sub_140938700(void);
int8_t sub_140938720(void);
int8_t sub_140938740(void);
int8_t sub_140938760(void);

#ifdef __cplusplus
}
#endif
