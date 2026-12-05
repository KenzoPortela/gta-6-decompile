#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405770f0_32 s_1400016d0_33
#define s_140577040_32 s_140036ff0_33
#define s_140577040_33 s_140003730_35
#define s_1405770f0_34 s_140004850_16
#define s_140577230_0 s_14004cb50_0
#define s_140577230_32 s_140073030_34

struct s_1405770f0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[210];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405770f0_33) == 251, "");
struct s_140577180_1 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[18];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140577180_1) == 40, "");
struct s_140577180_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140577180_32) == 17, "");
struct s_140577180_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[47];
    uint8_t f0x47_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140577180_33) == 72, "");

struct s_140577180_1;
struct s_14004cb50_0;

extern uint8_t g_14a1e8a40;

int32_t sub_140577040(void);
void sub_1405770f0(void *a1);
void sub_140577180(uint32_t a1, struct s_140577180_1 *a2, void *a3);
int32_t sub_140577230(struct s_140577230_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
