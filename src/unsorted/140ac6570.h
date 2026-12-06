#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ac6570_1 s_140003a10_33
#define s_140ac65b0_32 s_14013ffb0_0
#define s_140ac6640_32 s_1402adf50_33
#define s_140ac6640_33 s_140384c90_32
#define s_140ac6640_35 s_14000b5b0_32

struct s_140ac6640_34 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac6640_34) == 88, "");
#define s_140ac6640_36 class_146628a10

struct s_140003a10_33;

extern uint64_t g_14926a768;

uint64_t sub_140ac6570(uint64_t a1, struct s_140ac6570_1 *a2);
uint64_t sub_140ac65b0(void *a1);
uint64_t sub_140ac6640(void *a1);

#ifdef __cplusplus
}
#endif
