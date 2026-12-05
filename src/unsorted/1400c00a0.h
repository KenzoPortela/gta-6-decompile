#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400c00a0_1 s_14006eb50_1
#define s_1400c00a0_32 s_140001550_32
#define s_1400c00a0_34 s_14001a900_38
#define s_1400c00a0_35 s_1400095a0_32
#define s_1400c00a0_36 s_1400010f0_32

struct s_1400c00a0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c00a0_0) == 48, "");
struct s_1400c00a0_33 {
    uint8_t _pad_0x0[4840];
    uint16_t f0x12e8_16;
    uint8_t _pad_0x12ea[134];
    uint16_t f0x1370_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c00a0_33) == 4978, "");

struct s_1400c00a0_0;
struct s_14006eb50_1;

extern uint8_t g_14a95dea8;

int32_t sub_1400c00a0(struct s_1400c00a0_0 *a1, struct s_1400c00a0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
