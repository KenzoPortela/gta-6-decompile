#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402e9ee0_0 s_1402e9420_0
#define s_1402e9fb0_0 s_1402e9420_0
#define s_1402e9fb0_33 s_1402e9420_32
#define s_1402e9fb0_32 s_1401f7500_127

struct s_1402e9ee0_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e9ee0_32) == 40, "");

struct s_1402e9420_0;
struct s_1402e9420_0;

extern const uint8_t g_14651fc20[];
extern const uint8_t g_14651fc50[];
extern const uint8_t g_14651fc80[];

uint64_t sub_1402e9ee0(struct s_1402e9ee0_0 *a1);
void *sub_1402e9fb0(struct s_1402e9fb0_0 *a1);
uint64_t sub_1402ea120(void *a1, uint8_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
