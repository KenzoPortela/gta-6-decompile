#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e26dd0_36 s_141e26dd0_34

struct s_141e26dd0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e26dd0_32) == 32, "");
struct s_141e26dd0_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e26dd0_33) == 32, "");
struct s_141e26dd0_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e26dd0_34) == 32, "");
struct s_141e26dd0_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e26dd0_35) == 32, "");

extern uint64_t g_147bdffc0;
extern uint64_t g_147bdffe0;
extern uint8_t g_147bdffe8[];
extern uint32_t g_147bdfff0;
extern uint8_t g_147bdfff7;

int32_t sub_141e26dd0(void *a1);

#ifdef __cplusplus
}
#endif
