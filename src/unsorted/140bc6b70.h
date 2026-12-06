#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bc6b70_0 s_140095400_0
#define s_140bc6bf0_16 s_14003afa0_32
#define s_140bc6bf0_32 s_14003d350_38
#define s_140bc6bf0_33 s_1400019e0_34

struct s_140bc6bf0_0 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc6bf0_0) == 160, "");

struct s_140095400_0;
struct s_140bc6bf0_0;
struct s_14003afa0_32;

extern uint8_t g_148008140[];

struct s_140bc6bf0_16 *sub_140bc6b70(struct s_140bc6b70_0 *a1);
struct s_140bc6bf0_16 *sub_140bc6bf0(struct s_140bc6bf0_0 *a1);

#ifdef __cplusplus
}
#endif
