#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405de930_32 s_140003ab0_36
#define s_1405deb00_0 s_1404cfc50_1

struct s_1405deb00_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[2];
    uint8_t f0x3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405deb00_1) == 61, "");

struct s_1404cfc50_1;
struct s_1405deb00_1;

extern uint8_t g_14ab83ed0[];
extern uint8_t g_14ab83ed8[];
extern uint32_t g_14ab90208;
extern uint32_t g_14ab91274;
extern uint8_t g_14ab91280[];
extern uint8_t g_14ab91290[];
extern uint8_t g_14ab912b4[];
extern uint32_t g_14abb32e0;

void sub_1405de930(void);
void sub_1405deb00(struct s_1405deb00_0 *a1, struct s_1405deb00_1 *a2);
void sub_1405debb0(uint32_t a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
