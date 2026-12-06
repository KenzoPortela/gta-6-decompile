#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140974a20_16 s_14005d3e0_43
#define s_140974a20_33 s_14005d3e0_43
#define s_140974a20_34 s_14005d3e0_43

struct s_140974a20_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140974a20_32) == 20, "");
struct s_140974ac0_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140974ac0_0) == 9, "");
struct s_140974ac0_16 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint16_t f0x14_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140974ac0_16) == 22, "");
struct s_140974ac0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint16_t f0x14_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140974ac0_32) == 22, "");

struct s_140974ac0_0;

extern uint32_t g_148d479b0;
extern uint64_t g_148d479c0;
extern uint64_t g_148d479e8;

void sub_140974a20(void *a1, uint64_t a2);
void sub_140974ac0(struct s_140974ac0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
