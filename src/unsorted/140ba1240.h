#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ba1240_32 s_14005a760_32

struct s_140ba1240_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba1240_0) == 52, "");
struct s_140ba1240_2 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint16_t f0x38_16;
    uint16_t f0x3a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba1240_2) == 60, "");

struct s_140ba1240_0;
struct s_140ba1240_2;

extern uint8_t g_1469476b5;
extern uint64_t g_147b9a2f8;
extern uint16_t g_147b9a302;
extern uint16_t g_147b9a304;
extern uint16_t g_147b9a306;
extern uint16_t g_147b9a30a;

void sub_140ba1240(struct s_140ba1240_0 *a1, void *a2, struct s_140ba1240_2 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
