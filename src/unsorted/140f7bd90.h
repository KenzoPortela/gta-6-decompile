#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f7bd90_0 s_140095400_0
#define s_140f7be20_0 s_1400095e0_35

struct s_140f7bd90_32 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7bd90_32) == 168, "");
struct s_140f7be20_16 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7be20_16) == 32, "");

struct s_140095400_0;
struct s_1400095e0_35;
struct s_140f7be20_16;

extern const uint8_t g_1463d2588[];
extern const uint8_t g_1463d2590[];
extern uint8_t g_1480093f8[];

struct s_140f7be20_16 *sub_140f7bd90(struct s_140f7bd90_0 *a1);
struct s_140f7be20_16 *sub_140f7be20(struct s_140f7be20_0 *a1);

#ifdef __cplusplus
}
#endif
