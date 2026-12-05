#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410749c0_33 s_140075480_35

struct s_1410749c0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410749c0_0) == 16, "");
struct s_1410749c0_32 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410749c0_32) == 8, "");
struct s_1410749c0_34 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410749c0_34) == 280, "");
struct s_1410749c0_35 {
    uint8_t _pad_0x0[384];
    uint16_t f0x180_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410749c0_35) == 386, "");

struct s_1410749c0_0;

extern uint8_t g_147887838[];

int32_t sub_1410749c0(struct s_1410749c0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
