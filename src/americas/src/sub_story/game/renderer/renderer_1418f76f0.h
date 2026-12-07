#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418f76f0_0 s_140c159a0_36
#define s_1418f76f0_1 s_1401aded0_32

struct s_1418f7850_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[191];
    uint8_t f0xc7_8;
    uint8_t _pad_0xc8[264];
    uint32_t f0x1d0_32;
    uint32_t f0x1d4_32;
    uint8_t _pad_0x1d8[128];
    uint64_t f0x258_64;
    uint16_t f0x260_16;
    uint8_t _pad_0x262[34];
    uint16_t f0x284_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f7850_0) == 646, "");
struct s_1418f7850_1 {
    uint8_t _pad_0x0[468];
    uint32_t f0x1d4_32;
    uint8_t _pad_0x1d8[128];
    uint64_t f0x258_64;
    uint16_t f0x260_16;
    uint8_t _pad_0x262[34];
    uint16_t f0x284_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f7850_1) == 646, "");

struct s_140c159a0_36;
struct s_1401aded0_32;
struct s_1418f7850_0;
struct s_1418f7850_1;

extern uint8_t g_14a226cbc[];

void sub_1418f76f0(struct s_1418f76f0_0 *a1, struct s_1418f76f0_1 *a2);
void sub_1418f7810(uint32_t a1);
void sub_1418f7850(struct s_1418f7850_0 *a1, struct s_1418f7850_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
