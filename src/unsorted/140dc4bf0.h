#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140dc4bf0_32 s_1400095e0_35
#define s_140dc4bf0_33 s_140261fe0_0
#define s_140dc5130_32 s_1401279b0_32
#define s_140dc5130_33 s_1401279b0_32

struct s_140dc5130_0 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[16];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc5130_0) == 32, "");

struct s_140dc5130_0;

extern uint8_t g_149ce23d8[];
extern uint8_t g_149ce2420[];
extern uint8_t g_149ce242c;
extern uint8_t g_149ce2430[];
extern uint8_t g_149ce243c;
extern uint8_t g_149ce2440[];
extern uint8_t g_149ce244c;
extern uint8_t g_149ce2450[];
extern uint8_t g_149ce245c;
extern uint8_t g_149ce2460[];
extern uint8_t g_149ce246c;
extern uint32_t g_149ce24b0;
extern uint64_t g_14aa41510;
extern uint8_t g_14aa416f0[];
extern uint32_t g_14aa41830;
extern uint32_t g_14aa41840;
extern uint32_t g_14aa43af0;
extern uint64_t g_14aa43eb0;
extern uint8_t g_14aa43ebc[];
extern uint8_t g_14aa43ec8[];
extern uint64_t g_14aa43ed0;
extern uint8_t g_14aa43efc[];
extern uint32_t g_14aa43f00;

void sub_140dc4bf0(void);
void sub_140dc4cb0(void);
void sub_140dc5130(struct s_140dc5130_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
