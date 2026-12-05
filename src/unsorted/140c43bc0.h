#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c43bc0_32 s_1400016d0_33
#define s_140c44140_0 s_1400016d0_33
#define s_140c43bc0_33 s_1400b3230_40
#define s_140c43bc0_34 s_140050480_35
#define s_140c43bc0_35 s_140be1240_35
#define s_140c43bc0_36 s_140164480_33
#define s_140c44140_33 s_14014da20_63

struct s_140c44140_32 {
    uint8_t _pad_0x0[4216];
    uint64_t f0x1078_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c44140_32) == 4224, "");

struct s_1400016d0_33;

extern uint32_t g_147b957b4;
extern uint8_t g_147b957c4[];
extern uint32_t g_147b957c8;
extern uint8_t g_147b957cc[];
extern uint32_t g_147b957d4;
extern uint8_t g_147b97a80[];
extern uint32_t g_147b97a88;
extern uint32_t g_147b97a8c;
extern uint8_t g_147b97a90[];
extern uint32_t g_147b97a98;
extern uint32_t g_147b97a9c;

void sub_140c43bc0(void);
int8_t sub_140c44090(void *a1, void *a2, void *a3, float a4, uint32_t a5);
int32_t sub_140c44140(struct s_140c44140_0 *a1);

#ifdef __cplusplus
}
#endif
