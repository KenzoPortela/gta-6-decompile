#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14087a570_32 s_140001440_34
#define s_14087a570_33 s_140001440_34
#define s_14087a700_32 s_140019720_34
#define s_14087a700_33 s_14000b5b0_32
#define s_14087a7f0_32 s_140082520_32
#define s_14087a7f0_33 s_140003730_35
#define s_14087a7f0_34 s_14003d350_38
#define s_14087a7f0_35 s_140001440_34
#define s_14087a7f0_36 s_140844150_34
#define s_14087aa10_32 s_140026970_2

struct s_14087a700_0 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[115];
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[12];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14087a700_0) == 184, "");
struct s_14087aa10_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[116];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14087aa10_0) == 184, "");
#define s_14087a7f0_0 class_1465288d0

struct s_14087a700_0;
#define s_14087a7f0_0 class_1465288d0
struct class_1465288d0;
struct s_14087aa10_0;

extern uint32_t g_149251414;
extern uint64_t g_149251418;
extern uint64_t g_149251430;

void sub_14087a570(void);
void sub_14087a700(struct s_14087a700_0 *a1);
void sub_14087a7f0(struct s_14087a7f0_0 *a1);
int8_t sub_14087aa10(struct s_14087aa10_0 *a1);

#ifdef __cplusplus
}
#endif
