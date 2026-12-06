#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402341e0_32 s_1400095a0_32
#define s_1402341e0_34 s_140096f50_160
#define s_1402341e0_36 s_1400095e0_32
#define s_1402341e0_37 s_1400720b0_37

struct s_1402341e0_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[4];
    uint16_t f0x44_16;
    uint16_t f0x46_16;
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402341e0_0) == 74, "");
struct s_1402341e0_33 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[10];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[27];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402341e0_33) == 64, "");
struct s_1402341e0_35 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402341e0_35) == 136, "");

struct s_1402341e0_0;

extern v256_t g_14a95de38;
extern uint64_t g_14a95de50;

uint64_t sub_1402341e0(struct s_1402341e0_0 *a1, uint64_t a2, uint16_t a3);

#ifdef __cplusplus
}
#endif
