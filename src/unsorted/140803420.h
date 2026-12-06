#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140803430_0 s_1400016d0_33
#define s_140803430_32 s_140001550_32
#define s_140803430_34 s_140001550_33
#define s_140803430_35 s_140003a10_33
#define s_140803430_36 s_140003fc0_33

struct s_1408035a0_32 {
    uint8_t _pad_0x0[188];
    uint32_t f0xbc_32;
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408035a0_32) == 200, "");
#define s_140803430_33 class_1463e5de0

struct s_1400016d0_33;

extern v128_t g_149251620;
extern uint64_t g_149251630;
extern uint32_t g_149251640;

int32_t sub_140803420(struct s_140803430_0 *a1);
int32_t sub_140803430(struct s_140803430_0 *a1);
int8_t sub_1408035a0(uint64_t a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
