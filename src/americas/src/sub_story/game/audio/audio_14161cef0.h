#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14161d060_0 s_1402bc5b0_0

struct s_14161cef0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161cef0_0) == 16, "");
struct s_14161d080_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161d080_0) == 48, "");

struct s_14161cef0_0;
struct s_1402bc5b0_0;
struct s_14161d080_0;

extern const uint8_t g_1461e0658[];
extern uint32_t g_1475df1c8;

int32_t sub_14161cef0(struct s_14161cef0_0 *a1, void *a2, uint32_t a3);
struct s_14161d060_0 *sub_14161d060(struct s_14161d060_0 *a1);
uint64_t sub_14161d080(struct s_14161d080_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
