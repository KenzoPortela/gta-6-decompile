#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140890570_0 s_140890530_0
#define s_1408906a0_0 s_140890530_0

struct s_140890530_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1544];
    uint64_t f0x618_64;
    uint64_t f0x620_64;
    uint8_t _pad_0x628[8];
    uint64_t f0x630_64;
    uint64_t f0x638_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140890530_0) == 1600, "");
struct s_140890570_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140890570_32) == 40, "");
struct s_140890570_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140890570_33) == 24, "");

struct s_140890530_0;
struct s_140890530_0;
struct s_140890530_0;

uint64_t sub_140890530(struct s_140890530_0 *a1);
uint64_t sub_140890570(struct s_140890570_0 *a1);
void *sub_140890620(uint32_t a1);
void *sub_140890690(void *a1, void *a2);
uint64_t sub_1408906a0(struct s_1408906a0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
