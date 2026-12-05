#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407e95b0_0 s_1406e81b0_0
#define s_1407e95b0_1 s_1406e81b0_1
#define s_1407e94f0_0 s_140007210_32
#define s_1407e94f0_32 s_140001550_32
#define s_1407e94f0_33 s_140003a10_33
#define s_1407e94f0_34 s_1401df2a0_37
#define s_1407e94f0_35 s_140003a10_33
#define s_1407e94f0_36 s_140003a10_33
#define s_1407e95b0_32 s_14001b020_1

struct s_1407e95b0_33 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[8];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e95b0_33) == 48, "");

struct s_140007210_32;
struct s_1406e81b0_0;
struct s_1406e81b0_1;

extern const uint8_t g_1461778b8[];

int32_t sub_1407e94f0(struct s_1407e94f0_0 *a1);
int32_t sub_1407e95b0(struct s_1407e95b0_0 *a1, struct s_1407e95b0_1 *a2);

#ifdef __cplusplus
}
#endif
