#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b2a1e0_0 s_1400016d0_33
#define s_140b2a1e0_33 s_1400095a0_32
#define s_140b2a370_32 s_140590360_32
#define s_140b2a3a0_32 s_1400095a0_32
#define s_140b2a3a0_35 s_1403ead10_0

struct s_140b2a1e0_32 {
    uint8_t _pad_0x0[1672];
    uint32_t f0x688_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2a1e0_32) == 1676, "");
struct s_140b2a1e0_34 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2a1e0_34) == 341, "");
struct s_140b2a1e0_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2a1e0_35) == 49, "");
struct s_140b2a1e0_36 {
    uint8_t _pad_0x0[987];
    uint8_t f0x3db_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2a1e0_36) == 988, "");
struct s_140b2a3a0_33 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2a3a0_33) == 341, "");
struct s_140b2a3a0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2a3a0_34) == 160, "");

struct s_1400016d0_33;

extern uint64_t g_1492dd2a8;
extern uint16_t g_1492dd2b0;

void *sub_140b2a1e0(struct s_140b2a1e0_0 *a1);
int32_t sub_140b2a370(uint32_t a1);
int32_t sub_140b2a3a0(uint64_t a1);

#ifdef __cplusplus
}
#endif
