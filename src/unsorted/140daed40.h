#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140daed80_0 s_140038300_0
#define s_140daed80_32 s_140038300_32
#define s_140daed40_1 s_140397780_0
#define s_140daed80_34 s_140007210_32

struct s_140daed80_1 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daed80_1) == 28, "");
struct s_140daed80_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daed80_33) == 24, "");

struct s_140397780_0;
struct s_140038300_0;
struct s_140daed80_1;

extern const uint8_t g_1462fe540[];
extern const uint8_t g_1462fe560[];
extern const uint8_t g_1462fe580[];
extern const uint8_t g_1462fe720[];
extern const uint8_t g_1462fe740[];
extern const uint8_t g_1462fe760[];

int32_t sub_140daed40(struct s_140daed80_0 *a1, struct s_140daed40_1 *a2, uint64_t a3);
int32_t sub_140daed80(struct s_140daed80_0 *a1, struct s_140daed80_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
